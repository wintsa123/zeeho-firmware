// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005fb20、FUN_00020326、FUN_0002e2f2，使用字符串 "bn_ctx.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005f884
// 地址：0x5f884
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0005f884(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_0005fb20(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 1;
      FUN_00020326(3,0x74,0x6d,"bn_ctx.c",0x12a);
      iVar1 = 0;
    }
    else {
      FUN_0002e2f2(iVar1,0);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
