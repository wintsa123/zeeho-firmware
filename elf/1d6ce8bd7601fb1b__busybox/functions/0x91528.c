// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，读写参数对象字段，返回处理结果。
// 名称：FUN_00091528
// 地址：0x91528
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091528(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000976be(0x14);
  *(undefined4 *)(iVar1 + 4) = 0x3d;
  uVar2 = FUN_000976be(0xf4);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  return iVar1;
}
