// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00023e74、FUN_00023fdc、FUN_00023b94、FUN_00042048，使用字符串 "ssl/statem/extensions_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cbe4
// 地址：0x3cbe4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cbe4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x5d4) == 0) {
    return 2;
  }
  iVar1 = FUN_00023f2c(param_2,0xff01,2);
  if ((((iVar1 == 0) || (iVar1 = FUN_00023e74(param_2,2), iVar1 == 0)) ||
      (iVar1 = FUN_00023fdc(param_2,*(int *)(param_1 + 0x7c) + 0x2b0,
                            *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x2f0),1), iVar1 == 0)) ||
     (iVar1 = FUN_00023b94(param_2), iVar1 == 0)) {
    FUN_00042048(param_1,0x50,0x1d9,0x44,"ssl/statem/extensions_clnt.c",0x1c);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
