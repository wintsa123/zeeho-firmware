// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100c0c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4100c5c4
// 地址：0x4100c5c4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100c5c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  do {
    while (iVar1 = (uint)*(byte *)(param_1 + 0x199) << 0x1e, iVar1 < 0) {
      param_1 = *(int *)(param_1 + 0xc);
      if (param_1 == 0) {
        return uVar2;
      }
    }
    iVar1 = FUN_4100c0c8(param_1,param_2,param_3,iVar1,param_4);
    param_1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  } while (param_1 != 0);
  return uVar2;
}
