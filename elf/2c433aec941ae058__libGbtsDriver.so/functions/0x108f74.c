// 功能：QCA6125 补丁 0x438f4，申请 0x8c 字节临时记录，通过 0x14740 槽填充对象列表，逐项计算结果后释放记录。
// 名称：FUN_00108f74
// 地址：0x108f74
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x438f4 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00108f74(int param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  byte *pbVar5;
  ushort *puVar6;
  uint uVar7;
  ushort extraout_r1;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uStack_44;

  pbVar5 = (byte *)(*(code *)*_DAT_00043b44)(0x8c);
  if (pbVar5 != (byte *)0x0) {
    uVar12 = 0;
    cVar4 = '\x14';
    uVar13 = 0;
    uVar14 = 0;
    (*(code *)*_DAT_00043b48)(pbVar5,*(undefined4 *)(param_1 + 0x164),param_2);
    uVar10 = (uint)*pbVar5;
    if (uVar10 != 0) {
      puVar6 = (ushort *)(pbVar5 + 4);
      uVar8 = uVar10;
      do {
        uVar11 = (uint)*puVar6;
        if ((uVar11 < 0x21) && (uVar14 < uVar11)) {
          uVar14 = uVar11;
        }
        puVar6 = puVar6 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if (0x20 < uVar14) {
        uVar14 = 0x20;
      }
    }
    uVar8 = (uVar14 & 0x7fff) * 2;
    *pbVar5 = *pbVar5 - 1;
    while (uVar10 != 0) {
      bVar1 = *pbVar5;
      uVar10 = (uint)bVar1;
      uVar11 = (uint)*(ushort *)(pbVar5 + uVar10 * 6 + 4);
      if (uVar11 < 0x21) {
        uStack_44 = 0;
        uVar2 = *(ushort *)(pbVar5 + uVar10 * 6 + 6);
        if (uVar2 != 0) {
          uVar3 = *(ushort *)(pbVar5 + uVar10 * 6 + 2);
          do {
            func_0x00055404(uVar3 + uStack_44,uVar11);
            for (uVar9 = (uint)extraout_r1; uVar9 < uVar8; uVar9 = uVar11 + uVar9 & 0xffff) {
              uVar7 = 1 << (uVar9 & 0xff);
              uVar12 = uVar12 | uVar7;
              uVar13 = uVar13 | (int)uVar7 >> 0x1f;
            }
            uStack_44 = uStack_44 + 1 & 0xffff;
          } while (uStack_44 < uVar2);
        }
      }
      *pbVar5 = bVar1 - 1;
    }
    if (uVar12 != 0 || uVar13 != 0) {
      iVar15 = 0;
      uVar10 = 0;
      if ((uVar14 & 0x7fff) != 0) {
        uVar11 = 0;
        uVar14 = uVar8 - 1;
        do {
          uVar9 = 1 << (uVar11 & 0xff);
          if (((uVar9 & uVar12) == 0 && ((int)uVar9 >> 0x1f & uVar13) == 0) && (uVar11 != uVar14)) {
            uVar10 = uVar10 + 1 & 0xff;
          }
          else {
            if (iVar15 < (int)uVar10) {
              iVar15 = (int)(char)uVar10;
            }
            uVar10 = 0;
          }
          uVar11 = uVar11 + 1;
          uVar8 = uVar8 - 1 & 0xffff;
        } while (uVar8 != 0);
      }
      cVar4 = (char)(iVar15 << 1);
    }
    if (pbVar5[1] != 0) {
      cVar4 = cVar4 + -2;
    }
    if (pbVar5 != (byte *)0x0) {
      (*(code *)*_DAT_00043b4c)();
    }
    if ('\x05' < cVar4) {
      return 5;
    }
    if ('\x03' < cVar4) {
      return 3;
    }
  }
  return 1;
}
