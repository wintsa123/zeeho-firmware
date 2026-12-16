// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003854c
// 地址：0x3854c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003854c(float param_1,int *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;

  iVar3 = param_2[9];
  if (iVar3 << 0x1f < 0) {
    return;
  }
  if (param_3 == 0) {
    param_3 = *(int *)param_2[3] - param_2[2] * (iVar3 / 2);
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e;
  uVar5 = uVar1 | (uint)NAN(param_1) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar4 = -((char)bVar2 >> 7);
  if (((bool)(bVar2 >> 6 & 1) || bVar4 != ((byte)(uVar5 >> 0x1c) & 1)) && (bVar4 == 0)) {
    fVar6 = (float)VectorSignedToFloat(iVar3 / 2,(byte)(uVar5 >> 0x16) & 3);
    param_1 = *(float *)param_2[7] - fVar6 * (float)param_2[6];
  }
  param_2[4] = (int)param_1;
  *param_2 = param_3;
  if (iVar3 == 0) {
    param_2[9] = -1;
  }
  return;
}
