// 功能：QCA6125 补丁 0x4c974，依据 0x5fc 状态和当前类型 7 处理输入，按 +0x37 的位 3 决定是否通知 0x129b0 槽。
// 名称：FUN_00111ff4
// 地址：0x111ff4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4c974 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00111ff4(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 *puStack_50;
  undefined1 uStack_4a;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_44;
  undefined1 uStack_33;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_1c;

  uVar7 = _DAT_0004ca60;
  iVar8 = *param_1;
  iStack_1c = 0;
  if ((*(char *)(_DAT_0004c9f0 + 8) == '\0') || (*(char *)(_DAT_0004c9ec + 10) != '\a')) {
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x37) << 0x1c)) goto LAB_0004ca72;
    *(byte *)(_DAT_0004ca60 + 1) = *(byte *)(_DAT_0004ca60 + 1) & 0x9f | 0x40;
    *(undefined1 *)(uVar7 + 4) = 0x7f;
    uStack_58 = uVar7;
    uStack_54 = 7;
    uStack_53 = 0;
    uStack_52 = 0x7f;
    FUN_00111e6c(&uStack_58,iVar8,0);
  }
  else {
    uVar7 = (uint)*(byte *)(_DAT_0004c9ec + 1) - (uint)*(byte *)(_DAT_0004ce74 + 3) & 0xff;
    puStack_50 = &uStack_48;
    iVar9 = *(int *)(_DAT_0004ce70 + 0x7c) + (uint)*(byte *)(_DAT_0004ce74 + 3);
    uStack_47 = 0;
    uStack_33 = 0;
    uStack_44 = *(undefined1 *)(_DAT_0004ce78 + 0x11);
    if (*(char *)(_DAT_0004ce7c + 8) != '\0') {
      if ((*(short *)(_DAT_0004ce80 + 0x1c) == 0) || (*_DAT_0004ce84 != 0)) {
        uStack_47 = 0x40;
      }
      else {
        uStack_47 = 0x20;
        uStack_33 = 1;
        uStack_58 = 0x4b;
        FUN_00114980(*(undefined4 *)(_DAT_0004ce80 + 0x20),*(undefined4 *)(_DAT_0004ce80 + 0x24),
                        *(undefined1 *)(_DAT_0004ce80 + 0x18),*(undefined1 *)(_DAT_0004ce78 + 0x10))
        ;
        iVar5 = *_DAT_0004ce84;
        if (iVar5 == 0) {
          puStack_50[1] = puStack_50[1] & 0x9f | 0x40;
        }
        else {
          iStack_1c = 1;
          _DAT_0004ce84[0x1d] = iVar8;
          uStack_58 = *(uint *)(_DAT_0004ce80 + 0x20);
          iStack_28 = iVar5;
          iVar5 = (*(code *)*_DAT_0004ce8c)();
          if ((((iVar5 + 4) - uStack_58 & 0xfffffff) <= _DAT_0004ce90) &&
             (_DAT_0004ce90 <
              ((uStack_58 + *(ushort *)(iStack_28 + 0x10)) - *(int *)(_DAT_0004ce94 + 0x18) &
              0xfffffff))) {
            *_DAT_0004ce9c = _DAT_0004ce98;
          }
        }
      }
    }
    uStack_4a = (*(code *)*_DAT_0004ce88)();
    if (((*(byte *)((int)param_1 + 0x37) & 1) == 0) && (*_DAT_0004ce84 != 0)) {
      puStack_50[1] = puStack_50[1] & 0x9f | 0x20;
      *(byte *)(_DAT_0004cea0 + 0x15) = *(byte *)(_DAT_0004cea0 + 0x15) | 1;
    }
    if (uVar7 < 0xf8) {
LAB_0004cbae:
      iVar5 = FUN_00111e6c(&puStack_50,iVar8,iVar9,uVar7);
    }
    else {
      uStack_58 = (uint)(byte)puStack_50[1];
      puStack_50[1] = puStack_50[1] & 0x9f | 0x20;
      puStack_50[0x15] = puStack_50[0x15] | 1;
      iVar4 = FUN_00111e6c(&puStack_50,iVar8,iVar9,0xf7);
      iVar9 = iVar9 + 0xf7;
      puStack_50[1] = (char)uStack_58;
      uVar7 = uVar7 - 0xf7 & 0xff;
      iVar5 = 0;
      if (iVar4 != 0) goto LAB_0004cbae;
    }
    uVar7 = _DAT_0004cea4;
    piVar3 = _DAT_0004ce84;
    if ((iStack_1c != 0) && (iVar5 == 0)) {
      iVar9 = _DAT_0004ce84[0x1d];
      *(byte *)(_DAT_0004cea4 + 1) = *(byte *)(_DAT_0004cea4 + 1) & 0x9f | 0x40;
      *(undefined1 *)(uVar7 + 4) = 0x7f;
      uStack_58 = uVar7;
      uStack_54 = 7;
      uStack_53 = 0;
      uStack_52 = 0x7f;
      FUN_00111e6c(&uStack_58,iVar9,0,0);
      (*(code *)*_DAT_0004ceac)(*(undefined4 *)(_DAT_0004cea8 + 0x10),*piVar3);
      if (*piVar3 != 0) {
        (*(code *)*_DAT_0004ceb0)();
      }
      *piVar3 = 0;
      piVar3[0x1d] = 0;
    }
    bVar1 = *(byte *)(_DAT_0004ceb4 + 1);
    uVar7 = (uint)bVar1;
    if (uVar7 != 0) {
      uStack_2c = *_DAT_0004ceb4;
      uVar2 = *(undefined1 *)(iVar8 + 0x1f2);
      puVar6 = (undefined1 *)(*(code *)*_DAT_0004ceb8)(uVar7 + 5);
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 1;
        puVar6[1] = 2;
        puVar6[2] = uVar2;
        puVar6[4] = bVar1;
        func_0x00055434(puVar6 + 5,uStack_2c,uVar7);
        (*(code *)*_DAT_0004cec0)(puVar6,_DAT_0004cebc);
        (*(code *)*_DAT_0004cec8)(*_DAT_0004cec4,0x80000000);
      }
    }
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x37) << 0x1c) < 0) {
    return;
  }
LAB_0004ca72:
  (*(code *)*_DAT_0004ce6c)();
  return;
}
