// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0025c8f4、__stack_chk_fail，使用字符串 "dm_ev_encryption_change"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0025cfcc
// 地址：0x25cfcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025cfcc(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 4);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"dm_ev_encryption_change");
  }
  FUN_0025c8f4(0x413,0,uVar1);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_sm_hci_enc_complete
            (*(undefined2 *)(param_1 + 4),*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 6))
  ;
  return;
}
