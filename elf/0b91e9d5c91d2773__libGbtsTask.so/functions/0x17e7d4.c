// 功能：实现 CsrBtHfSetAddrInvalid：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSetAddrInvalid
// 地址：0x17e7d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSetAddrInvalid(undefined4 *param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 1) = 0xff;
  *(undefined2 *)((int)param_1 + 6) = 0xffff;
  iVar1 = __stack_chk_guard;
  *param_1 = 0xffffff;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
