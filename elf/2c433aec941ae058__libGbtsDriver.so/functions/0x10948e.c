// 功能：QCA6125 补丁 0x43e0e，保存共享状态并换算当前计时，临时切换标志调用 0x127d4，恢复标志并请求类型 3 消息。
// 名称：FUN_0010948e
// 地址：0x10948e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x43e0e 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010948e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  bool bVar2;
  undefined2 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;

  uVar1 = _DAT_00043f78[1];
  iVar6 = (*(code *)*_DAT_00043f98)(*(undefined4 *)(_DAT_00043f94 + 0x10));
  puVar4 = _DAT_00043f84;
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = isIRQinterruptsEnabled();
  }
  *_DAT_00043f84 = *_DAT_00043f84 << 1 | uVar8;
  disableIRQinterrupts();
  uVar8 = *(uint *)(_DAT_00043fb0 + 4);
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((*puVar4 & 1) == 1);
  }
  *puVar4 = *puVar4 >> 1;
  iVar5 = _DAT_00043f90;
  uVar10 = param_1[1];
  uVar9 = *param_1;
  *(undefined4 *)(_DAT_00043f90 + 0x10) = param_1[2];
  *(undefined4 *)(iVar5 + 0xc) = uVar10;
  *(undefined4 *)(iVar5 + 8) = uVar9;
  uVar11 = uVar8 - iVar6 & 0xfffffff;
  if (uVar11 < 0x641) {
    uVar11 = (uint)*(ushort *)(_DAT_00043fb0 + 8) * 2;
    do {
      uVar8 = uVar11 + uVar8 & 0xfffffff;
    } while ((uVar8 - iVar6 & 0xfffffff) < 0x641);
  }
  uVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = isIRQinterruptsEnabled();
  }
  *puVar4 = *puVar4 << 1 | uVar7;
  disableIRQinterrupts();
  iVar6 = *_DAT_00043f80;
  if (iVar6 != 0) {
    func_0x00055404(*(undefined1 *)(iVar6 + 0x14),0x4c,0x640,uVar11,param_4);
    (**(code **)(_DAT_00043f88 + extraout_r1 * 4))(iVar6);
    iVar6 = *_DAT_00043f80;
    *(undefined1 *)(iVar6 + 0x16) = *(undefined1 *)(iVar6 + 0x14);
    *(undefined1 *)(iVar6 + 0x14) = 0;
    *(undefined1 *)(iVar6 + 0x12) = 0;
    *(undefined1 *)(iVar6 + 0x13) = 0;
    *(undefined2 *)(iVar6 + 0x10) = 0;
    *_DAT_00043f80 = 0;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((*puVar4 & 1) == 1);
  }
  *puVar4 = *puVar4 >> 1;
  puVar3 = _DAT_00043f78;
  _DAT_00043f78[1] = *_DAT_00043f78;
  *(uint *)(_DAT_00043f90 + 4) = uVar8;
  (*(code *)*_DAT_00043f8c)();
  puVar3[1] = uVar1;
  FUN_000f816a();
  return;
}
