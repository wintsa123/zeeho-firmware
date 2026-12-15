// 功能：实现 node_debug：输出日志或调试信息；调用 putchar、puts、node_iterator_create，使用字符串 "ROOT"，根据条件分支处理，包含循环遍历。
// 名称：node_debug
// 地址：0x16d60
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_debug(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x18); uVar3 = uVar3 + 1) {
    putchar(9);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    puts("ROOT");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      puts("NODE");
    }
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    puts("LEAF");
    return;
  }
  iVar1 = node_iterator_create(*(undefined4 *)(param_1 + 0x20));
  iVar2 = *(int *)(iVar1 + 0x38);
  while (iVar2 != 0) {
    node_debug();
    iVar2 = (**(code **)(iVar1 + 0x20))(iVar1);
  }
  return;
}
