// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00272258、L2CA_FreeConfigPtrs、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002722a4
// 地址：0x2722a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002722a4(int param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  short local_46;
  int local_44;
  ushort local_40 [6];
  ushort local_34;
  int local_2c;
  ushort local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_46 = param_3;
  local_44 = param_2;
  if (param_2 != 0 && param_3 != 0) {
    FUN_00272258(&local_44,&local_46,local_40);
    uVar2 = (uint)local_40[0];
    if (((int)(uVar2 << 0x1c) < 0) && (iVar1 = *(int *)(param_1 + 0x14), iVar1 != 0)) {
      if (param_4 == 0) {
        if (*(ushort *)(local_2c + 8) < *(ushort *)(iVar1 + 8)) {
          *(ushort *)(iVar1 + 8) = *(ushort *)(local_2c + 8);
        }
      }
      if (*(byte *)(local_2c + 1) < *(byte *)(iVar1 + 1)) {
        *(byte *)(iVar1 + 1) = *(byte *)(local_2c + 1);
      }
    }
    if (((int)(uVar2 << 0x19) < 0) && (local_20 < *(ushort *)(param_1 + 0x20))) {
      *(ushort *)(param_1 + 0x20) = local_20;
    }
    if (((param_4 == 0) && ((int)(uVar2 << 0x1f) < 0)) && (local_34 < *(ushort *)(param_1 + 0xc))) {
      *(ushort *)(param_1 + 0xc) = local_34;
    }
    L2CA_FreeConfigPtrs(local_40);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
