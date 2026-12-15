// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_0003189a
// 地址：0x3189a
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_0003189a(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;

  bVar1 = *param_1;
  uVar3 = (uint)bVar1;
  if (param_2 == 0) {
    bVar5 = false;
    if ((1 < uVar3) && (param_1[uVar3] - 0x30 < 10)) {
      uVar2 = bVar1 - 1;
      pbVar4 = param_1 + uVar2;
      while( true ) {
        if ((uVar2 < 3) || (9 < *pbVar4 - 0x30)) break;
        uVar2 = uVar2 - 1;
        pbVar4 = pbVar4 + -1;
      }
      bVar5 = *pbVar4 == 0x2d;
    }
  }
  else if (((uVar3 < 4) || (param_1[uVar3] != 0x29)) || (9 < param_1[uVar3 - 1 & 0xffff] - 0x30)) {
    bVar5 = false;
  }
  else {
    uVar2 = bVar1 - 2;
    for (pbVar4 = param_1 + uVar2; (uVar3 = (uint)uVar2, uVar3 != 2 && (*pbVar4 - 0x30 < 10));
        pbVar4 = pbVar4 + -1) {
      uVar2 = uVar2 - 1;
    }
    if (param_1[uVar3] == 0x28) {
      bVar5 = param_1[uVar3 - 1] == 0x20;
    }
    else {
      bVar5 = false;
    }
  }
  return bVar5;
}
