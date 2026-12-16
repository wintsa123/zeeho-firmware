// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004449c，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x50 处的函数指针间接调用。
// 名称：FUN_00044590
// 地址：0x44590
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00044590(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_30 [12];
  uint local_24;
  ushort local_20;
  ushort local_1e;

  (**(code **)(param_1 + 0x50))(param_1,param_2,auStack_30);
  if (local_20 < local_24) {
    uVar1 = *(uint *)((uint)local_1e + param_2 + -4);
    FUN_0004449c(*(undefined4 *)(param_1 + 0x34),
                 uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18,3,*(undefined4 *)(param_1 + 0x54),param_3);
    return;
  }
  return;
}
