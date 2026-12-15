// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_4152f1e0、FUN_41530860、FUN_41531776、FUN_4152e6c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41534e56
// 地址：0x41534e56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41534e56(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_3c;
  undefined4 local_2c [2];

  uVar7 = *param_1;
  local_2c[0] = 0;
  if (param_2 == 0 && param_3 == 0) {
    uVar4 = 0;
    if (param_1[0x1a] - 1 < 2) {
      bVar1 = true;
    }
    else if ((int)param_1[0x1b] < 0x100) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else if (param_3 == 0) {
    bVar1 = false;
    uVar4 = 0;
  }
  else {
    FUN_41530a3a(uVar7,6,5,0,6,0);
    if ((param_1[0x1a] == 0) && (0xff < (int)param_1[0x1b])) {
      uVar2 = FUN_4152f1e0(uVar7);
      FUN_41530860(uVar7,0x19,6,0,6,0,0x200,2);
      uVar4 = FUN_41531776(uVar7,3,6,0,7,0);
      FUN_41530a3a(uVar7,9,1,0,0x106,0xfffffffe);
      FUN_41530a3a(uVar7,9,3,0,0x106,0);
      uVar3 = FUN_41531776(uVar7,1,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
      FUN_4152e6c0(uVar3,uVar2);
      uVar3 = FUN_41531776(uVar7,1,3,0,0x200,*(undefined1 *)(param_1 + 0x1b));
      FUN_4152e6c0(uVar3,uVar2);
      uVar2 = FUN_4152f1e0(uVar7);
      FUN_4152e6c0(uVar4,uVar2);
      FUN_41530860(uVar7,0x1b,0x10b,param_1[0xc],6,0,0x200,2);
    }
    else {
      uVar4 = FUN_41531776(uVar7,3,6,0,7,0);
      uVar2 = FUN_4152f1e0(uVar7);
      FUN_41530a3a(uVar7,6,0x10b,param_1[0xc],6,0);
      FUN_41531ee2(param_1);
      FUN_41534da4(param_1,param_1[0x1a],local_2c,1);
      uVar3 = FUN_41531776(uVar7,2,6,0,7,0);
      FUN_4152e6c0(uVar3,uVar2);
      uVar2 = FUN_4152f1e0(uVar7);
      FUN_4152e6c0(uVar4,uVar2);
      FUN_41530a3a(uVar7,6,0x10b,param_1[0xc],6,0);
      uVar2 = local_2c[0];
      uVar3 = FUN_4152f1e0(uVar7);
      FUN_4152e6d4(uVar2,uVar3);
    }
    bVar1 = false;
    FUN_41530a3a(uVar7,6,6,0,5,0);
  }
  uVar2 = FUN_415316a8(uVar7,0x16);
  if (bVar1) {
    uVar3 = FUN_4152f1e0(uVar7);
    FUN_41530860(uVar7,0x19,6,0,6,0,0x200,2);
    uVar4 = FUN_41531776(uVar7,3,6,0,7,0);
    FUN_41530a3a(uVar7,9,1,0,0x106,0);
    FUN_41530860(uVar7,0x21b,0,0,1,0,0x200,*(undefined1 *)(param_1 + 0x1b));
    FUN_415337c2(uVar7,6,1,0,0);
    FUN_41530860(uVar7,0x21,1,0,1,0,0x200,1);
    FUN_41530860(uVar7,0x19,6,0,6,0,1,0);
    local_3c = FUN_415316a8(uVar7,0x16);
  }
  else {
    uVar3 = 0;
    local_3c = 0;
  }
  uVar5 = FUN_4152f1e0(uVar7);
  if ((param_1[0x41] != 0 || bVar1) && (FUN_41530a3a(uVar7,9,1,0,0x106,0), bVar1)) {
    uVar6 = FUN_41531776(uVar7,0,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
    FUN_4152e6c0(uVar6,uVar3);
  }
  FUN_41530860(uVar7,0x19,6,0,6,0,0x200,2);
  if (param_1[0x41] != 0) {
    uVar3 = FUN_41531776(uVar7,2,1,0,0x200,0xd800);
    FUN_41530860(uVar7,0x1e,1,0,1,0,0x200,0xfc00);
    FUN_41530860(uVar7,0x21b,0,0,1,0,0x200,0xd800);
    FUN_415337c2(uVar7,6,1,0,0);
    FUN_41530860(uVar7,0x21,1,0,1,0,0x200,1);
    FUN_41530860(uVar7,0x19,6,0,6,0,1,0);
    uVar6 = FUN_4152f1e0(uVar7);
    FUN_4152e6c0(uVar3,uVar6);
  }
  uVar3 = FUN_4152f1e0(uVar7);
  FUN_4152e6c0(uVar2,uVar3);
  if (bVar1) {
    uVar2 = FUN_4152f1e0(uVar7);
    FUN_4152e6c0(uVar4,uVar2);
    uVar7 = FUN_4152f1e0(uVar7);
    FUN_4152e6c0(local_3c,uVar7);
  }
  return uVar5;
}
