// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007042c、FUN_00070448，使用字符串 "SIOCDEVPRIVATE"，根据条件分支处理，返回处理结果。
// 名称：FUN_00070a68
// 地址：0x70a68
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00070a68(void)

{
  int iVar1;
  undefined1 auStack_28 [18];
  undefined2 local_16;
  ushort local_12;

  FUN_0007042c(auStack_28);
  iVar1 = FUN_00070448(0x89f0,auStack_28,"SIOCDEVPRIVATE");
  if (-1 < iVar1) {
    local_16 = 1;
    iVar1 = FUN_00070448(0x89f1,auStack_28,"SIOCDEVPRIVATE+1");
    if (-1 < iVar1) {
      return (local_12 & 7) >> 2;
    }
  }
  return 0xffffffff;
}
