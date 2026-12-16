// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 rfc_send_raw_uih_frame、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00281dd8
// 地址：0x281dd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00281dd8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = *(ushort *)(*(int *)(param_1 + 8) + 0x40);
  uVar4 = (uint)uVar3;
  if (param_2 < uVar4) {
    if (uVar4 < 0x100) {
      uVar4 = uVar4 & 0xff;
    }
    else {
      uVar4 = 0xff;
      uVar3 = 0xff;
    }
    rfc_send_raw_uih_frame(param_1,0,uVar4);
    uVar2 = 1;
    *(ushort *)(*(int *)(param_1 + 8) + 0x40) = *(short *)(*(int *)(param_1 + 8) + 0x40) - uVar3;
  }
  else {
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
