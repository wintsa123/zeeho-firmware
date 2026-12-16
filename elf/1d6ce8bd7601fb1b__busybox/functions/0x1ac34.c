// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055d88、FUN_00055e08、FUN_0005546c，使用字符串 "%s: %s"。
// 名称：FUN_0001ac34
// 地址：0x1ac34
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001ac34(void)

{
  FUN_00055d88("%s: %s");
  FUN_00055e08();
                    /* WARNING: Subroutine does not return */
  FUN_0005546c(4);
}
