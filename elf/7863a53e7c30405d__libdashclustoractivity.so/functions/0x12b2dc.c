// 功能：RideDataInfo::CalcInfoPoint：给定额度/类型索引 in_r3 与缩放值 in_r2，若索引小于信息类型列表（this+0x6c）长度，取 this+0x78 的基准点按 in_r2/100 缩放并 qRound 后加上 this+0x84 的偏移点，写入输出点 param_1；越界时输出 (0,0)。
// 名称：CalcInfoPoint
// 地址：0x12b2dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::CalcInfoPoint(int, int) */

int RideDataInfo::CalcInfoPoint(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_r2;
  int in_r3;
  int iVar4;
  uint in_fpscr;
  float fVar5;

  if (in_r3 < *(int *)(*(int *)(param_2 + 0x6c) + 0xc) - *(int *)(*(int *)(param_2 + 0x6c) + 8)) {
    piVar1 = (int *)QList<QPoint>::operator[]((QList<QPoint> *)(param_2 + 0x78),in_r3);
    iVar4 = piVar1[1];
    fVar5 = (float)VectorSignedToFloat(in_r2 * *piVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = qRound(fVar5 / 100.0);
    fVar5 = (float)VectorSignedToFloat(iVar4 * in_r2,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = qRound(fVar5 / 100.0);
    piVar1 = (int *)QList<QPoint>::operator[]((QList<QPoint> *)(param_2 + 0x84),in_r3);
    iVar3 = piVar1[1];
    *(int *)param_1 = iVar2 + *piVar1;
    *(int *)(param_1 + 4) = iVar4 + iVar3;
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
