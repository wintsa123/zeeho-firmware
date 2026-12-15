// 功能：实现 ObexUtilServChangeIncomingSecurity：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServChangeIncomingSecurity
// 地址：0x15cf30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServChangeIncomingSecurity(int param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc4) != 0)) {
    *(undefined2 *)(*(int *)(param_1 + 0xc4) + 0xc) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
