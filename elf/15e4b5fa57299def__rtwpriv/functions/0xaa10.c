// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_0000a658、FUN_0000c134，操作全局量 LAB_0000aa0c_1。
// 名称：FUN_0000aa10
// 地址：0xaa10
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000aa10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_94;
  undefined4 local_90;
  undefined1 auStack_8c [20];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined2 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 *local_50;
  undefined4 *local_44;
  undefined4 local_30;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_44 = &local_94;
  local_94 = 0;
  local_90 = 0;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00008f78(auStack_8c,0,0x14);
  local_78 = 0x4000;
  local_68 = 4;
  local_74 = param_1;
  local_64 = param_1;
  local_70 = FUN_0000a658(param_1);
  local_30 = 0;
  local_50 = &LAB_0000aa0c_1;
  local_60 = local_70;
  FUN_0000c134(&local_74,param_2,&uStack_8);
  return;
}
