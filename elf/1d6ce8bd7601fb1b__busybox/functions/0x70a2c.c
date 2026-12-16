// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007042c、FUN_00070448，使用字符串 "ETHTOOL_GLINK"，根据条件分支处理，返回处理结果。
// 名称：FUN_00070a2c
// 地址：0x70a2c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00070a2c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  int local_2c;
  undefined1 auStack_28 [16];
  undefined1 *local_18;

  FUN_0007042c(auStack_28);
  local_30 = 10;
  local_18 = (undefined1 *)&local_30;
  iVar1 = FUN_00070448(0x8946,auStack_28,"ETHTOOL_GLINK");
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    if (local_2c != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
