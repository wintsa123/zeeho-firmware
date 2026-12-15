// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cdd8
// 地址：0x1cdd8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cdd8(int param_1,int param_2)

{
  int *piVar1;

  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + (param_2 + 0x48) * 4), piVar1 != (int *)0x0))
  {
    while( true ) {
      if ((*(uint *)(*piVar1 + 4) & 2) != 0) {
        return 1;
      }
      if ((int)(*(uint *)(*piVar1 + 4) << 0x1f) < 0) break;
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}
