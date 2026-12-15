// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000264fc、FUN_0002a054、FUN_00029df8、memcpy，使用字符串 "tasn_utl.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000265c4
// 地址：0x265c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000265c4(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_000264fc(param_1,param_4);
  if (piVar1 == (int *)0x0) {
    uVar3 = 1;
  }
  else {
    if (*piVar1 != 0) {
      FUN_0002a054(*piVar1);
    }
    iVar2 = FUN_00029df8(param_3,"tasn_utl.c",0xaf);
    *piVar1 = iVar2;
    if (*piVar1 == 0) {
      uVar3 = 0;
    }
    else {
      memcpy((void *)*piVar1,param_2,param_3);
      piVar1[1] = param_3;
      piVar1[2] = 0;
      uVar3 = 1;
    }
  }
  return uVar3;
}
