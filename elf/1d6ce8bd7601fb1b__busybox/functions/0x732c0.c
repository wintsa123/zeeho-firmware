// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073230，操作全局量 DAT_000d9a80、LAB_000b7aea_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000732c0
// 地址：0x732c0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000732c0(void)

{
  undefined4 uVar1;

  if ((*DAT_000d9a80 < 2) && (DAT_000d9a80[0xb] == 0)) {
    FUN_00073230(&LAB_000b7aea_1);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
