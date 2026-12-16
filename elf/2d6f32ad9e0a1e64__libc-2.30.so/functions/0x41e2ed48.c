// 功能：实现 step：处理相关业务逻辑；调用 regexec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：step
// 地址：0x41e2ed48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool step(char *param_1,int param_2)

{
  int iVar1;
  regmatch_t local_18;

  iVar1 = regexec((regex_t *)(param_2 + 4U & 0xfffffffc),param_1,1,&local_18,2);
  if (iVar1 != 1) {
    loc1 = param_1 + local_18.rm_so;
    loc2 = param_1 + local_18.rm_eo;
  }
  return iVar1 != 1;
}
