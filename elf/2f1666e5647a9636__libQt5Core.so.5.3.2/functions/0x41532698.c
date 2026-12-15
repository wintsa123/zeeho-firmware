// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_41531776、FUN_4152f22a、FUN_41530860、FUN_415316a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41532698
// 地址：0x41532698
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41532698(undefined4 *param_1,short *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort uVar7;

  uVar7 = *param_2 - 0x71;
  uVar4 = *param_1;
  if (uVar7 < 2) {
    iVar6 = (uint)(ushort)param_2[1] << 1;
    FUN_41530a3a(uVar4,6,1,0,0x10b,param_1[7] + (uint)(ushort)param_2[1] * 8);
    if ((param_4 != 0) && (param_1[0x40] == 0)) {
      uVar1 = FUN_41531776(uVar4,0,1,0,0x10b,param_1[7] + 4);
      FUN_4152f22a(uVar4,param_3,uVar1);
    }
  }
  else {
    iVar6 = 0;
    FUN_41530a3a(uVar4,6,1,0,0x103,0);
  }
  if ((param_1[0x41] == 0) || (*param_2 != 0x72)) {
    if (uVar7 < 2) {
      iVar6 = param_1[7] + (iVar6 + 1) * 4;
      uVar1 = 0x10b;
    }
    else {
      iVar6 = 4;
      uVar1 = 0x103;
    }
    FUN_41530860(uVar4,0x21b,3,0,uVar1,iVar6,1,0);
    if (param_4 != 0) {
      param_4 = FUN_415316a8(uVar4,0);
    }
    FUN_41530860(uVar4,0x19,6,0,6,0,3,0);
    uVar1 = FUN_41531776(uVar4,4,6,0,7,0);
    if (param_1[0x13] == 0) {
      FUN_4152f22a(uVar4,param_3,uVar1);
    }
    if (*param_2 == 0x71) {
      puVar5 = param_1 + 0x3d;
    }
    else {
      puVar5 = param_1 + 0x3e;
    }
    uVar2 = FUN_415316a8(uVar4,0x17);
    FUN_4152f22a(uVar4,puVar5,uVar2);
    uVar2 = FUN_41531776(uVar4,1,3,0,0x200,0);
    FUN_4152f22a(uVar4,param_3,uVar2);
    if (param_1[0x13] != 0) {
      uVar2 = FUN_415316a8(uVar4,0x16);
      uVar3 = FUN_4152f1e0(uVar4);
      FUN_4152e6c0(uVar1,uVar3);
      FUN_41530860(uVar4,0x1b,3,0,3,0,6,0);
      FUN_41530860(uVar4,0x19,3,0,3,0,7,0);
      uVar1 = FUN_41531776(uVar4,0,3,0,0x200,0);
      FUN_41530a3a(uVar4,6,6,0,7,0);
      if (*param_2 == 0x71) {
        puVar5 = param_1 + 0x3d;
      }
      else {
        puVar5 = param_1 + 0x3e;
      }
      uVar3 = FUN_415316a8(uVar4,0x17);
      FUN_4152f22a(uVar4,puVar5,uVar3);
      uVar3 = FUN_41531776(uVar4,1,3,0,0x200,0);
      FUN_4152f22a(uVar4,param_3,uVar3);
      uVar3 = FUN_4152f1e0(uVar4);
      FUN_4152e6c0(uVar1,uVar3);
      FUN_4153227e(param_1,0);
      uVar1 = FUN_415316a8(uVar4,0x16);
      FUN_4152f22a(uVar4,param_3,uVar1);
      uVar1 = FUN_4152f1e0(uVar4);
      FUN_4152e6c0(uVar2,uVar1);
    }
  }
  else {
    if (uVar7 < 2) {
      uVar1 = 0x10b;
      iVar6 = param_1[7] + (iVar6 + 1) * 4;
    }
    else {
      iVar6 = 4;
      uVar1 = 0x103;
    }
    FUN_41530a3a(uVar4,6,3,0,uVar1,iVar6);
    if (param_4 != 0) {
      param_4 = FUN_41531776(uVar4,0,1,0,3,0);
    }
    FUN_41530a3a(uVar4,6,0x10b,0,2,0);
    FUN_41530a3a(uVar4,6,2,0,9,0);
    FUN_41530a3a(uVar4,6,0x102,0x14,6,0);
    FUN_4153264a(uVar4,0x1b,0x4152e505);
    FUN_41530a3a(uVar4,6,2,0,0x10b,0);
    if (param_1[0x13] == 0) {
      uVar1 = FUN_41531776(uVar4,5,1,0,0x200,1);
      FUN_4152f22a(uVar4,param_3,uVar1);
    }
    else {
      uVar1 = FUN_41531776(uVar4,0,1,0,0x200,0);
      FUN_4152f22a(uVar4,param_3,uVar1);
      uVar1 = FUN_41531776(uVar4,1,1,0,0x200,1);
      FUN_4153227e(param_1,0);
      uVar2 = FUN_415316a8(uVar4,0x16);
      FUN_4152f22a(uVar4,param_3,uVar2);
      uVar2 = FUN_4152f1e0(uVar4);
      FUN_4152e6c0(uVar1,uVar2);
    }
    FUN_41530a3a(uVar4,6,6,0,1,0);
  }
  if (param_4 == 0) {
    return;
  }
  if (param_5 == 0) {
    uVar4 = FUN_4152f1e0(uVar4);
    FUN_4152e6c0(param_4,uVar4);
    return;
  }
  FUN_4152f22a(uVar4,param_3,param_4);
  return;
}
