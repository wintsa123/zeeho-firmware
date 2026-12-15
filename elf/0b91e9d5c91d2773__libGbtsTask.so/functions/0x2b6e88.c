// 功能：实现 CsrUint16Ser：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrUint16Ser
// 地址：0x2b6e88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUint16Ser(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  *(char *)(param_1 + *param_2) = (char)param_3;
  *(char *)(*param_2 + param_1 + 1) = (char)((uint)param_3 >> 8);
  bVar2 = iVar1 != __stack_chk_guard;
  *param_2 = *param_2 + 2;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
