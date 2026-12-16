// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8，操作全局量 DAT_000d9d1c，根据条件分支处理，返回处理结果。
// 名称：FUN_000829fc
// 地址：0x829fc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000829fc(void)

{
  if (DAT_000d9d1c == 0) {
    DAT_000d9d1c = FUN_000859b8(0x100);
  }
  return DAT_000d9d1c;
}
