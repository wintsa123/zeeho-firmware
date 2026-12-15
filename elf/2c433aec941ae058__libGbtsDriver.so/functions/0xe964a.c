// 功能：QCA6125 补丁 0x23fca，预置结果码 0x12，按双路模式检查指定下标，清活动状态时对每个仍有对象的通道调用 0x13c50 槽。
// 名称：FUN_000e964a
// 地址：0xe964a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23fca 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e964a(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  char acStack_2c [4];
  int iStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined1 *puStack_18;

  iVar6 = *_DAT_000241c0;
  uVar7 = 0;
  acStack_2c[0] = '\0';
  acStack_2c[1] = '\0';
  acStack_2c[2] = '\0';
  acStack_2c[3] = '\0';
  *param_3 = 0x12;
  iVar1 = _DAT_000241c4;
  *(short *)(_DAT_000241c4 + 0x10) = (short)param_1;
  iVar2 = _DAT_000241c8;
  iStack_28 = iVar6;
  uStack_20 = param_1;
  uStack_1c = param_2;
  puStack_18 = param_3;
  if (*(char *)(iVar1 + 0xc) == '\0') {
    if ((param_2 < *(byte *)(_DAT_000241c8 + 0x1e)) &&
       (*param_3 = 2, puVar4 = _DAT_000241dc, *(int *)(_DAT_000241d4 + param_2 * 0x28) != 0)) {
      *(undefined1 *)(iVar1 + 0xf) = 1;
      (*(code *)*puVar4)();
      uVar8 = 0;
      goto LAB_000240ce;
    }
  }
  else {
    *param_3 = 2;
    *(undefined1 *)(iVar1 + 0xf) = 0;
    puVar4 = _DAT_000241d0;
    iVar3 = _DAT_000241cc;
    if (*(char *)(iVar2 + 0x1e) != '\0') {
      do {
        if (*(int *)(_DAT_000241d4 + uVar7 * 0x28) != 0) {
          acStack_2c[uVar7] = '\x01';
          *(char *)(iVar1 + 0xf) = *(char *)(iVar1 + 0xf) + '\x01';
        }
        (*(code *)*puVar4)((char)*(undefined2 *)(iVar1 + uVar7 * 2),2);
        if ((*(char *)(iVar3 + 0xe) == '\n') && (*_DAT_000241d8 == '\x01')) {
          (*(code *)*puVar4)((char)*(undefined2 *)(iVar1 + uVar7 * 2),8);
        }
        puVar5 = _DAT_000241dc;
        uVar7 = uVar7 + 1 & 0xff;
      } while (uVar7 < *(byte *)(iVar2 + 0x1e));
      if (*(char *)(iVar1 + 0xf) != '\0') {
        uVar7 = 0;
        if (*(char *)(iVar2 + 0x1e) != '\0') {
          do {
            if (acStack_2c[uVar7] != '\0') {
              (*(code *)*puVar5)(uVar7);
            }
            uVar7 = uVar7 + 1 & 0xff;
          } while (uVar7 < *(byte *)(iVar2 + 0x1e));
        }
        uVar8 = 0;
        goto LAB_000240ce;
      }
    }
    iVar2 = _DAT_000241d4;
    *puStack_18 = 0;
    uVar7 = 0;
    do {
      *(undefined1 *)(iVar1 + uVar7 + 0xd) = 0;
      if (*(int *)(iVar2 + uVar7 * 0x28) != 0) {
        (*(code *)*_DAT_000241e0)(uVar7);
      }
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < 2);
  }
  uVar8 = 1;
LAB_000240ce:
  if (iStack_28 != iVar6) {
    func_0x00055410();
  }
  return uVar8;
}
