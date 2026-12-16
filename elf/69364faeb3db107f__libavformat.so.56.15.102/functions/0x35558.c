// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035558
// 地址：0x35558
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

size_t FUN_00035558(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint __n;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  uVar1 = piVar2[3];
  if (uVar1 < (uint)piVar2[2]) {
    __n = piVar2[2] - uVar1;
    if (param_3 <= __n) {
      __n = param_3;
    }
    memcpy(param_2,(void *)(uVar1 + *piVar2),__n);
    piVar2[3] = piVar2[3] + __n;
  }
  else {
    __n = 0xdfb9b0bb;
  }
  return __n;
}
