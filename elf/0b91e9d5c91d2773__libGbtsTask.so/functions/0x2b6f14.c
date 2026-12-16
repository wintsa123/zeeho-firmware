// 功能：实现 CsrMemCpySer：处理相关业务逻辑；调用 memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrMemCpySer
// 地址：0x2b6f14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMemCpySer(int param_1,int *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  memcpy((void *)(param_1 + *param_2),param_3,param_4);
  bVar2 = iVar1 != __stack_chk_guard;
  *param_2 = param_4 + *param_2;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
