// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415331ac、FUN_41531776、FUN_41533136、FUN_4152f1e0、FUN_4152e6c0。
// 名称：FUN_41533220
// 地址：0x41533220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41533220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  FUN_415331ac(param_1,4,param_3,param_4,param_1,param_2,param_3,param_4);
  uVar1 = FUN_41531776(param_1,2,1,0,0x200,0xdc00);
  FUN_41533136(param_1,4);
  uVar2 = FUN_4152f1e0(param_1);
  FUN_4152e6c0(uVar1,uVar2);
  FUN_41530a3a(param_1,9,3,0,0x106,2);
  FUN_41530860(param_1,0x19,6,0,6,0,0x200,2);
  FUN_41530860(param_1,0x1e,1,0,1,0,0x200,0x3ff);
  FUN_41530860(param_1,0x21,1,0,1,0,0x200,10);
  FUN_41530860(param_1,0x1e,3,0,3,0,0x200,0x3ff);
  FUN_41530860(param_1,0x1f,1,0,1,0,3,0);
  FUN_41530a3a(param_1,6,3,0,0x200,2);
  FUN_41530860(param_1,0x19,1,0,1,0,0x200,0x10000);
  FUN_41533136(param_1,4);
  return;
}
