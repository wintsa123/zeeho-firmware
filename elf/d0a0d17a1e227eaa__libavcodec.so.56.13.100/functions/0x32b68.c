// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00032b68
// 地址：0x32b68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00032b68(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_r7;

  uVar1 = unaff_r7 >> 0x1d;
  iVar3 = 0;
  iVar2 = 1;
  while( true ) {
    iVar4 = iVar2 << 2;
    if ((int)param_2 < 3) break;
    if ((uVar1 & (int)param_2 >> 1) == 0) {
      iVar4 = iVar2 << 1;
      param_2 = (int)param_2 >> 1;
    }
    else {
      param_2 = (int)param_2 >> 2;
      if (((uVar1 & param_2) == 0) != param_3) {
        iVar2 = -iVar2;
      }
      iVar3 = iVar3 + iVar2;
    }
    iVar2 = iVar4;
  }
  return iVar2 * (uVar1 & 1) + iVar3;
}
