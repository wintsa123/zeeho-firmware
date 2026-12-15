// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffff800、0xffff0000、0xffe00000。
// 名称：FUN_41dcd650
// 地址：0x41dcd650
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dcd650(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;

  if ((param_2 & 0xfffff800) == 0) {
    iVar2 = 1;
    bVar5 = 0xc0;
    uVar1 = 2;
  }
  else if ((param_2 & 0xffff0000) == 0) {
    iVar2 = 2;
    bVar5 = 0xe0;
    uVar1 = 3;
  }
  else if ((param_2 & 0xffe00000) == 0) {
    iVar2 = 3;
    bVar5 = 0xf0;
    uVar1 = 4;
  }
  else if ((param_2 & 0xfc000000) == 0) {
    iVar2 = 4;
    bVar5 = 0xf8;
    uVar1 = 5;
  }
  else {
    iVar2 = 5;
    bVar5 = 0xfc;
    uVar1 = 6;
  }
  *param_1 = bVar5;
  pbVar3 = param_1 + iVar2;
  do {
    bVar5 = (byte)param_2;
    param_2 = (int)param_2 >> 6;
    pbVar4 = pbVar3 + -1;
    *pbVar3 = bVar5 & 0x3f | 0x80;
    pbVar3 = pbVar4;
  } while (param_1 != pbVar4);
  *param_1 = (byte)param_2 | *param_1;
  return uVar1;
}
