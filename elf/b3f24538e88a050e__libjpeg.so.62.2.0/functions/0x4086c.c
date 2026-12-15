// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040384，操作全局量 DAT_0005724c、DAT_00057250，根据条件分支处理，返回处理结果。
// 名称：FUN_0004086c
// 地址：0x4086c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004086c(void)

{
  undefined4 uVar1;

  if (DAT_0005724c == 0xffffffff) {
    FUN_00040384();
  }
  uVar1 = 0;
  if (((DAT_0005724c & 0x10) != 0) && (uVar1 = 0, DAT_00057250 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
