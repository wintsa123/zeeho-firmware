// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a55da，根据条件分支处理，使用常量 0x400，返回处理结果。
// 名称：FUN_00081c6c
// 地址：0x81c6c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined2 FUN_00081c6c(int param_1)

{
  undefined2 uVar1;

  if (param_1 - 1U < 10) {
    uVar1 = *(undefined2 *)(&DAT_000a55da + (param_1 - 1U) * 2);
  }
  else {
    uVar1 = 0x400;
  }
  return uVar1;
}
