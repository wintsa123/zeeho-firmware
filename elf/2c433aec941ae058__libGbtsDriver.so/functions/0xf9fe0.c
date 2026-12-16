// 功能：QCA6125 补丁 0x34960，根据配置标志形成候选掩码，逐项处理 16 字节记录，完成后从待处理掩码中消除当前项。
// 名称：FUN_000f9fe0
// 地址：0xf9fe0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x34960 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9fe0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ushort uStack_ac;
  undefined1 auStack_a8 [20];
  ushort uStack_94;
  undefined2 uStack_8e;
  undefined2 uStack_80;
  undefined2 uStack_7c;
  undefined2 uStack_78;
  undefined2 uStack_74;
  undefined2 uStack_70;
  ushort uStack_6c;
  ushort uStack_68;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_38;
  uint uStack_34;
  int iStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  puVar3 = _DAT_00034a28;
  uStack_48 = 0;
  iStack_44 = 1;
  uVar11 = 1;
  uStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  iStack_18 = param_4;
  iVar1 = (*(code *)*_DAT_00034a28)();
  if ((*(byte *)(iVar1 + 1) & 1) != 0) {
    uVar11 = 3;
  }
  iVar1 = (*(code *)*puVar3)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x1c) < 0) {
    uVar11 = uVar11 | 4;
  }
  if (iStack_1c == _DAT_00034a64) {
    uStack_4c = (uint)*(byte *)(iStack_18 + 0xc);
    if (uStack_4c == 0) {
      return;
    }
  }
  else {
    uStack_4c = 1;
  }
  iStack_2c = _DAT_00034a2c;
  uStack_34 = uVar11;
  do {
    uStack_54 = 1 << (uStack_48 & 0xff);
    if ((uStack_54 & uStack_4c) != 0) {
      if ((uStack_54 & uStack_34) != 0) {
        if (iStack_1c == _DAT_00034a68) {
          uStack_68 = *(ushort *)(iStack_18 + 3);
          uStack_6c = *(ushort *)(iStack_18 + 5);
          uStack_80 = *(undefined2 *)(iStack_18 + 0x10);
          uStack_7c = *(undefined2 *)(iStack_18 + 0x12);
          uStack_78 = *(undefined2 *)(iStack_18 + 0x14);
          uStack_74 = *(undefined2 *)(iStack_18 + 0x16);
          uStack_ac = *(ushort *)(iStack_18 + 0x18);
          uStack_70 = *(undefined2 *)(iStack_18 + 0x1a);
        }
        else {
          uStack_68 = *(ushort *)(iStack_18 + 0xd);
          uStack_6c = *(ushort *)(iStack_18 + 0xf);
          uStack_80 = *(undefined2 *)(iStack_18 + 0x11);
          uStack_7c = *(undefined2 *)(iStack_18 + 0x13);
          uStack_78 = *(undefined2 *)(iStack_18 + 0x15);
          uStack_74 = *(undefined2 *)(iStack_18 + 0x17);
          uStack_ac = *(ushort *)(iStack_18 + 0x19);
          uStack_70 = *(undefined2 *)(iStack_18 + 0x1b);
        }
        if (uStack_ac < 2) {
          uStack_ac = 2;
        }
        (*(code *)*_DAT_00034f18)(uStack_24,auStack_a8,uStack_80,uStack_7c,0);
        uVar11 = (uint)uStack_68;
        uStack_38 = (uint)uStack_6c;
        uVar8 = CONCAT22(uStack_6c,uStack_68);
        uVar9 = CONCAT22(uStack_8e,uStack_94);
        uVar10 = CONCAT22(uStack_78,uStack_74);
        uStack_58 = CONCAT22(uStack_70,uStack_ac);
        uVar2 = FUN_00100cac((uint)uStack_94 << 1);
        puVar3 = (undefined4 *)(uStack_48 * 0x14 + iStack_20);
        *puVar3 = uVar2;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        puVar3[4] = uStack_58;
        if (uStack_54 != 2) {
          uVar4 = *(uint *)(_DAT_00034f1c + 4);
          *(uint *)(_DAT_00034f1c + 4) = uVar4 + 1;
          iVar1 = (uVar4 & 0xff) * 0x18 + _DAT_00034f1c;
          *(uint *)(iVar1 + 0x1c) = uVar11;
          *(uint *)(iVar1 + 0x20) = uStack_38;
          if (uStack_54 == 4) {
            bVar5 = *(byte *)(iStack_2c + 0x1d) & 3;
            if (bVar5 == 1) {
              iVar7 = 2;
            }
            else if (bVar5 == 2) {
              iVar7 = 1;
            }
            else {
              iVar7 = 0;
            }
            uVar6 = *(undefined1 *)(_DAT_00034f20 + iVar7);
          }
          else {
            uVar6 = 0;
          }
          *(undefined1 *)(iVar1 + 0x18) = uVar6;
        }
        if (iStack_1c == _DAT_00034f24) {
          return;
        }
        if (iStack_44 == 1) {
          uVar11 = 0;
          do {
            puVar3 = (undefined4 *)(uVar11 * 0x14 + iStack_20);
            *puVar3 = uVar2;
            puVar3[1] = uVar8;
            puVar3[2] = uVar9;
            puVar3[3] = uVar10;
            uVar11 = uVar11 + 1 & 0xff;
            puVar3[4] = uStack_58;
          } while (uVar11 < 3);
          iStack_44 = 0;
        }
        else {
          *puVar3 = uVar2;
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          puVar3[3] = uVar10;
          puVar3[4] = uStack_58;
        }
      }
      uStack_4c = uStack_4c & ~uStack_54;
      iStack_18 = iStack_18 + 0x10;
    }
    uStack_48 = uStack_48 + 1 & 0xff;
    if (uStack_4c == 0) {
      return;
    }
  } while( true );
}
