// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee、FUN_0002e2f2、FUN_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b12e
// 地址：0x8b12e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0008b12e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e0ee(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0002e2f2(param_1 + 0x14,0);
    uVar2 = FUN_0002dd30(param_2);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return iVar1 != 0;
}
