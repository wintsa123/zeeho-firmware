// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004703c、FUN_00042c4c、FUN_00042c98、FUN_0004264c，操作全局量 LAB_000470ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047190
// 地址：0x47190
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

int FUN_00047190(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  undefined4 unaff_lr;

  do {
    *param_2 = 0;
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf1;
    if (*(char *)(param_1 + 0x42) == '\x01') {
      iVar8 = param_1 + *(char *)(param_1 + 0x44) * 2;
      sVar4 = *(short *)(iVar8 + 0x50);
      if ((sVar4 != 0) &&
         (*(char *)(*(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4) + 4) != '\0')) {
        *(short *)(iVar8 + 0x50) = sVar4 + -1;
        return 0;
      }
    }
    bVar5 = *(byte *)(param_1 + 0x42);
    if (bVar5 != 1) {
      iVar8 = param_1;
      if (2 < bVar5) {
        if (bVar5 == 4) {
          if (*(int *)(param_1 + 0x3c) != 0) {
            return *(int *)(param_1 + 0x3c);
          }
          goto LAB_000470ce;
        }
        iVar8 = FUN_0004703c();
        if (iVar8 != 0) {
          return iVar8;
        }
        bVar5 = *(byte *)(param_1 + 0x42);
        iVar8 = 0;
      }
      if (bVar5 == 0) {
        *param_2 = 1;
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x3c);
      if (iVar6 != 0) {
        if (iVar6 < 0) {
          iVar8 = 0;
        }
        *(undefined1 *)(param_1 + 0x42) = 1;
        if (iVar6 < 0) {
          *(int *)(param_1 + 0x3c) = iVar8;
          return iVar8;
        }
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
    }
LAB_000470ce:
    iVar8 = (int)*(char *)(param_1 + 0x44);
    iVar6 = *(int *)(param_1 + (iVar8 + 0x1e) * 4);
    if (*(char *)(iVar6 + 4) == '\0') {
      uVar1 = *(ushort *)
               (*(int *)(iVar6 + 0x40) + (uint)*(ushort *)(param_1 + (iVar8 + 0x28) * 2) * 2);
      uVar7 = ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & (uint)*(ushort *)(iVar6 + 0x14);
      uVar3 = *(uint *)(*(int *)(iVar6 + 0x38) + uVar7);
      iVar8 = FUN_00042c4c(param_1,uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                   (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,
                           (uint)*(ushort *)(iVar6 + 0x14),uVar7,unaff_r4,unaff_r5,unaff_r6,unaff_lr
                          );
      if (iVar8 == 0) {
        iVar8 = FUN_00042c98(param_1);
        return iVar8;
      }
      return iVar8;
    }
    iVar2 = iVar8 + 0x28;
    sVar4 = *(short *)(param_1 + iVar2 * 2);
    if (sVar4 == 0) {
      do {
        if (iVar8 == 0) {
          *(undefined1 *)(param_1 + 0x42) = 0;
          *param_2 = 1;
          return 0;
        }
        *(char *)(param_1 + 0x44) = (char)iVar8 + -1;
        *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
        iVar8 = *(int *)(param_1 + (iVar8 + 0x1e) * 4);
        *(undefined2 *)(param_1 + 0x22) = 0;
        FUN_0004264c(*(undefined4 *)(iVar8 + 0x48));
        iVar8 = (int)*(char *)(param_1 + 0x44);
        iVar2 = iVar8 + 0x28;
        sVar4 = *(short *)(param_1 + iVar2 * 2);
      } while (sVar4 == 0);
      iVar6 = *(int *)(param_1 + (iVar8 + 0x1e) * 4);
    }
    *(short *)(param_1 + iVar2 * 2) = sVar4 + -1;
    if (*(char *)(iVar6 + 2) == '\0') {
      return 0;
    }
    if (*(char *)(iVar6 + 4) != '\0') {
      return 0;
    }
  } while( true );
}
