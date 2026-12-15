// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e1ae、FUN_00020326、FUN_0003df08、FUN_000216f8、FUN_00021678，使用字符串 "pk7_doit.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000507f4
// 地址：0x507f4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000507f4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_10;

  local_10 = param_2;
  while( true ) {
    iVar1 = FUN_0003e1ae(local_10,0x208);
    if (iVar1 == 0) {
      FUN_00020326(0x21,0x7f,0x6c,"pk7_doit.c",0x286);
      return 0;
    }
    FUN_0003df08(iVar1,0x78,0,param_1);
    if (*param_1 == 0) break;
    uVar2 = FUN_000216f8(*param_1);
    iVar3 = FUN_00021678(uVar2);
    if (param_3 == iVar3) {
      return iVar1;
    }
    local_10 = FUN_0003e212(iVar1);
  }
  FUN_00020326(0x21,0x7f,0x44,"pk7_doit.c",0x28c);
  return 0;
}
