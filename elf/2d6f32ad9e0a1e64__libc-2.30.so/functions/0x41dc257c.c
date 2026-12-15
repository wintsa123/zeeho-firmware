// 功能：实现 _IO_marker_delta：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。
// 名称：_IO_marker_delta
// 地址：0x41dc257c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_marker_delta(int param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = *(uint **)(param_1 + 4);
  if (puVar1 == (uint *)0x0) {
    return -1;
  }
  if ((*puVar1 & 0x100) == 0) {
    uVar2 = puVar1[3];
  }
  else {
    uVar2 = puVar1[2];
  }
  return *(int *)(param_1 + 8) - (puVar1[1] - uVar2);
}
