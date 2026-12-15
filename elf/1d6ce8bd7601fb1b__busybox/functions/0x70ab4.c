// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007042c、FUN_00070448，使用字符串 "SIOCGMIIPHY"，根据条件分支处理，返回处理结果。
// 名称：FUN_00070ab4
// 地址：0x70ab4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00070ab4(void)

{
  int iVar1;
  undefined1 auStack_28 [18];
  undefined2 local_16;
  ushort local_12;

  FUN_0007042c(auStack_28);
  iVar1 = FUN_00070448(0x8947,auStack_28,"SIOCGMIIPHY");
  if (-1 < iVar1) {
    local_16 = 1;
    iVar1 = FUN_00070448(0x8948,auStack_28,"SIOCGMIIREG");
    if (-1 < iVar1) {
      return (local_12 & 7) >> 2;
    }
  }
  return 0xffffffff;
}
