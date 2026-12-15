// 功能：QCA6125 补丁 0x33352，根据 0x57f30 的 +0x20 参数换算长度，更新缓存状态，并以编号 0x214 提交 16 字节统计。
// 名称：FUN_000f89d2
// 地址：0xf89d2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33352 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f89d2(void)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_1c;

  uStack_1c = 0;
  if (*(char *)(_DAT_0003339c + 10) == '\0') {
    uVar4 = 0x548;
  }
  else {
    uVar4 = 0;
  }
  iVar8 = _DAT_0003339c;
  uVar3 = func_0x00055404(uVar4,*(undefined2 *)(_DAT_000333c0 + 0x20));
  iVar1 = _DAT_000333a4;
  *(undefined1 *)(iVar8 + 8) = uVar3;
  uVar6 = 0;
  do {
    iVar7 = uVar6 * 0x14 + iVar1;
    iVar5 = *(int *)(iVar7 + 8);
    if (iVar5 == 0) {
LAB_00033396:
      iVar5 = (*(code *)*_DAT_000333e0)(uVar4);
      *(int *)(iVar7 + 8) = iVar5;
      if (iVar5 == 0) {
        uStack_1c = 7;
        break;
      }
    }
    else if (*(ushort *)(iVar1 + 0x2c) < uVar4) {
      (*(code *)*_DAT_000333dc)();
      goto LAB_00033396;
    }
    *(int *)(iVar7 + 0xc) = iVar5;
    *(undefined1 *)(iVar7 + 0x12) = 0;
    *(undefined1 *)(iVar1 + uVar6 * 0x14) = 0;
    uVar6 = uVar6 + 1 & 0xff;
    *(undefined2 *)(iVar7 + 0x10) = 0;
  } while (uVar6 < 2);
  *(short *)(iVar1 + 0x2c) = (short)uVar4;
  iVar1 = _DAT_00033458;
  *(undefined1 *)(_DAT_00033458 + 8) = 0;
  *(undefined1 *)(iVar1 + 9) = 0;
  *(undefined1 *)(iVar1 + 10) = 0;
  *(undefined1 *)(iVar1 + 0xe) = 0;
  *(undefined1 *)(iVar1 + 0xf) = 0;
  puVar2 = _DAT_0003345c;
  *_DAT_0003345c = uVar4;
  puVar2[1] = (uint)*(ushort *)(_DAT_00033460 + 0x20);
  uVar4 = FUN_000f7ace();
  puVar2[2] = uVar4;
  puVar2[3] = (uint)*(byte *)(iVar8 + 8);
  (*(code *)*_DAT_00033468)(0x214,1,0,puVar2,0x10,_DAT_00033464,0);
  return uStack_1c;
}
