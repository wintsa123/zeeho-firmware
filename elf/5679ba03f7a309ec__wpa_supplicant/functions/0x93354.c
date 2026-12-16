// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093260、FUN_000256e6，操作全局量 LAB_000932ac_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00093354
// 地址：0x93354
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00093354(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 auStack_14 [2];

  iVar1 = FUN_00093260(param_1,&local_18,auStack_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000256e6(local_18,auStack_14[0],&LAB_000932ac_1,param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}
