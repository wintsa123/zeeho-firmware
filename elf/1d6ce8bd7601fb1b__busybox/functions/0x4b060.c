// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004aff8，操作全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004b060
// 地址：0x4b060
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004b060(void)

{
  uint uVar1;
  uint uVar2;

  if (*DAT_000d9a80 == 0) {
    uVar2 = 0x20008;
  }
  else {
    uVar2 = 0x2800e;
    if (DAT_000d9a80[0xd] != 0) {
      uVar2 = 0x72800e;
    }
  }
  uVar1 = DAT_000d9a80[0x2b];
  if (uVar1 == uVar2) {
    return;
  }
  DAT_000d9a80[0x2b] = uVar2;
  FUN_0004aff8(uVar2 & ~uVar1);
  return;
}
