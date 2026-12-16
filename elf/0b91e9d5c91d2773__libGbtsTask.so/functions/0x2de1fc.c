// 功能：将普通 GATT 扫描请求及 0x2de004 回调交给队列，随后清除对象 +0xc。
// 名称：CsrBtGattScanReqHandler
// 地址：0x2de1fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattScanReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtGattNewReqHandler
            (param_1,*(int *)(param_1 + 0xc),0x10000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
             0x2de005,0,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
