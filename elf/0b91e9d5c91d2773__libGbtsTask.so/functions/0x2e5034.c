// 功能：实现 CsrBtGattQueueRestoreHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementRemove、CsrCmnListSearch，使用字符串 "CsrBtGattQueueRestoreHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattQueueRestoreHandler
// 地址：0x2e5034
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattQueueRestoreHandler(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,&DAT_0043add0,"CsrBtGattQueueRestoreHandler");
  }
  if (param_2 != 0) {
    local_20 = *(undefined4 *)(param_2 + 8);
    CsrCmnListElementRemove(param_1 + 0x10,param_2);
    iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindBtConnIdFromQueueMask,&local_20);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) && (*(int *)(iVar1 + 0x20) != 0)) {
      uVar2 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),
                         iVar1 + 0x2e);
      *(undefined1 *)(iVar1 + 0x14) = 2;
      (**(code **)(iVar1 + 0x20))(param_1,iVar1,uVar2);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
