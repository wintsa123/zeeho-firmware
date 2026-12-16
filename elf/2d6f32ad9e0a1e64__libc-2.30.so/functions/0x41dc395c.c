// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8。
// 名称：FUN_41dc395c
// 地址：0x41dc395c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc395c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + -4) & 0xfffffff8;
  uVar4 = (param_1 - 8U >> 0xb ^ param_1 - 8U >> 3) & 0xff;
  if (uVar4 == 1) {
    uVar4 = 2;
  }
  if ((int)(*(uint *)(param_1 + -4) << 0x1e) < 0) {
    iVar2 = uVar1 - 8;
  }
  else {
    iVar2 = uVar1 - 4;
  }
  for (uVar1 = iVar2 - 1; param_2 < uVar1; uVar1 = uVar1 - uVar3) {
    uVar3 = uVar1 - param_2;
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    if (uVar3 == uVar4) {
      uVar3 = uVar4 - 1;
    }
    *(char *)(param_1 + uVar1) = (char)uVar3;
  }
  *(char *)(param_1 + param_2) = (char)uVar4;
  return;
}
