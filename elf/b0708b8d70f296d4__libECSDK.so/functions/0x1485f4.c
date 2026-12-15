// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SameDomainName，操作全局量 DAT_002bcd60，根据条件分支处理，包含循环遍历。
// 名称：FUN_001485f4
// 地址：0x1485f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001485f4(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;

  if ((*(int *)(param_1 + 0x34) != 0) || (*(short *)(param_1 + 0x234) != 0xc)) {
    return 1;
  }
  pbVar2 = (byte *)(param_1 + 0x134);
  iVar3 = 4;
  while( true ) {
    uVar4 = (uint)*pbVar2;
    if (((2 < uVar4 - 1) || (9 < pbVar2[1] - 0x30)) ||
       ((uVar4 != 1 && ((9 < pbVar2[2] - 0x30 || ((uVar4 == 3 && (9 < pbVar2[3] - 0x30))))))))
    break;
    iVar3 = iVar3 + -1;
    pbVar2 = pbVar2 + uVar4 + 1;
    if (iVar3 == 0) {
      uVar1 = SameDomainName(pbVar2,&DAT_002bcd60);
      return uVar1;
    }
  }
  return 0;
}
