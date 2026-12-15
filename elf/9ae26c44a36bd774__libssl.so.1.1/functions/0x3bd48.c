// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a16c、FUN_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bd48
// 地址：0x3bd48
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bd48(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0004a16c();
  uVar2 = 0;
  if ((iVar1 == 0) || (uVar2 = 1, *(int *)(param_2 + 4) == 0)) {
    return uVar2;
  }
  FUN_00042048(param_1,0x32,0x236,0x6e,"ssl/statem/extensions.c",0x4d4);
  return 0;
}
