// 功能：实现 __p_cdnname：处理相关业务逻辑；调用 __dn_expand、putc、fputs，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__p_cdnname
// 地址：0x13024
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int __p_cdnname(int param_1,int param_2,int param_3,FILE *param_4)

{
  int iVar1;
  char local_41c [1032];

  iVar1 = __dn_expand(param_2,param_2 + param_3,param_1,local_41c,0x401);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  else {
    if (local_41c[0] == '\0') {
      putc(0x2e,param_4);
    }
    else {
      fputs(local_41c,param_4);
    }
    param_1 = param_1 + iVar1;
  }
  return param_1;
}
