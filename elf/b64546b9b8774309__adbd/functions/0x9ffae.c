// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043736、FUN_0002c2a0、FUN_0003e1ae、FUN_00020326、FUN_0003df08，使用字符串 "cms_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009ffae
// 地址：0x9ffae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ffae(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  FUN_00043736(&local_10,0,0,param_3);
  local_c = FUN_0002c2a0(local_10);
  local_20 = param_2;
  while( true ) {
    iVar1 = FUN_0003e1ae(local_20,0x208);
    if (iVar1 == 0) {
      FUN_00020326(0x2e,0x73,0x83,"cms_lib.c",0x194);
      return 0;
    }
    FUN_0003df08(iVar1,0x78,0,&local_14);
    uVar2 = FUN_000216f8(local_14);
    iVar3 = FUN_00021678(uVar2);
    if (local_c == iVar3) break;
    uVar2 = FUN_000216f8(local_14);
    iVar3 = FUN_00021690(uVar2);
    if (local_c == iVar3) break;
    local_20 = FUN_0003e212(iVar1);
  }
  FUN_00040f42(param_1,local_14);
  return 1;
}
