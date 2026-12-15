// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avpriv_set_pts_info、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030ac0
// 地址：0x30ac0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00030ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = avformat_new_stream(param_1,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
    iVar2 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar3 + 0x78) = 0x280;
      *(undefined4 *)(iVar3 + 0x7c) = 400;
    }
    avpriv_set_pts_info(iVar1,0x3c,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x10));
    dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + 4),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (int)(longlong)((dVar7 / dVar5) * dVar6);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    *(int *)(iVar4 + 4) = iVar2;
  }
  return iVar1;
}
