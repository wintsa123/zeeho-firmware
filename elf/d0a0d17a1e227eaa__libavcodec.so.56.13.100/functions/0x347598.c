// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0034764c，根据条件分支处理，读写参数对象字段，使用常量 0x1704、0x170c、0x1714。
// 名称：FUN_00347598
// 地址：0x347598
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00347598(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0x1704);
  uVar4 = *(uint *)(param_1 + 0x170c);
  uVar5 = *(uint *)(param_1 + 0x1714);
  uVar7 = uVar4 & 7;
  if (*(int *)(param_1 + 0x1e58) == 2) {
    uVar8 = *(uint *)(iVar6 + (uVar4 >> 3));
    uVar3 = uVar4 + 3;
    if (uVar5 <= uVar4 + 3) {
      uVar3 = uVar5;
    }
    *(uint *)(param_1 + 0x170c) = uVar3;
    uVar7 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18) << uVar7;
    bVar1 = (byte)(uVar7 >> 0x18);
    if (uVar7 >> 0x1d != 7) {
LAB_0034764c:
      *(byte *)(param_1 + 0x1e81) = (bVar1 >> 5) + *(char *)(param_1 + 0x1e80) + '\x01';
      return 0;
    }
    uVar4 = *(uint *)(iVar6 + (uVar3 >> 3));
    uVar7 = uVar3 + 5;
    if (uVar5 <= uVar3 + 5) {
      uVar7 = uVar5;
    }
    *(uint *)(param_1 + 0x170c) = uVar7;
    *(byte *)(param_1 + 0x1e81) =
         (byte)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18) << (uVar3 & 7)) >> 0x1b);
  }
  else {
    bVar1 = *(byte *)(iVar6 + (uVar4 >> 3));
    if ((int)uVar4 < (int)uVar5) {
      uVar4 = uVar4 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar4;
    iVar2 = -((int)(((uint)bVar1 << uVar7) << 0x18) >> 0x1f);
    *(char *)(param_1 + 0x1f94) = (char)iVar2;
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar6 + (uVar4 >> 3));
      uVar7 = uVar4 + 2;
      if (uVar5 <= uVar4 + 2) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      uVar4 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << (uVar4 & 7);
      uVar3 = uVar4 >> 0x1e;
      *(byte *)(param_1 + 0x1f95) = (byte)(uVar4 >> 0x1e);
      if (uVar3 == 3) {
        uVar4 = uVar7 & 7;
        bVar1 = *(byte *)(iVar6 + (uVar7 >> 3));
        if ((int)uVar7 < (int)uVar5) {
          uVar7 = uVar7 + 1;
        }
        *(uint *)(param_1 + 0x170c) = uVar7;
        iVar2 = -((int)(((uint)bVar1 << uVar4) << 0x18) >> 0x1f);
        *(char *)(param_1 + 0x1f97) = (char)iVar2;
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x1fd8) = 0;
        }
      }
      else if (uVar3 != 0) {
        uVar8 = uVar7 & 7;
        uVar3 = uVar7 + 2;
        uVar4 = *(uint *)(iVar6 + (uVar7 >> 3));
        uVar7 = uVar3;
        if (uVar5 <= uVar3) {
          uVar7 = uVar5;
        }
        *(uint *)(param_1 + 0x170c) = uVar7;
        *(byte *)(param_1 + 0x1f96) =
             (byte)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18) << uVar8) >> 0x1e);
      }
      if ((*(uint *)(param_1 + 0x1f94) & 0xff00ff00) != 0x300) {
        uVar3 = *(uint *)(iVar6 + (uVar7 >> 3));
        uVar4 = uVar7 + 3;
        if (uVar5 <= uVar7 + 3) {
          uVar4 = uVar5;
        }
        *(uint *)(param_1 + 0x170c) = uVar4;
        uVar7 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar7 & 7);
        bVar1 = (byte)(uVar7 >> 0x18);
        if (uVar7 >> 0x1d != 7) goto LAB_0034764c;
        uVar7 = *(uint *)(iVar6 + (uVar4 >> 3));
        if (uVar4 + 5 <= uVar5) {
          uVar5 = uVar4 + 5;
        }
        *(uint *)(param_1 + 0x170c) = uVar5;
        *(byte *)(param_1 + 0x1e81) =
             (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << (uVar4 & 7)) >> 0x1b);
      }
    }
  }
  return 0;
}
