// 功能：实现 trie_state_clone：复制、移动或整理数据；调用 malloc，根据条件分支处理。
// 名称：trie_state_clone
// 地址：0x11d00
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void trie_state_clone(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar2 = param_1[2];
  puVar1 = malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar4;
    puVar1[1] = uVar3;
    puVar1[2] = uVar2;
  }
  return;
}
