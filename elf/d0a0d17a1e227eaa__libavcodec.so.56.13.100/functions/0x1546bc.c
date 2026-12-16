// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_001546bc
// 地址：0x1546bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001546bc(byte *param_1,short *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  sVar1 = *param_2;
  *param_2 = 0;
  iVar3 = sVar1 + 0x20 >> 6;
  iVar4 = 8;
  do {
    uVar2 = (uint)*param_1 + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    *param_1 = (byte)uVar2;
    uVar2 = (uint)param_1[1] + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    param_1[1] = (byte)uVar2;
    uVar2 = (uint)param_1[2] + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    param_1[2] = (byte)uVar2;
    uVar2 = (uint)param_1[3] + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    param_1[3] = (byte)uVar2;
    uVar2 = (uint)param_1[4] + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    param_1[4] = (byte)uVar2;
    uVar2 = (uint)param_1[5] + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    param_1[5] = (byte)uVar2;
    uVar2 = (uint)param_1[6] + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    param_1[6] = (byte)uVar2;
    uVar2 = (uint)param_1[7] + iVar3;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (int)-uVar2 >> 0x1f;
    }
    iVar4 = iVar4 + -1;
    param_1[7] = (byte)uVar2;
    param_1 = param_1 + param_3;
  } while (iVar4 != 0);
  return;
}
