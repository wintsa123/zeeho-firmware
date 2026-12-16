// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00043f56
// 地址：0x43f56
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00043f56(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 local_210 [164];
  short local_16c [164];

  iVar4 = 0;
  pbVar5 = (byte *)(param_2 + -1);
  iVar3 = 0;
  iVar2 = 1;
  iVar1 = 0;
  do {
    pbVar5 = pbVar5 + 1;
    uVar6 = (uint)*pbVar5;
    iVar7 = 0;
    iVar8 = iVar4;
    while( true ) {
      if ((int)uVar6 <= iVar7) break;
      local_210[iVar8] = (char)iVar2;
      local_16c[iVar8] = (short)iVar7 + (short)iVar3;
      iVar8 = iVar8 + 1;
      iVar1 = iVar2;
      iVar7 = iVar7 + 1;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + uVar6;
    iVar3 = (iVar3 + uVar6) * 2;
  } while (iVar2 != 0x11);
  if (8 < iVar1) {
    iVar1 = 9;
  }
  FUN_0009f8a8(param_1,iVar1,param_4,local_210,1,1,local_16c,2,2,param_3,1,1,0);
  return;
}
