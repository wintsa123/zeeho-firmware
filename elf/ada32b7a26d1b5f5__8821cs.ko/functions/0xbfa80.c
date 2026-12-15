// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "[ERR]efuse idx:0x%X "，并访问全局量 LAB_000bfc30，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bfa80
// 地址：0xbfa80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000bfa80(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;

  iVar8 = *(int *)(param_1 + 0xe8);
  uVar3 = 0;
  uVar9 = 0;
  do {
    bVar1 = *(byte *)(param_2 + uVar3);
    uVar7 = (uint)bVar1;
    if ((uVar7 & 0x1f) == 0xf) {
      uVar3 = uVar3 + 1;
      uVar9 = (uint)*(byte *)(param_2 + uVar3);
      if (uVar9 == 0xff) goto LAB_000bfc30;
      uVar10 = (int)uVar9 >> 1 & 0x78U | (uint)(bVar1 >> 5);
      uVar5 = uVar9;
    }
    else {
      uVar10 = (uint)(bVar1 >> 4);
      uVar5 = uVar7;
      if (uVar7 == 0xff) {
LAB_000bfc30:
        *(uint *)(param_1 + 0x130) = uVar3;
        return 0;
      }
    }
    uVar5 = uVar5 & 0xf;
    uVar3 = uVar3 + 1;
    if ((uint)((*(int *)(param_1 + 0xbc) + -1) - iVar8) <= uVar3) {
      return 0x48;
    }
    iVar6 = uVar10 * 8;
    puVar2 = (undefined1 *)(param_3 + iVar6);
    uVar4 = 0;
    do {
      if (((int)uVar5 >> (uVar4 & 0xff) & 1U) == 0) {
        if (*(undefined1 **)(param_1 + 0xc0) < puVar2 + (1 - param_3)) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]efuse idx:0x%X\n",uVar3 - 1);
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read hdr:0x%X\n",uVar7);
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]rad hdr2:0x%X\n",uVar9);
          return 0x48;
        }
        *puVar2 = *(undefined1 *)(param_2 + uVar3);
        if ((uint)((*(int *)(param_1 + 0xbc) + -1) - iVar8) < uVar3 + 1) {
          return 0x48;
        }
        puVar2[1] = *(undefined1 *)(param_2 + uVar3 + 1);
        uVar3 = uVar3 + 2;
        if ((uint)(*(int *)(param_1 + 0xbc) - iVar8) < uVar3) {
          return 0x48;
        }
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar4 != 4);
    uVar7 = iVar6 - 0x200;
    bVar12 = 0x16 < uVar7;
    bVar11 = uVar7 == 0x17;
    if (0x17 < uVar7) {
      bVar12 = 0x48 < iVar6 - 0x150U;
      bVar11 = iVar6 - 0x150U == 0x49;
    }
    if (!bVar12 || bVar11) {
      uVar7 = uVar5 - 0xd & 0xff;
      bVar11 = (uVar5 - 7 & 0xfb) == 0;
      if ((bVar11 || uVar7 != 0) && (!bVar11 && uVar7 != 1)) {
        if ((uVar10 & 1) == 0) {
          *(byte *)(param_4 + (uVar10 >> 1)) =
               ~(byte)(uVar5 << 4) & 0xf0 | *(byte *)(param_4 + (uVar10 >> 1));
        }
        else {
          *(byte *)(param_4 + (uVar10 >> 1)) =
               (byte)uVar5 ^ 0xf | *(byte *)(param_4 + (uVar10 >> 1));
        }
      }
      else if ((uVar10 & 1) == 0) {
        *(byte *)(param_4 + (uVar10 >> 1)) =
             ((byte)(uVar5 << 4) | 0xf) & *(byte *)(param_4 + (uVar10 >> 1));
      }
      else {
        *(byte *)(param_4 + (uVar10 >> 1)) =
             ((byte)uVar5 | 0xf0) & *(byte *)(param_4 + (uVar10 >> 1));
      }
    }
  } while( true );
}
