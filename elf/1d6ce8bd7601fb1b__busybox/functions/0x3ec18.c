// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000812b4、FUN_0009d046、FUN_000971b6、FUN_00097a30，使用字符串 "/sys/class/rtc/%s/device/power/wakeup"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003ec18
// 地址：0x3ec18
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ec18(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_88 [132];

  uVar1 = FUN_000812b4();
  FUN_0009d046(auStack_88,0x80,"/sys/class/rtc/%s/device/power/wakeup",uVar1);
  iVar2 = FUN_000971b6(auStack_88,auStack_88,0x80);
  if (iVar2 < 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00097a30(auStack_88,"enabled\n");
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
