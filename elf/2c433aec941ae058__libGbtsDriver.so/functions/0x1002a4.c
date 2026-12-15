// 功能：QCA6125 补丁 0x3ac24，以输入加 12 的低字节通知计时槽，通过编号查找记录，在临界区更新状态并触发 0x14824 回调。
// 名称：FUN_001002a4
// 地址：0x1002a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3ac24 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001002a4(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  int *piVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar11;
  undefined4 uVar12;

  uVar11 = 0;
  uVar12 = 7;
  (*(code *)*_DAT_0003ae18)(param_1 + 0xcU & 0xff);
  puVar4 = _DAT_0003adcc;
  param_1 = param_1 * 0xe8;
  iVar9 = *_DAT_0003ae1c;
  if (*(char *)(param_1 + iVar9 + 0x45) == '\x01') {
    uVar10 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar10 = isIRQinterruptsEnabled();
    }
    *_DAT_0003adcc = *_DAT_0003adcc << 1 | uVar10;
    disableIRQinterrupts();
    (*(code *)*_DAT_0003ae20)(param_1 + iVar9 + 0xc,0);
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      enableIRQinterrupts((*puVar4 & 1) == 1);
    }
    *puVar4 = *puVar4 >> 1;
  }
  piVar5 = _DAT_0003ae1c;
  iVar9 = param_1 + *_DAT_0003ae1c;
  if (((int)((uint)*(byte *)(iVar9 + 0x44) << 0x18) < 0) ||
     (*(int *)(*_DAT_0003ae1c + param_1) != 0)) {
    bVar1 = *(byte *)(iVar9 + 0x45);
    if (4 < bVar1) {
      uVar12 = 0x10;
    }
    (*(code *)*_DAT_0003ae24)(0,uVar12,0,0,0x1a,bVar1);
    iVar9 = *piVar5;
    if (*(int *)(param_1 + iVar9 + 0xbc) != 0) {
      uVar10 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar10 = isIRQinterruptsEnabled();
      }
      *_DAT_0003adcc = *_DAT_0003adcc << 1 | uVar10;
      disableIRQinterrupts();
      iVar9 = *(int *)(param_1 + iVar9 + 0xbc);
      if (iVar9 != 0) {
        func_0x00055404(*(undefined1 *)(iVar9 + 0x14),0x4c);
        (**(code **)(_DAT_0003ae28 + extraout_r1 * 4))(iVar9);
        iVar9 = param_1 + *piVar5;
        *(undefined1 *)(*(int *)(iVar9 + 0xbc) + 0x16) =
             *(undefined1 *)(*(int *)(iVar9 + 0xbc) + 0x14);
        *(undefined1 *)(*(int *)(iVar9 + 0xbc) + 0x14) = 0;
        *(undefined1 *)(*(int *)(iVar9 + 0xbc) + 0x12) = 0;
        *(undefined1 *)(*(int *)(iVar9 + 0xbc) + 0x13) = 0;
        *(undefined2 *)(*(int *)(iVar9 + 0xbc) + 0x10) = 0;
        *(undefined4 *)(iVar9 + 0xbc) = 0;
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        enableIRQinterrupts((*_DAT_0003adcc & 1) == 1);
      }
      *_DAT_0003adcc = *_DAT_0003adcc >> 1;
    }
    iVar9 = *piVar5;
    if (*(char *)(param_1 + iVar9 + 0x45) == '\x01') {
      uVar10 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar10 = isIRQinterruptsEnabled();
      }
      *_DAT_0003adcc = *_DAT_0003adcc << 1 | uVar10;
      disableIRQinterrupts();
      iVar9 = *(int *)(iVar9 + param_1);
      if (iVar9 != 0) {
        func_0x00055404(*(undefined1 *)(iVar9 + 0x14),0x4c);
        (**(code **)(_DAT_0003ae28 + extraout_r1_00 * 4))(iVar9);
        iVar9 = *piVar5;
        *(undefined1 *)(*(int *)(iVar9 + param_1) + 0x16) =
             *(undefined1 *)(*(int *)(iVar9 + param_1) + 0x14);
        *(undefined1 *)(*(int *)(iVar9 + param_1) + 0x14) = 0;
        *(undefined1 *)(*(int *)(iVar9 + param_1) + 0x12) = 0;
        *(undefined1 *)(*(int *)(iVar9 + param_1) + 0x13) = 0;
        *(undefined2 *)(*(int *)(iVar9 + param_1) + 0x10) = 0;
        *(undefined4 *)(iVar9 + param_1) = 0;
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        enableIRQinterrupts((*_DAT_0003adcc & 1) == 1);
      }
      *_DAT_0003adcc = *_DAT_0003adcc >> 1;
    }
    piVar5 = _DAT_0003ae1c;
    *(undefined1 *)(param_1 + *_DAT_0003ae1c + 0x44) = 0x82;
    FUN_00115212();
    *_DAT_0003ae2c = *_DAT_0003ae2c | 8;
    pcVar7 = _DAT_0003ae34;
    pcVar6 = _DAT_0003ae30;
    bVar1 = *(byte *)(param_1 + *piVar5 + 0x44);
    while ((int)((uint)bVar1 << 0x18) < 0) {
      if (*pcVar6 == '\x01') {
        (*(code *)*_DAT_0003b244)(_DAT_0003b240,1,6,0,0,0x1b9,0);
        break;
      }
      (*pcVar7)((uint)*_DAT_0003b234 * 10 + -2);
      uVar11 = uVar11 + 1;
      if (_DAT_0003b238 <= uVar11) {
        (*(code *)*_DAT_0003b23c)(0,0x1c0,1,0x85);
        func_0x000553f8();
        break;
      }
      bVar1 = *(byte *)(param_1 + *_DAT_0003b248 + 0x44);
    }
    *_DAT_0003b24c = *_DAT_0003b24c & 0xf7;
  }
  piVar5 = _DAT_0003b248;
  *(undefined1 *)(param_1 + *_DAT_0003b248 + 0x44) = 0;
  uVar11 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar11 = isIRQinterruptsEnabled();
  }
  *_DAT_0003b250 = *_DAT_0003b250 << 1 | uVar11;
  disableIRQinterrupts();
  cVar2 = *(char *)(param_1 + *piVar5 + 0x45);
  if (((((cVar2 == '\0') || (cVar2 == '\x01')) || (cVar2 == '\x04')) ||
      ((cVar2 == '\x05' || (cVar2 == '\x06')))) &&
     (iVar9 = *(int *)(param_1 + *piVar5 + 4), iVar9 != 0)) {
    if (*(char *)(iVar9 + 0x1e6) != '\x0e') {
      if (*(char *)(_DAT_0003b254 + 2) < '\x01') {
        (*(code *)*_DAT_0003b23c)(0,0x1d6,1,0x85);
        func_0x000553f8();
      }
      iVar9 = _DAT_0003b254;
      cVar2 = *(char *)(_DAT_0003b254 + 2) + -1;
      *(char *)(_DAT_0003b254 + 2) = cVar2;
      if (cVar2 == '\0') {
        (*(code *)*_DAT_0003b258)(*(undefined4 *)(param_1 + *piVar5 + 4));
        (*(code *)*_DAT_0003b25c)(*(undefined4 *)(param_1 + *piVar5 + 8));
        puVar8 = _DAT_0003b260;
        *(undefined4 *)(iVar9 + 4) = 0;
        *puVar8 = 0;
      }
    }
    *(undefined4 *)(param_1 + *piVar5 + 4) = 0;
    *(undefined4 *)(param_1 + *piVar5 + 8) = 0;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    enableIRQinterrupts((*_DAT_0003b250 & 1) == 1);
  }
  *_DAT_0003b250 = *_DAT_0003b250 >> 1;
  (*(code *)*_DAT_0003b264)();
  return;
}
