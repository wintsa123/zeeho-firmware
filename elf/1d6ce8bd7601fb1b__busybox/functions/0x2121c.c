// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021194，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002121c
// 地址：0x2121c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002121c(void)

{
  uint uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar2;

  uVar2 = FUN_00021194();
  uVar1 = (uint)uVar2;
  if ((*DAT_000d9a80 < uVar1) && (*(char *)(uVar1 - 1) == '\n')) {
    uVar1 = uVar1 - 1;
  }
  FUN_00021194(uVar1,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,in_r3);
  return;
}
