// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0014a074
// 地址：0x14a074
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0014a074(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 0x10;
  do {
    uVar3 = (uint)param_1[-1];
    uVar5 = (uint)*param_1;
    iVar4 = uVar3 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_3) {
      bVar2 = param_1[-2];
      iVar4 = bVar2 - uVar3;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        bVar1 = param_1[1];
        iVar4 = bVar1 - uVar5;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < param_4) {
          param_1[-1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar3 + (uint)bVar1 + 2) >> 2);
          *param_1 = (byte)((int)((short)(ushort)bVar1 * 2 + uVar5 + (uint)bVar2 + 2) >> 2);
        }
      }
    }
    iVar6 = iVar6 + -1;
    param_1 = param_1 + param_2;
  } while (iVar6 != 0);
  return;
}
