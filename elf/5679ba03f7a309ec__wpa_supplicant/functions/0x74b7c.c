// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020e90、FUN_0007568c、FUN_0007583c、FUN_00075870，使用字符串 "WPS: Building Message WSC_NACK"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00074b7c
// 地址：0x74b7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00074b7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_000204c8(2,"WPS: Building Message WSC_NACK",param_3,param_4,param_1,param_2,param_3);
  iVar1 = FUN_00020e90(1000);
  if ((iVar1 != 0) &&
     ((((iVar2 = FUN_0007568c(), iVar2 != 0 || (iVar2 = FUN_0007583c(iVar1,0xe), iVar2 != 0)) ||
       (iVar2 = FUN_00075870(param_1,iVar1), iVar2 != 0)) ||
      (((iVar2 = FUN_000758a4(param_1,iVar1), iVar2 != 0 ||
        (iVar2 = FUN_000755e4(iVar1,*(undefined2 *)(param_1 + 0x290)), iVar2 != 0)) ||
       (iVar2 = FUN_000756cc(iVar1,0,0,0,0), iVar2 != 0)))))) {
    FUN_00020f40(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
