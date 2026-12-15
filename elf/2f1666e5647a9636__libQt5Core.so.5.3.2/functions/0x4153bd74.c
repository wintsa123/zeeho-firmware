// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415331ac、FUN_41530a3a、FUN_41531776、FUN_41535224、FUN_41531d2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153bd74
// 地址：0x4153bd74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153bd74(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_2c [2];

  uVar4 = *param_1;
  local_2c[0] = 0;
  FUN_415331ac(uVar4,0x10b);
  FUN_41530a3a(uVar4,6,1,0,9,0);
  FUN_41530a3a(uVar4,6,1,0,0x101,8);
  FUN_41530a3a(uVar4,6,0x10b,4,0x200,0);
  uVar1 = FUN_41531776(uVar4,5,6,0,1,0);
  FUN_41535224(param_1);
  FUN_41531d2c(param_1);
  FUN_41531ee2(param_1);
  if (param_1[0x42] == 0) {
    uVar2 = FUN_41531776(uVar4,4,1,0,0x200,0xff);
    FUN_41530a3a(uVar4,7,1,0,0x101,param_1[0x1e]);
    FUN_41530860(uVar4,0x22,1,0,1,0,0x200,4);
    FUN_41530860(uVar4,0x1e,1,0,1,0,0x200,1);
    FUN_41530a3a(uVar4,6,0x10b,4,1,0);
    uVar3 = FUN_4152f1e0(uVar4);
    FUN_4152e6c0(uVar2,uVar3);
  }
  else {
    FUN_41530a3a(uVar4,6,3,0,0x200,1);
    uVar2 = FUN_41531776(uVar4,0,1,0,0x200,0x5f);
    uVar3 = FUN_415316a8(uVar4,0x17);
    FUN_4152f22a(uVar4,param_1 + 0x44,uVar3);
    FUN_41530860(uVar4,0x1b,1,0,1,0,0x200,5);
    FUN_41530860(uVar4,0x81b,0,0,1,0,0x200,4);
    FUN_415337c2(uVar4,6,3,0,5);
    FUN_41530860(uVar4,0x1b,1,0,1,0,0x200,8);
    FUN_41530860(uVar4,0x81b,0,0,1,0,0x200,2);
    FUN_415337c2(uVar4,0x1f,3,3,5);
    uVar3 = FUN_4152f1e0(uVar4);
    FUN_4152e6c0(uVar2,uVar3);
    FUN_41530a3a(uVar4,6,0x10b,4,3,0);
  }
  uVar2 = FUN_4152f1e0(uVar4);
  FUN_4152e6c0(uVar1,uVar2);
  FUN_41530a3a(uVar4,6,3,0,0x200,0);
  FUN_415321a4(param_1,local_2c);
  FUN_41532322(param_1);
  if (param_1[0x42] == 0) {
    FUN_41530a3a(uVar4,6,3,0,0x200,0);
    uVar1 = FUN_41531776(uVar4,4,1,0,0x200,0xff);
    FUN_41530a3a(uVar4,7,3,0,0x101,param_1[0x1e]);
    FUN_41530860(uVar4,0x22,3,0,3,0,0x200,4);
    FUN_41530860(uVar4,0x1e,3,0,3,0,0x200,1);
  }
  else {
    FUN_41530a3a(uVar4,6,3,0,0x200,1);
    uVar1 = FUN_41531776(uVar4,0,1,0,0x200,0x5f);
    uVar2 = FUN_415316a8(uVar4,0x17);
    FUN_4152f22a(uVar4,param_1 + 0x44,uVar2);
    FUN_41530860(uVar4,0x1b,1,0,1,0,0x200,5);
    FUN_41530860(uVar4,0x81b,0,0,1,0,0x200,4);
    FUN_415337c2(uVar4,6,3,0,5);
    FUN_41530860(uVar4,0x1b,1,0,1,0,0x200,8);
    FUN_41530860(uVar4,0x81b,0,0,1,0,0x200,2);
    FUN_415337c2(uVar4,0x1f,3,3,5);
  }
  uVar2 = FUN_4152f1e0(uVar4);
  FUN_4152e6c0(uVar1,uVar2);
  uVar1 = local_2c[0];
  uVar2 = FUN_4152f1e0(uVar4);
  FUN_4152e6d4(uVar1,uVar2);
  FUN_41530860(uVar4,0x220,0,0,3,0,0x10b,4);
  FUN_41533136(uVar4,0x10b);
  return;
}
