// 功能：实现 sgetsgent_r：处理相关业务逻辑；调用 strncpy、coprocessor_movefromRt、_nss_files_parse_sgent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sgetsgent_r
// 地址：0x41e0d4b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 sgetsgent_r(char *param_1,int param_2,char *param_3,size_t param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_1 < param_3) || (param_3 + param_4 <= param_1)) {
    param_3[param_4 - 1] = '\0';
    param_1 = strncpy(param_3,param_1,param_4);
    if (param_3[param_4 - 1] != '\0') {
      return 0x22;
    }
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = _nss_files_parse_sgent(param_1,param_2,param_3,param_4,(undefined *)0x8 + iVar2);
  if (iVar1 < 1) {
    *param_5 = 0;
  }
  else {
    *param_5 = param_2;
    if (param_2 != 0) {
      return 0;
    }
  }
  return *(undefined4 *)((undefined *)0x8 + iVar2);
}
