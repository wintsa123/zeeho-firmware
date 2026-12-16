// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bb44
// 地址：0x3bb44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bb44(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_3 == 0) && (-1 < *(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c)) &&
      (iVar1 = **(int **)(param_1 + 4), 0x303 < iVar1 && iVar1 != 0x10000)) &&
     (*(int *)(param_1 + 0x8c) == 0)) {
    FUN_00042048(param_1,0x6d,0x1f1,0x70,"ssl/statem/extensions.c",0x4e8);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
