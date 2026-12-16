// 功能：实现 trie_state_walk：处理相关业务逻辑；调用 FUN_00012068、FUN_000117b0、FUN_000111d4、FUN_00010e08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：trie_state_walk
// 地址：0x11d34
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int trie_state_walk(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_00012068(*(undefined4 *)*param_1);
  if (*(short *)((int)param_1 + 10) != 0) {
    iVar2 = FUN_000117b0(*(undefined4 *)(*param_1 + 8),param_1[1],param_1 + 2,uVar1);
    return iVar2;
  }
  iVar2 = FUN_000111d4(*(undefined4 *)(*param_1 + 4),param_1 + 1,uVar1);
  if ((iVar2 != 0) && (iVar3 = FUN_00010e08(*(undefined4 *)(*param_1 + 4),param_1[1]), iVar3 < 0)) {
    iVar3 = FUN_00010e08(*(undefined4 *)(*param_1 + 4),param_1[1]);
    param_1[1] = -iVar3;
    param_1[2] = 0x10000;
  }
  return iVar2;
}
