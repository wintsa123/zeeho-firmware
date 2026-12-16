// 功能：实现 inflateSyncPoint：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：inflateSyncPoint
// 地址：0x15a48
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint inflateSyncPoint(int param_1)

{
  int *piVar1;

  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0)) {
    return 0xfffffffe;
  }
  if (*piVar1 == 0xd) {
    return (uint)(piVar1[0xf] == 0);
  }
  return 0;
}
