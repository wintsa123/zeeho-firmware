// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a740、FUN_0008a630，使用字符串 "/etc/shells"，并访问全局量 DAT_000d9dcc，根据条件分支处理。
// 名称：FUN_000851f8
// 地址：0x851f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000851f8(void)

{
  if (DAT_000d9dcc == 0) {
    DAT_000d9dcc = FUN_0008a740("/etc/shells",&DAT_000c66cd);
    if (DAT_000d9dcc == 0) {
      DAT_000d9dcc = FUN_0008a630("/bin/sh\n/bin/csh\n",0x11,&DAT_000c66dd);
    }
  }
  return;
}
