// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_4152f1e0、FUN_41531776、FUN_41532116、FUN_4152e6c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41534b0c
// 地址：0x41534b0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41534b0c(undefined4 *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  int local_4c;
  byte abStack_48 [31];
  char local_29;

  uVar8 = *param_1;
  iVar7 = 0;
  local_4c = 0;
  pbVar6 = abStack_48;
  do {
    pbVar1 = (byte *)(iVar7 + param_2);
    iVar7 = iVar7 + 1;
    *pbVar6 = ~*pbVar1;
    pbVar6 = pbVar6 + 1;
  } while (iVar7 != 0x20);
  if (param_3 != 0) {
    FUN_41530a3a(uVar8,6,4,0,7,0);
    FUN_41530a3a(uVar8,6,7,0,0x10b,param_1[0xc]);
  }
  uVar2 = FUN_4152f1e0(uVar8);
  uVar3 = FUN_41531776(uVar8,3,6,0,7,0);
  FUN_41530a3a(uVar8,9,1,0,0x106,0);
  if (param_1[0x41] != 0) {
    FUN_41530a3a(uVar8,6,5,0,1,0);
  }
  iVar7 = FUN_41532116(param_1,abStack_48,(uint)(int)local_29 >> 0x1f,&local_4c);
  if (iVar7 == 0) {
    uVar4 = FUN_41531776(uVar8,2,1,0,0x200,0xff);
    FUN_41530a3a(uVar8,6,1,0,0x200,0xff);
    uVar5 = FUN_4152f1e0(uVar8);
    FUN_4152e6c0(uVar4,uVar5);
    FUN_41530860(uVar8,0x1e,3,0,1,0,0x200,7);
    FUN_41530860(uVar8,0x22,1,0,1,0,0x200,3);
    FUN_41530a3a(uVar8,7,1,0,0x101,param_2);
    FUN_41530860(uVar8,0x21,3,0,0x200,1,3,0);
    FUN_41530860(uVar8,0x21e,0,0,1,0,3,0);
    iVar7 = FUN_415316a8(uVar8,1);
  }
  else {
    iVar7 = 0;
  }
  if (param_1[0x41] != 0) {
    FUN_41530a3a(uVar8,6,1,0,5,0);
  }
  FUN_41530860(uVar8,0x19,6,0,6,0,0x200,2);
  if (param_1[0x41] != 0) {
    uVar4 = FUN_41531776(uVar8,2,1,0,0x200,0xd800);
    FUN_4152e6c0(uVar4,uVar2);
    FUN_41530860(uVar8,0x1e,1,0,1,0,0x200,0xfc00);
    FUN_41530860(uVar8,0x21b,0,0,1,0,0x200,0xd800);
    FUN_415337c2(uVar8,6,1,0,0);
    FUN_41530860(uVar8,0x21,1,0,1,0,0x200,1);
    FUN_41530860(uVar8,0x19,6,0,6,0,1,0);
  }
  uVar4 = FUN_415316a8(uVar8,0x16);
  FUN_4152e6c0(uVar4,uVar2);
  if (iVar7 != 0) {
    uVar2 = FUN_4152f1e0(uVar8);
    FUN_4152e6c0(iVar7,uVar2);
  }
  iVar7 = local_4c;
  if (local_4c != 0) {
    uVar2 = FUN_4152f1e0(uVar8);
    FUN_4152e6d4(iVar7,uVar2);
  }
  uVar2 = FUN_4152f1e0(uVar8);
  FUN_4152e6c0(uVar3,uVar2);
  if (param_3 != 0) {
    FUN_41530a3a(uVar8,6,7,0,4,0);
  }
  return;
}
