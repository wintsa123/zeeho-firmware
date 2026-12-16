// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffc000、0x3fff、0xfffffffe。
// 名称：FUN_00183e94
// 地址：0x183e94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00183e94(undefined2 *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;

  uVar3 = *param_2;
  uVar4 = param_2[2];
  uVar6 = param_2[-2];
  uVar5 = param_2[4];
  uVar1 = param_2[6];
  uVar2 = param_2[8];
  uVar7 = (int)(((uint)uVar5 + (uint)uVar6) * -5 + ((uint)uVar4 + (uint)uVar3) * 0x14 +
                (uint)param_2[-4] + (uint)uVar1 + 0x10) >> 5;
  if ((uVar7 & 0xffffc000) != 0) {
    uVar7 = (int)-uVar7 >> 0x1f & 0x3fff;
  }
  *param_1 = (short)uVar7;
  uVar7 = (int)(((uint)uVar1 + (uint)uVar3) * -5 + ((uint)uVar4 + (uint)uVar5) * 0x14 +
                (uint)uVar2 + (uint)uVar6 + 0x10) >> 5;
  if ((uVar7 & 0xffffc000) != 0) {
    uVar7 = (int)-uVar7 >> 0x1f & 0x3fff;
  }
  param_1[(int)param_3 >> 1] = (short)uVar7;
  uVar6 = param_2[-1];
  uVar1 = param_2[5];
  uVar2 = param_2[1];
  uVar3 = param_2[3];
  uVar4 = param_2[7];
  uVar5 = param_2[9];
  uVar7 = (int)((uint)param_2[-3] + (uint)uVar4 +
                ((uint)uVar2 + (uint)uVar3) * 0x14 + ((uint)uVar6 + (uint)uVar1) * -5 + 0x10) >> 5;
  if ((uVar7 & 0xffffc000) != 0) {
    uVar7 = (int)-uVar7 >> 0x1f & 0x3fff;
  }
  param_1[1] = (short)uVar7;
  uVar7 = (int)(((uint)uVar3 + (uint)uVar1) * 0x14 + ((uint)uVar2 + (uint)uVar4) * -5 +
                (uint)uVar6 + (uint)uVar5 + 0x10) >> 5;
  if ((uVar7 & 0xffffc000) != 0) {
    uVar7 = (int)-uVar7 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + (param_3 & 0xfffffffe) + 2) = (short)uVar7;
  return;
}
