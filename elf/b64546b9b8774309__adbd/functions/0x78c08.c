// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fa24、FUN_0003dcba、FUN_0009736e，使用字符串 "(%ld unused bits) "，并访问全局量 DAT_000c63d8，根据条件分支处理。
// 名称：FUN_00078c08
// 地址：0x78c08
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00078c08(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2[1] == 3) {
    iVar1 = FUN_0003fa24(param_1," (%ld unused bits)\n",param_2[3] & 7);
    if (iVar1 < 1) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_0003dcba(param_1,&DAT_000c63d8,param_3,param_2[1],param_4);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if ((*param_2 < 1) || (iVar1 = FUN_0009736e(param_1,param_2[2],*param_2,param_3 + 2), 0 < iVar1))
  {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
