// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FT_Get_Postscript_Name、FT_Get_PS_Font_Info、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b684
// 地址：0x1b684
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QByteArray * FUN_0001b684(QByteArray *param_1,int *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 auStack_30 [4];
  char *local_2c;

  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 4) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  pcVar5 = (char *)FT_Get_Postscript_Name(*param_2);
  QByteArray::operator=(param_1,pcVar5);
  iVar6 = FT_Get_PS_Font_Info(*param_2,auStack_30);
  if (iVar6 == 0) {
    QByteArray::operator=(param_1 + 4,local_2c);
  }
  iVar6 = *param_2;
  if (*(int *)(iVar6 + 8) << 0x1f < 0) {
    sVar2 = *(short *)(iVar6 + 0x46);
    sVar3 = *(short *)(iVar6 + 0x48);
    *(int *)(param_1 + 0x1c) = (int)sVar2 << 6;
    sVar4 = *(short *)(iVar6 + 0x4a);
    *(int *)(param_1 + 0x20) = sVar3 * -0x40;
    iVar7 = *(int *)(iVar6 + 0x34);
    *(int *)(param_1 + 0x24) = (((int)sVar4 - (int)sVar2) + (int)sVar3) * 0x40;
    *(uint *)(param_1 + 0x18) = (uint)*(ushort *)(iVar6 + 0x44) << 6;
    iVar8 = *(int *)(iVar6 + 0x40);
    uVar11 = VectorSignedToFloat(*(int *)(iVar6 + 0x3c) - iVar7,(byte)(in_fpscr >> 0x16) & 3);
    uVar13 = VectorSignedToFloat(iVar8 - *(int *)(iVar6 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(param_1 + 0x10) = uVar11;
    uVar11 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(param_1 + 0x14) = uVar13;
    *(undefined4 *)(param_1 + 8) = uVar11;
    uVar11 = VectorSignedToFloat(-iVar8,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(param_1 + 0xc) = uVar11;
  }
  else {
    iVar8 = *(int *)(iVar6 + 0x58);
    iVar10 = *(int *)(iVar8 + 0x1c);
    iVar9 = *(int *)(iVar8 + 0x18);
    *(int *)(param_1 + 0x20) = -iVar10;
    iVar7 = *(int *)(iVar8 + 0x20);
    *(int *)(param_1 + 0x1c) = iVar9;
    *(int *)(param_1 + 0x24) = (iVar7 - iVar9) + iVar10;
    uVar1 = *(ushort *)(iVar8 + 0xe);
    iVar7 = *(int *)(iVar8 + 0x24);
    *(undefined4 *)(param_1 + 8) = 0;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 0x3f;
    }
    *(uint *)(param_1 + 0x18) = (uint)uVar1 << 6;
    uVar11 = VectorSignedToFloat(iVar7 >> 6,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(param_1 + 0x10) = uVar11;
    fVar14 = (float)VectorSignedToFloat(iVar9 - iVar10,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(param_1 + 0xc) = -(fVar12 * 0.015625);
    *(float *)(param_1 + 0x14) = fVar14 * 0.015625;
  }
  sVar2 = *(short *)(iVar6 + 0x52);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(int *)(param_1 + 0x30) = (int)sVar2 << 6;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  return param_1;
}
