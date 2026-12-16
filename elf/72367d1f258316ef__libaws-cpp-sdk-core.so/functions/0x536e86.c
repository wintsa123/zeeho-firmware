// 功能：s2n 是否 early dataio；入参 param_1，主要调用 FUN_004acf80，并写入 p1+0x68、p1+0xc7c 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00536e86
// 地址：0x536e86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00536e86(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004acf80(param_1);
  if (iVar1 == 0x14) {
    uVar2 = 0;
  }
  else if ((((*(byte *)(param_1 + 1) & 4) == 0) &&
           (((*(int *)(param_1 + 0x68) != 1 || (*(int *)(param_1 + 0xc7c) != 1)) &&
            (*(int *)(param_1 + 0xc7c) != 3)))) && (*(int *)(param_1 + 0xc7c) != 5)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
