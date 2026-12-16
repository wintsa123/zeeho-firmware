// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6064，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a6100
// 地址：0xa6100
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined2 FUN_000a6100(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = *(undefined2 **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 2) {
    iVar1 = FUN_000a6064();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    *(undefined2 **)(param_1 + 8) = puVar2 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 2;
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 == 0) {
    return *puVar2;
  }
  return CONCAT11(*(undefined1 *)puVar2,*(undefined1 *)((int)puVar2 + 1));
}
