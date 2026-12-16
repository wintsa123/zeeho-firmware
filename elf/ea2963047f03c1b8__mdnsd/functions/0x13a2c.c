// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c，使用字符串 "GetValueForMACAddr: Address malformed colons …"，并访问全局量 LAB_00013aa0，根据条件分支处理。
// 名称：FUN_00013a2c
// 地址：0x13a2c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_00013a2c(byte *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;

  bVar5 = 0;
  iVar3 = 0;
  pbVar2 = param_1;
  while (pbVar2 < param_2) {
    pbVar7 = pbVar2 + 1;
    bVar1 = *pbVar2;
    uVar6 = (uint)bVar1;
    if ((uVar6 == 0x20) || (pbVar7 == param_1 + 0x12)) break;
    bVar4 = bVar1 - 0x30;
    pbVar2 = pbVar7;
    if (bVar4 < 10) {
LAB_00013aa0:
      bVar5 = bVar4 | bVar5 << 4;
    }
    else {
      if (uVar6 - 0x41 < 6) {
        bVar4 = bVar1 - 0x37;
        goto LAB_00013aa0;
      }
      if (uVar6 - 0x61 < 6) {
        bVar4 = bVar1 + 0xa9;
        goto LAB_00013aa0;
      }
      if (uVar6 == 0x3a) {
        if (4 < iVar3) {
          FUN_0003cd9c(0,"GetValueForMACAddr: Address malformed colons %d val %d",iVar3,bVar5,
                       param_4);
          goto LAB_00013a78;
        }
        *(byte *)(param_3 + iVar3) = bVar5;
        iVar3 = iVar3 + 1;
        bVar5 = 0;
      }
    }
  }
  if (iVar3 == 5) {
    *(byte *)(param_3 + 5) = bVar5;
  }
  else {
    FUN_0003cd9c(0,"GetValueForMACAddr: Address malformed colons %d",iVar3,bVar5,param_4);
LAB_00013a78:
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}
