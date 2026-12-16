// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cd8c
// 地址：0x1cd8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

byte FUN_0001cd8c(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;

  piVar1 = *(int **)(*(int *)(param_1 + 0xc) + (param_2 + 0x48) * 4);
  if (piVar1 == (int *)0x0) {
    bVar2 = 0;
  }
  else {
    while( true ) {
      bVar2 = *(byte *)(piVar1 + 5) & 1;
      if ((*(byte *)(piVar1 + 5) & 1) != 0) {
        return 1;
      }
      if (*(int *)(*piVar1 + 4) << 0x1f < 0) break;
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return bVar2;
}
