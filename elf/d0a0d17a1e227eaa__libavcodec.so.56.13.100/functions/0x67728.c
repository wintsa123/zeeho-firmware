// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c1d18、FUN_00066868，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00067728
// 地址：0x67728
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00067728(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = param_4;
  iVar1 = FUN_002c1d18();
  if (*(char *)(iVar1 + 0x50) != '\0') {
    puVar3 = (undefined4 *)(param_3 + -4);
    iVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      FUN_00066868(param_1,param_2 + iVar2,*puVar3,param_4,iVar4);
      iVar2 = iVar2 + 1;
      param_4 = param_4 + 0x38;
    } while (iVar2 < (int)(uint)*(byte *)(iVar1 + 0x50));
  }
  return;
}
