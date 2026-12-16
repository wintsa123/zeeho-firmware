// 功能：BW2231 内嵌 QCA 补丁 0x217fa，申请 0x8c 字节工作区，经回调填充候选项后遍历计算限制值，最后经表槽回收缓冲。
// 名称：FUN_000a9f6e
// 地址：0xa9f6e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x217fa 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000a9f6e(int param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  ushort extraout_r1;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  pbVar5 = (byte *)(*(code *)*_DAT_00021978)(0x8c);
  if (pbVar5 != (byte *)0x0) {
    uVar13 = 0;
    cVar4 = '\x14';
    uVar12 = 0;
    (*(code *)*_DAT_0002197c)(pbVar5,*(undefined4 *)(param_1 + 0xc),param_2);
    uVar9 = (uint)*pbVar5;
    if (uVar9 != 0) {
      puVar8 = (ushort *)(pbVar5 + 4);
      uVar6 = uVar9;
      do {
        uVar11 = (uint)*puVar8;
        if ((uVar11 < 0x21) && (uVar12 < uVar11)) {
          uVar12 = uVar11;
        }
        puVar8 = puVar8 + 3;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      if (0x20 < uVar12) {
        uVar12 = 0x20;
      }
    }
    uVar6 = (uVar12 & 0x7fff) * 2;
    *pbVar5 = *pbVar5 - 1;
    if (uVar9 != 0) {
      do {
        bVar1 = *pbVar5;
        uVar9 = (uint)bVar1;
        uVar11 = (uint)*(ushort *)(pbVar5 + uVar9 * 6 + 4);
        if (uVar11 < 0x21) {
          uVar2 = *(ushort *)(pbVar5 + uVar9 * 6 + 6);
          uVar14 = 0;
          if (uVar2 != 0) {
            uVar3 = *(ushort *)(pbVar5 + uVar9 * 6 + 2);
            do {
              func_0x00027280(uVar3 + uVar14,uVar11);
              for (uVar7 = (uint)extraout_r1; uVar7 < uVar6; uVar7 = uVar11 + uVar7 & 0xffff) {
                uVar13 = uVar13 | 1 << (uVar7 & 0xff);
              }
              uVar14 = uVar14 + 1 & 0xffff;
            } while (uVar14 < uVar2);
          }
        }
        *pbVar5 = bVar1 - 1;
      } while (uVar9 != 0);
      if (uVar13 != 0) {
        iVar10 = 0;
        uVar9 = 0;
        if ((uVar12 & 0x7fff) != 0) {
          uVar12 = 0;
          uVar11 = uVar6 - 1;
          do {
            if (((1 << (uVar12 & 0xff) & uVar13) == 0) && (uVar12 != uVar11)) {
              uVar9 = uVar9 + 1 & 0xff;
            }
            else {
              if (iVar10 < (int)uVar9) {
                iVar10 = (int)(char)uVar9;
              }
              uVar9 = 0;
            }
            uVar12 = uVar12 + 1;
            uVar6 = uVar6 - 1 & 0xffff;
          } while (uVar6 != 0);
        }
        cVar4 = (char)(iVar10 << 1);
      }
    }
    if (pbVar5[1] < *pbVar5) {
      cVar4 = cVar4 + -2;
    }
    if ((((*(char *)(*(int *)(param_1 + 0xc) + 0xed) != '\0') &&
         ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0)) &&
        (-1 < (int)((uint)*(byte *)(param_1 + 0x94) << 0x1d))) &&
       ((cVar4 < '\f' && ('\x04' < cVar4)))) {
      cVar4 = '\x04';
    }
    if (pbVar5 != (byte *)0x0) {
      (*(code *)*_DAT_00021980)();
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
