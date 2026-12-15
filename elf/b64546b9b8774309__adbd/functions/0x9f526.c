// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ef16、FUN_00029df8、FUN_0002a054、FUN_0002e358，使用字符串 "ec_print.c"，根据条件分支处理。
// 名称：FUN_0009f526
// 地址：0x9f526
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0009f526(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_0008ef16(param_1,param_2,param_3,0,0,param_5);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_00029df8(iVar1,"ec_print.c",0x49);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = FUN_0008ef16(param_1,param_2,param_3,iVar2,iVar1,param_5);
      if (iVar3 == 0) {
        FUN_0002a054(iVar2);
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0002e358(iVar2,iVar1,param_4);
        FUN_0002a054(iVar2);
      }
    }
  }
  return uVar4;
}
