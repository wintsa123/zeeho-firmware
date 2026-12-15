// 功能：内部辅助逻辑：调用 FUN_0055440a，写入 p1+0xc、p1+0x10；入参 param_1，返回单字节标志/状态。
// 名称：FUN_00554594
// 地址：0x554594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00554594(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  uint local_10 [2];

  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    local_10[0] = 0;
    iVar1 = FUN_0055440a(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),local_10);
    if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) != 0)) ||
       ((*(int *)(param_1 + 4) != 0 &&
        ((*(int *)(param_1 + 4) != 0 && (*(int *)(param_1 + 0x10) == 0)))))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((((iVar1 != 0) || (*(uint *)(param_1 + 4) < local_10[0])) || (!bVar2)) ||
       (*(int *)(param_1 + 0xc) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
