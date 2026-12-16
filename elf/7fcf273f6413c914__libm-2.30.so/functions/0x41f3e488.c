// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41f3e488
// 地址：0x41f3e488
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3e488(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint in_fpscr;
  uint uVar4;
  double in_d0;
  double dVar5;

  if (in_d0 == 0.0) {
    param_1[1] = 0;
    return;
  }
  if (in_d0 <= 0.0) {
    in_d0 = -in_d0;
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  *param_1 = 1;
  param_1[1] = iVar1;
  uVar4 = in_fpscr & 0xfffffff | (uint)(in_d0 < 16777216.0) << 0x1f;
  if (SUB41(uVar4 >> 0x1f,0) == NAN(in_d0)) {
    iVar1 = 2;
    do {
      iVar2 = iVar1;
      in_d0 = in_d0 * 5.9604644775390625e-08;
      uVar4 = uVar4 & 0xfffffff | (uint)(in_d0 < 16777216.0) << 0x1f;
      iVar1 = iVar2 + 1;
    } while (SUB41(uVar4 >> 0x1f,0) == NAN(in_d0));
    *param_1 = iVar2;
  }
  if (in_d0 < 1.0) {
    iVar1 = *param_1;
    do {
      iVar1 = iVar1 + -1;
      in_d0 = in_d0 * 16777216.0;
    } while (in_d0 < 1.0);
    *param_1 = iVar1;
  }
  iVar1 = param_2;
  if (3 < param_2) {
    iVar1 = 4;
  }
  if (param_2 < 1) {
    return;
  }
  iVar2 = 1;
  piVar3 = param_1 + 2;
  do {
    iVar2 = iVar2 + 1;
    dVar5 = (double)VectorSignedToFloat((int)(longlong)in_d0,(byte)((uVar4 & 0xfffffff) >> 0x16) & 3
                                       );
    *piVar3 = (int)(longlong)in_d0;
    piVar3 = piVar3 + 1;
    in_d0 = (in_d0 - dVar5) * 16777216.0;
  } while (iVar2 <= iVar1);
  iVar1 = iVar1 + 1;
  if (param_2 < 1) {
    iVar1 = 2;
  }
  if (iVar1 <= param_2) {
    param_1 = param_1 + iVar1;
    do {
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
      *param_1 = 0;
    } while (iVar1 != param_2 + 1);
  }
  return;
}
