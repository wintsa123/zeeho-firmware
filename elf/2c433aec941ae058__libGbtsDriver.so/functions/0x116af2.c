// 功能：QCA6125 补丁 0x51472，按 +0x1f2 的字节选择 0x50 字节记录，依据 +0x10 的阈值区间更新配置，用索引、1、2 通知回调。
// 名称：FUN_00116af2
// 地址：0x116af2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 的 TLV 代码段按 0x209e4 重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116af2(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  uint uVar11;

  iVar6 = _DAT_000515b0;
  iVar5 = _DAT_000515ac;
  iVar4 = _DAT_00051560;
  iVar8 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00051560;
  uVar11 = *(uint *)(iVar8 + 0x10);
  cVar1 = *(char *)(*(int *)(param_1 + 0x164) + 0x1d);
  if (uVar11 < 0xc9) {
    if (cVar1 == '\0') {
      uVar10 = 8;
    }
    else {
      uVar10 = 0x18;
    }
    *(undefined2 *)(iVar8 + 0x38) = uVar10;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar9 = 0x30;
    }
    else {
      uVar9 = 0x26;
    }
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4 + 0x14) = uVar9;
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4 + 4) = 0xc0;
    *(undefined1 *)(iVar5 + 0xe) = 0x12;
    *(undefined1 *)(iVar5 + 10) = 0x12;
    *(undefined1 *)(iVar5 + 0xf) = 0xc;
  }
  else {
    if (uVar11 < 0x12d) {
      if (cVar1 == '\0') {
        bVar2 = *(byte *)(_DAT_000515b0 + 0x1f);
      }
      else {
        bVar2 = *_DAT_000515b4;
      }
      *(ushort *)(iVar8 + 0x38) = (ushort)bVar2;
      iVar4 = _DAT_00051560;
      if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
        uVar3 = *(ushort *)(iVar6 + 0x3a);
      }
      else {
        uVar3 = *(ushort *)(iVar6 + 0x3c);
      }
      *(uint *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00051560 + 0x14) = (uint)uVar3;
      *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4 + 4) = 0xe0;
      *(undefined1 *)(iVar5 + 0xe) = 0x1a;
      *(undefined1 *)(iVar5 + 10) = 0x1a;
      uVar7 = 0xf;
    }
    else {
      if (uVar11 < 0x173) {
        if (cVar1 == '\0') {
          uVar10 = 6;
        }
        else {
          uVar10 = 0x16;
        }
        *(undefined2 *)(iVar8 + 0x38) = uVar10;
        iVar4 = _DAT_00051560;
        if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
          uVar9 = 0x40;
        }
        else {
          uVar9 = 0x2c;
        }
        *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00051560 + 0x14) = uVar9;
        *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4 + 4) = 0xc0;
        *(undefined1 *)(iVar5 + 0xe) = 0x1c;
        *(undefined1 *)(iVar5 + 10) = 0x1c;
        *(undefined1 *)(iVar5 + 0xf) = 0xc;
        goto LAB_000515f8;
      }
      if (uVar11 < 0x182) {
        if (cVar1 == '\0') {
          uVar10 = 8;
        }
        else {
          uVar10 = 0x18;
        }
        *(undefined2 *)(iVar8 + 0x38) = uVar10;
        iVar4 = _DAT_000519c8;
        if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
          uVar9 = 0x30;
        }
        else {
          uVar9 = 0x26;
        }
        *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_000519c8 + 0x14) = uVar9;
        *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4 + 4) = 0xc0;
        *(undefined1 *)(iVar5 + 0xe) = 0x1f;
        *(undefined1 *)(iVar5 + 10) = 0x1f;
        uVar7 = 0xc;
      }
      else {
        if (cVar1 == '\0') {
          uVar10 = 0xc;
        }
        else {
          uVar10 = 0x1c;
        }
        *(undefined2 *)(iVar8 + 0x38) = uVar10;
        iVar4 = _DAT_000519c8;
        if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
          uVar9 = 0x20;
        }
        else {
          uVar9 = 0x16;
        }
        *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_000519c8 + 0x14) = uVar9;
        *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4 + 4) = 0x80;
        if (*(uint *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar4 + 0x10) < 700) {
          *(undefined1 *)(iVar5 + 0xe) = 0x34;
          *(undefined1 *)(iVar5 + 10) = 0x34;
          uVar7 = 7;
        }
        else {
          *(undefined1 *)(iVar5 + 0xe) = 0x52;
          *(undefined1 *)(iVar5 + 10) = 0x52;
          uVar7 = 2;
        }
      }
    }
    *(undefined1 *)(iVar5 + 0xf) = uVar7;
  }
LAB_000515f8:
  if (*(char *)(iVar5 + 0x11) == '\0') {
    *(undefined1 *)(iVar5 + 0x11) = 0x14;
  }
                    /* WARNING: Could not recover jumptable at 0x0005166c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*_DAT_000519cc)(*(undefined1 *)(param_1 + 0x1f2),1,2);
  return;
}
