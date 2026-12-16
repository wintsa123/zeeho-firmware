// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_0009ee90、FUN_0009ea74、FUN_00080540、FUN_0008876c，使用字符串 "/dev/urandom"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080560
// 地址：0x80560
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080560(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  iVar1 = FUN_00085074("/dev/urandom",0,param_3,param_4,param_4);
  if (-1 < iVar1) {
    FUN_0009ee90(iVar1,param_1,0x10);
    FUN_0009ea74(iVar1);
  }
  FUN_00080540();
  FUN_0008876c();
  iVar1 = FUN_0009ecdc();
  while( true ) {
    pbVar3 = (byte *)(param_1 + -1);
    do {
      iVar2 = FUN_0008877c();
      pbVar3 = pbVar3 + 1;
      *pbVar3 = *pbVar3 ^ (byte)(iVar2 >> 5);
    } while (pbVar3 != (byte *)(param_1 + 0xf));
    if (iVar1 == 0) break;
    FUN_0008876c(iVar1);
    iVar1 = 0;
  }
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf | 0x40;
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x3f | 0x80;
  return;
}
