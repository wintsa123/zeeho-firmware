// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSub、FUN_00093c90、_gfortran_generate_error，操作全局量 DAT_000c49c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093d18
// 地址：0x93d18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093d18(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  iVar4 = *(int *)(param_1 + 0x9c);
  uVar10 = VectorSub(*(undefined8 *)(iVar4 + 0xb0),*(undefined8 *)(iVar4 + 0xb8),8);
  pcVar2 = *(code **)(**(int **)(iVar4 + 4) + 8);
  uVar3 = DAT_000c49c4;
  if (DAT_000c49c4 == 0) {
    uVar3 = 4;
  }
  uVar9 = VectorSub(*(undefined8 *)(iVar4 + 0xb8),*(undefined8 *)(iVar4 + 0xb0),8);
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  uVar6 = (uint)uVar10;
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  uVar8 = (uint)uVar9;
  (*pcVar2)(*(int **)(iVar4 + 4),pcVar2,uVar8 - uVar3,iVar5 - (uint)(uVar8 < uVar3),1);
  if (-1 < extraout_r1) {
    uVar3 = uVar8;
    iVar4 = iVar5;
    if (param_2 == 0) {
      uVar3 = uVar6;
      iVar4 = iVar7;
    }
    iVar4 = FUN_00093c90(*(undefined4 *)(param_1 + 0x9c),extraout_r1,uVar3,iVar4);
    if (-1 < iVar4) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x9c) + 4);
      pcVar2 = *(code **)(*piVar1 + 8);
      (*pcVar2)(piVar1,pcVar2,uVar6,iVar7,1);
      if (-1 < extraout_r1_00) {
        if (*(int *)(*(int *)(param_1 + 0x9c) + 0xc0) != 0) {
          uVar6 = uVar8;
          iVar7 = iVar5;
        }
        iVar4 = FUN_00093c90(*(int *)(param_1 + 0x9c),extraout_r1_00,uVar6,iVar7);
        if (-1 < iVar4) {
          return;
        }
      }
    }
  }
  _gfortran_generate_error(param_1,5000,0);
  return;
}
