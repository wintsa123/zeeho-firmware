// 功能：实现 SIGH_SignalMtuExceeded：执行同步、等待或加解锁操作；调用 CsrMblkMap、CsrMblkUnmap、FUN_00274ae8、__stack_chk_fail，根据条件分支处理。
// 名称：SIGH_SignalMtuExceeded
// 地址：0x274dfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIGH_SignalMtuExceeded(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMblkMap(param_2,0,4);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = *(undefined1 *)(iVar2 + 1);
    CsrMblkUnmap(param_2,iVar2);
  }
  FUN_00274ae8(param_1,uVar3,1,0,0,0x2a0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
