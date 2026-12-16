// 功能：实现 CsrBtHoghHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtHoghGattPrimHandler、CsrBtHoghPrimHandler、CsrBtHoghSdPrimHandler、CsrPmemFree，根据条件分支处理。
// 名称：CsrBtHoghHandler
// 地址：0x2e8238
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghHandler(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short local_1a;
  undefined4 local_18;
  int local_14;

  uVar2 = *param_1;
  local_18 = 0;
  local_14 = __stack_chk_guard;
  local_1a = 0;
  iVar1 = CsrSchedMessageGet(&local_1a,&local_18);
  if (iVar1 != 0) {
    if (local_1a == 0x131) {
      CsrBtHoghGattPrimHandler(uVar2,local_18);
    }
    else if (local_1a == 0x139) {
      CsrBtHoghPrimHandler(uVar2,local_18);
    }
    else if (local_1a == 0x11e) {
      CsrBtHoghSdPrimHandler(uVar2,local_18);
    }
    CsrPmemFree(local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
