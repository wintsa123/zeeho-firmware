// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029d9c、FUN_0001a764，操作全局量 DAT_0004f5b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000249d8
// 地址：0x249d8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000249d8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(ushort *)(param_2 + 8) - 0x14;
  if (uVar2 < 0x3ed) {
    uVar1 = FUN_00029d9c(*(undefined4 *)(param_2 + 0xc),param_2,0x10);
    uVar1 = FUN_00029d9c(uVar1,&DAT_0004f5b8,4);
    uVar1 = FUN_00029d9c(uVar1,param_2 + 0x14,uVar2);
    FUN_0001a764(param_1,*(undefined4 *)(param_2 + 0x10),uVar1,0,*(undefined4 *)(param_2 + 0x10),0);
  }
  return;
}
