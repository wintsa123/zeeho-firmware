// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057950、FUN_42054b18、FUN_42057994、FUN_42057d90，使用字符串 "profile \'"，并访问全局量 DAT_4206b150，根据条件分支处理。
// 名称：FUN_42054b28
// 地址：0x42054b28
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
FUN_42054b28(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 extraout_r1;
  undefined1 uVar4;
  undefined1 extraout_r1_00;
  undefined1 extraout_r1_01;
  uint uVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar6;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auStack_104 [24];
  undefined1 auStack_ec [200];

  if (param_2 != 0) {
    *(ushort *)(param_2 + 0x4a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  }
  iVar1 = FUN_42057950(auStack_ec,0xc4,0,"profile \'");
  uVar7 = param_4 >> 0x18;
  uVar2 = FUN_42057950(auStack_ec,iVar1 + 0x4f,iVar1,param_3);
  iVar1 = FUN_42057950(auStack_ec,0xc4,uVar2,&DAT_4206b150);
  bVar10 = 0x1f < uVar7;
  if (uVar7 != 0x20) {
    bVar10 = 8 < uVar7 - 0x30;
  }
  if ((!bVar10 || (uVar7 == 0x20 || uVar7 - 0x30 == 9)) || (iVar3 = FUN_42054b18(uVar7), iVar3 != 0)
     ) {
    uVar6 = (param_4 & 0xffffff) >> 0x10;
    uVar4 = (undefined1)(param_4 >> 0x10);
    bVar10 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar10 = 8 < uVar6 - 0x30;
    }
    if ((!bVar10 || (uVar6 == 0x20 || uVar6 - 0x30 == 9)) ||
       (iVar3 = FUN_42054b18(uVar6), uVar6 = extraout_r3_00, uVar4 = extraout_r1_00, iVar3 != 0)) {
      uVar5 = (param_4 & 0xffff) >> 8;
      uVar8 = (undefined1)(param_4 >> 8);
      bVar10 = 0x1f < uVar5;
      if (uVar5 != 0x20) {
        bVar10 = 8 < uVar5 - 0x30;
      }
      if ((!bVar10 || (uVar5 == 0x20 || uVar5 - 0x30 == 9)) ||
         (iVar3 = FUN_42054b18(uVar5), uVar5 = extraout_r2_00, uVar6 = extraout_r3_01,
         uVar4 = extraout_r1_01, iVar3 != 0)) {
        uVar9 = param_4 & 0xff;
        bVar10 = 0x1f < uVar9;
        if (uVar9 != 0x20) {
          bVar10 = 8 < uVar9 - 0x30;
        }
        if ((!bVar10 || (uVar9 == 0x20 || uVar9 - 0x30 == 9)) ||
           (iVar3 = FUN_42054b18(uVar9), uVar5 = extraout_r2, uVar6 = extraout_r3,
           uVar4 = extraout_r1, iVar3 != 0)) {
          if (0x5e < uVar7 - 0x20) {
            uVar7 = 0x3f;
          }
          if (0x5e < uVar6 - 0x20) {
            uVar4 = 0x3f;
          }
          auStack_ec[iVar1] = 0x27;
          if (0x5e < uVar5 - 0x20) {
            uVar8 = 0x3f;
          }
          auStack_ec[iVar1 + 2] = uVar4;
          iVar3 = iVar1 + 8;
          auStack_ec[iVar1 + 1] = (char)uVar7;
          auStack_ec[iVar1 + 3] = uVar8;
          if (0x5e < uVar9 - 0x20) {
            param_4 = 0x3f;
          }
          auStack_ec[iVar1 + 5] = 0x27;
          auStack_ec[iVar1 + 4] = (char)param_4;
          auStack_ec[iVar1 + 6] = 0x3a;
          auStack_ec[iVar1 + 7] = 0x20;
          goto LAB_42054bb8;
        }
      }
    }
  }
  uVar2 = FUN_42057994(auStack_104,auStack_ec,3,param_4);
  uVar2 = FUN_42057950(auStack_ec,0xc4,iVar1,uVar2);
  iVar3 = FUN_42057950(auStack_ec,0xc4,uVar2,&DAT_4206b154);
LAB_42054bb8:
  FUN_42057950(auStack_ec,0xc4,iVar3,param_5);
  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  FUN_42057d90(param_1,auStack_ec,uVar2);
  return 0;
}
