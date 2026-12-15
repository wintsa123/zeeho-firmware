// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e2a6c、software_interrupt、FUN_000b943c，操作全局量 DAT_00189a0c、DAT_00189a08，根据条件分支处理，返回处理结果。
// 名称：FUN_000deae0
// 地址：0xdeae0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ulonglong FUN_000deae0(void)

{
  undefined4 local_11c;
  undefined1 auStack_118 [4];
  byte local_114;
  undefined1 auStack_98 [128];

  if ((DAT_00189a0c == 0 && DAT_00189a08 == 0) && (DAT_00189a10 == '\0')) {
    return (ulonglong)DAT_00189a08;
  }
  FUN_000e2a6c(auStack_118,0xff,0x80);
  local_114 = local_114 & 0xfe;
  software_interrupt(0);
  FUN_000b943c(&local_11c,0,0xde7fd,0);
  software_interrupt(0);
  return CONCAT44(auStack_98,local_11c);
}
