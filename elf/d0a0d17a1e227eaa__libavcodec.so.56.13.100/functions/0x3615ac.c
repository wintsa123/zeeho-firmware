// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0035f418，根据条件分支处理，读写参数对象字段。
// 名称：FUN_003615ac
// 地址：0x3615ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003615ac(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
                 undefined4 *param_6)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  int iVar17;
  int iVar18;

  iVar9 = *(int *)(param_1 + 0x2d28);
  if (iVar9 == 3) {
    piVar13 = (int *)(param_1 + 0x10c0);
    iVar9 = *(int *)(param_1 + 0x2d1c);
    if (*(int *)(*(int *)(param_1 + 0x4bc) +
                (*(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x2d20)
                + *(int *)(param_1 + 0x10ac)) * 4) == 1) {
      iVar3 = 0;
      uVar16 = 0;
      iVar7 = *piVar13 + iVar9;
      uVar8 = 0;
      uVar2 = 0;
      uVar5 = 0;
      *(undefined4 *)(param_1 + 0xdd4) = 0;
      *(undefined4 *)(param_1 + 0xdd0) = 0;
      *(undefined4 *)(param_1 + 0xdf4) = 0;
      *(undefined4 *)(param_1 + 0xdf0) = 0;
    }
    else {
      iVar7 = *piVar13 + iVar9;
      iVar10 = (int)*(short *)(param_1 + 0x1fd6);
      iVar17 = (int)*(short *)(*(int *)(param_1 + 0x4b4) + iVar7 * 4);
      iVar3 = *(int *)(param_1 + 0x4b4) + iVar7 * 4;
      if (*(int *)(param_1 + 0x164c) == 0) {
        iVar3 = (int)*(short *)(iVar3 + 2);
        iVar11 = iVar10 * iVar3;
        iVar18 = (iVar17 * iVar10 + iVar17 * -0x100 + 0xff >> 9) << 1;
        iVar12 = (iVar11 + 0xff >> 9) << 1;
        iVar10 = (iVar17 * iVar10 + 0xff >> 9) << 1;
        iVar3 = (iVar11 + iVar3 * -0x100 + 0xff >> 9) << 1;
        *(int *)(param_1 + 0xdf0) = iVar18;
        *(int *)(param_1 + 0xdd4) = iVar12;
        *(int *)(param_1 + 0xdd0) = iVar10;
      }
      else {
        iVar3 = (int)*(short *)(iVar3 + 2);
        iVar11 = iVar10 * iVar3;
        iVar18 = iVar17 * iVar10 + iVar17 * -0x100 + 0x80 >> 8;
        iVar12 = iVar11 + 0x80 >> 8;
        iVar10 = iVar17 * iVar10 + 0x80 >> 8;
        iVar3 = iVar11 + iVar3 * -0x100 + 0x80 >> 8;
        *(int *)(param_1 + 0xdf0) = iVar18;
        *(int *)(param_1 + 0xdd4) = iVar12;
        *(int *)(param_1 + 0xdd0) = iVar10;
      }
      uVar16 = (undefined2)iVar18;
      uVar8 = (undefined2)iVar12;
      uVar2 = (undefined2)iVar10;
      iVar9 = iVar9 + *(int *)(param_1 + 0x2cec);
      *(int *)(param_1 + 0xdf4) = iVar3;
      uVar5 = (uint)(2 < (uint)*(byte *)(iVar9 + *(int *)(param_1 + 0x10c4)) +
                         (uint)*(byte *)(*(int *)(param_1 + 0x2cec) + iVar7) +
                         (uint)*(byte *)(iVar9 + *(int *)(param_1 + 0x10c8)) +
                         (uint)*(byte *)(iVar9 + *(int *)(param_1 + 0x10cc)));
    }
    iVar17 = *(int *)(param_1 + 0x664);
    uVar4 = uVar5 ^ *(uint *)(param_1 + 0x2d10);
    iVar10 = *(int *)(param_1 + 0x2ce0);
    *(uint *)(param_1 + 0x2d18) = uVar4;
    *(uint *)(param_1 + 0x2d14) = uVar4;
    iVar9 = *(int *)(param_1 + 0x660);
    *(undefined2 *)(*(int *)(param_1 + 0x660) + iVar7 * 4) = uVar2;
    *(undefined2 *)(iVar9 + iVar7 * 4 + 2) = uVar8;
    *(undefined2 *)(iVar17 + iVar7 * 4) = uVar16;
    *(short *)(iVar7 * 4 + iVar17 + 2) = (short)iVar3;
    uVar1 = (undefined1)uVar5;
    *(undefined1 *)(iVar10 + iVar7) = uVar1;
    *(undefined1 *)(*(int *)(param_1 + 0x2ce4) + *(int *)(param_1 + 0x2d1c) + *piVar13) = uVar1;
    iVar3 = *(int *)(param_1 + 0x660);
    iVar9 = *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x10c4);
    uVar6 = *(undefined4 *)(param_1 + 0xdf4);
    iVar7 = *(int *)(param_1 + 0x664);
    uVar15 = *(undefined4 *)(param_1 + 0xdd4);
    uVar14 = *(undefined4 *)(param_1 + 0xdf0);
    *(short *)(*(int *)(param_1 + 0x660) + iVar9 * 4) = (short)*(undefined4 *)(param_1 + 0xdd0);
    *(short *)(iVar3 + iVar9 * 4 + 2) = (short)uVar15;
    iVar3 = *(int *)(param_1 + 0x2ce0);
    *(short *)(iVar7 + iVar9 * 4) = (short)uVar14;
    *(short *)(iVar9 * 4 + iVar7 + 2) = (short)uVar6;
    *(undefined1 *)(iVar3 + iVar9) = uVar1;
    *(undefined1 *)
     (*(int *)(param_1 + 0x10c4) + *(int *)(param_1 + 0x2ce4) + *(int *)(param_1 + 0x2d1c)) = uVar1;
    iVar3 = *(int *)(param_1 + 0x660);
    iVar9 = *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x10c8);
    uVar15 = *(undefined4 *)(param_1 + 0xdd4);
    iVar7 = *(int *)(param_1 + 0x664);
    uVar6 = *(undefined4 *)(param_1 + 0xdf4);
    uVar14 = *(undefined4 *)(param_1 + 0xdf0);
    *(short *)(*(int *)(param_1 + 0x660) + iVar9 * 4) = (short)*(undefined4 *)(param_1 + 0xdd0);
    *(short *)(iVar3 + iVar9 * 4 + 2) = (short)uVar15;
    iVar3 = *(int *)(param_1 + 0x2ce0);
    *(short *)(iVar7 + iVar9 * 4) = (short)uVar14;
    *(short *)(iVar9 * 4 + iVar7 + 2) = (short)uVar6;
    *(undefined1 *)(iVar3 + iVar9) = uVar1;
    *(undefined1 *)
     (*(int *)(param_1 + 0x10c8) + *(int *)(param_1 + 0x2ce4) + *(int *)(param_1 + 0x2d1c)) = uVar1;
    iVar7 = *(int *)(param_1 + 0x660);
    iVar9 = *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x10cc);
    iVar3 = *(int *)(param_1 + 0x664);
    iVar10 = *(int *)(param_1 + 0x2ce0);
    uVar15 = *(undefined4 *)(param_1 + 0xdd4);
    uVar14 = *(undefined4 *)(param_1 + 0xdf0);
    uVar6 = *(undefined4 *)(param_1 + 0xdf4);
    *(short *)(iVar7 + iVar9 * 4) = (short)*(undefined4 *)(param_1 + 0xdd0);
    *(short *)(iVar7 + iVar9 * 4 + 2) = (short)uVar15;
    *(short *)(iVar3 + iVar9 * 4) = (short)uVar14;
    *(short *)(iVar9 * 4 + iVar3 + 2) = (short)uVar6;
    *(undefined1 *)(iVar10 + iVar9) = uVar1;
    *(undefined1 *)
     (*(int *)(param_1 + 0x2ce4) + *(int *)(param_1 + 0x10cc) + *(int *)(param_1 + 0x2d1c)) = uVar1;
    return;
  }
  if (iVar9 == 2) {
    FUN_0035f418(param_1,0,*param_3,*param_4,1,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),*param_6,0);
    FUN_0035f418(param_1,0,param_3[1],param_4[1],1,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),param_6[1],1);
  }
  else if (iVar9 == 0) {
    FUN_0035f418(param_1,param_2,param_3[1],param_4[1],param_5,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),param_6[1],1);
    if (param_2 == 3 || param_5 != 0) {
      FUN_0035f418(param_1,0,*param_3,*param_4,1,*(undefined4 *)(param_1 + 0x1e78),
                   *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0,0);
      return;
    }
  }
  else {
    FUN_0035f418(param_1,param_2,*param_3,*param_4,param_5,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),*param_6,0);
    if (param_2 == 3 || param_5 != 0) {
      FUN_0035f418(param_1,0,param_3[1],param_4[1],1,*(undefined4 *)(param_1 + 0x1e78),
                   *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0,1);
      return;
    }
  }
  return;
}
