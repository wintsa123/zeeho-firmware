// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088644、FUN_0009e61a、FUN_00098cf2、FUN_0009ea74、FUN_000986b4，操作全局量 DAT_000a4fc0、DAT_000a4fd0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086bec
// 地址：0x86bec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00086bec(int param_1,int param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined *puVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  uint *local_69c;
  undefined4 local_684;
  undefined4 local_680;
  uint local_67c;
  undefined *local_678 [64];
  undefined4 local_578 [2];
  undefined1 auStack_570 [1356];

  if ((param_1 == 0) && (param_2 == 0)) {
    return -2;
  }
  if (param_3 == (uint *)0x0) {
    uVar15 = 0;
    puVar18 = (undefined *)0x0;
    uVar19 = 0;
    uVar21 = 0;
  }
  else {
    uVar19 = *param_3;
    puVar18 = (undefined *)param_3[1];
    uVar15 = param_3[2];
    uVar21 = param_3[3];
    if ((uVar19 & 0xfffffbc0) != 0) {
      return -1;
    }
    if (((undefined *)0xa < puVar18) || ((1 << ((uint)puVar18 & 0xff) & 0x405U) == 0)) {
      return -6;
    }
  }
  if ((int)(uVar19 << 0x1a) < 0) {
    local_680 = 2;
    local_67c = 10;
    iVar17 = 0;
    local_678[0] = &DAT_000a4fc0;
    local_678[1] = &DAT_000a4fd0;
    local_578[0] = 0x10;
    local_578[1] = 0x1c;
    local_69c = &local_67c;
    do {
      puVar12 = (undefined *)*local_69c;
      if (puVar12 != puVar18) {
        puVar23 = local_678[iVar17 + -2];
        iVar4 = FUN_00088644(puVar23,&DAT_00080002,0x11);
        if (-1 < iVar4) {
          FUN_0009e61a(1,&local_684);
          iVar5 = FUN_00098cf2(iVar4,local_678[iVar17],local_578[iVar17]);
          FUN_0009e61a(local_684,0);
          FUN_0009ea74(iVar4);
          if (iVar5 == 0) goto LAB_00086cd0;
        }
        piVar6 = (int *)FUN_000986b4();
        if ((0x10 < *piVar6 - 0x61U) || ((1 << (*piVar6 - 0x61U & 0xff) & 0x1001dU) == 0)) {
          return -0xb;
        }
        if (puVar23 == puVar18) {
          return -2;
        }
        puVar18 = puVar12;
      }
LAB_00086cd0:
      if (iVar17 != 0) break;
      iVar17 = 1;
      local_69c = local_69c + -1;
    } while( true );
  }
  iVar4 = FUN_00087ed8(&local_680,param_2,uVar21,uVar15,uVar19);
  iVar17 = iVar4;
  if ((-1 < iVar4) &&
     (iVar17 = FUN_00087a34(local_578,local_678,param_1,puVar18,uVar19), -1 < iVar17)) {
    iVar13 = iVar4 * iVar17;
    iVar7 = FUN_0008b934(local_678);
    iVar5 = iVar13 * 0x44;
    iVar8 = FUN_00085e10(1,iVar5 + 1 + iVar7);
    if (iVar8 == 0) {
      iVar17 = -10;
    }
    else {
      if (iVar7 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar5 + iVar8;
        FUN_0009d99a(iVar5,local_678,iVar7 + 1);
      }
      uVar25 = 0;
      uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar7 = 0;
      puVar20 = auStack_570;
      for (iVar24 = 0; iVar24 != iVar17; iVar24 = iVar24 + 1) {
        puVar22 = &local_680;
        puVar16 = (undefined4 *)(iVar7 * 0x44 + iVar8);
        iVar14 = iVar4 + iVar7;
        for (; iVar7 != iVar14; iVar7 = iVar7 + 1) {
          iVar11 = *(int *)(puVar20 + -8);
          *(short *)(puVar16 + 0x10) = (short)iVar7;
          bVar1 = *(byte *)((int)puVar22 + 2);
          bVar2 = *(byte *)((int)puVar22 + 3);
          if (iVar11 == 2) {
            uVar9 = 0x10;
          }
          else {
            uVar9 = 0x1c;
          }
          *puVar16 = uVar25;
          puVar16[1] = uVar26;
          puVar16[2] = uVar27;
          puVar16[3] = uVar28;
          puVar16[3] = (uint)bVar1;
          puVar16[4] = uVar9;
          puVar16[6] = uVar25;
          puVar16[7] = uVar26;
          puVar16[1] = iVar11;
          puVar16[2] = (uint)bVar2;
          puVar16[5] = puVar16 + 8;
          puVar16[6] = iVar5;
          if (iVar7 != 0) {
            puVar16[-10] = puVar16;
          }
          if (iVar11 == 2) {
            *(undefined2 *)(puVar16 + 8) = 2;
            uVar3 = FUN_00099060(*(undefined2 *)puVar22);
            *(undefined2 *)((int)puVar16 + 0x22) = uVar3;
            uVar9 = 4;
            puVar10 = puVar16 + 9;
LAB_00086dd8:
            FUN_0009d99a(puVar10,puVar20,uVar9);
          }
          else if (iVar11 == 10) {
            *(undefined2 *)(puVar16 + 8) = 10;
            uVar3 = FUN_00099060(*(undefined2 *)puVar22);
            *(undefined2 *)((int)puVar16 + 0x22) = uVar3;
            puVar10 = puVar16 + 10;
            puVar16[0xe] = *(undefined4 *)(puVar20 + -4);
            uVar9 = 0x10;
            goto LAB_00086dd8;
          }
          puVar16 = puVar16 + 0x11;
          puVar22 = puVar22 + 1;
        }
        puVar20 = puVar20 + 0x1c;
      }
      iVar17 = 0;
      *(short *)(iVar8 + 0x42) = (short)iVar13;
      *param_4 = iVar8;
    }
  }
  return iVar17;
}
