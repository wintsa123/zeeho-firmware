// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000144c0，读写参数对象字段。
// 名称：FUN_000133dc
// 地址：0x133dc
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000133dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;

  *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_2 + 4);
  uVar1 = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  uVar2 = FUN_000144c0((int)*(short *)(param_2 + 0xe),(int)*(short *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 0x15),uVar1,param_4);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  uVar2 = FUN_000144c0((int)*(short *)(param_2 + 0x12),(int)*(short *)(param_2 + 0x10),0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  return;
}
