// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a254，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415457fa
// 地址：0x415457fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415457fa(int param_1,short *param_2,int param_3,int *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_1c;

  iVar5 = *(int *)(param_1 + 4);
  uVar2 = *(undefined2 *)(iVar5 + 4);
  uVar1 = *(undefined2 *)(iVar5 + 6);
  iVar4 = *(int *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 0xc);
  if (param_3 << 0x1f < 0) {
    iVar3 = iVar4 * *param_2;
    bVar6 = iVar3 < 0;
    if (bVar6) {
      iVar3 = iVar3 + 0xff00;
    }
    if (bVar6) {
      iVar3 = iVar3 + 0xff;
    }
    *param_4 = *param_4 + (iVar3 >> 0x10);
  }
  if (param_3 << 0x1e < 0) {
    iVar3 = iVar5 * param_2[1];
    bVar6 = iVar3 < 0;
    if (bVar6) {
      iVar3 = iVar3 + 0xff00;
    }
    if (bVar6) {
      iVar3 = iVar3 + 0xff;
    }
    param_4[1] = param_4[1] + (iVar3 >> 0x10);
  }
  if (param_3 << 0x1d < 0) {
    iVar4 = param_2[2] * iVar4;
    bVar6 = iVar4 < 0;
    if (bVar6) {
      iVar4 = iVar4 + 0xff00;
    }
    if (bVar6) {
      iVar4 = iVar4 + 0xff;
    }
    param_4[2] = param_4[2] + (iVar4 >> 0x10);
  }
  if (param_3 << 0x1c < 0) {
    iVar5 = param_2[3] * iVar5;
    bVar6 = iVar5 < 0;
    if (bVar6) {
      iVar5 = iVar5 + 0xff00;
    }
    if (bVar6) {
      iVar5 = iVar5 + 0xff;
    }
    param_4[3] = param_4[3] + (iVar5 >> 0x10);
  }
  if (*(char *)(param_1 + 8) == '\0') {
    uStack_1c = param_2;
    if (param_3 << 0x1b < 0) {
      FUN_4154a254(**(undefined4 **)(param_2 + 4),uVar2,(int)&uStack_1c + 2,
                   *(undefined4 **)(param_2 + 4),param_1);
      *param_4 = *param_4 + uStack_1c._2_2_ * 0x40;
    }
    if (param_3 << 0x1a < 0) {
      FUN_4154a254(*(undefined4 *)(*(int *)(param_2 + 4) + 4),uVar1,(int)&uStack_1c + 2,
                   *(int *)(param_2 + 4),param_1);
      param_4[1] = param_4[1] + uStack_1c._2_2_ * 0x40;
    }
    if (param_3 << 0x19 < 0) {
      FUN_4154a254(*(undefined4 *)(*(int *)(param_2 + 4) + 8),uVar2,(int)&uStack_1c + 2,
                   *(int *)(param_2 + 4),param_1);
      param_4[2] = param_4[2] + uStack_1c._2_2_ * 0x40;
    }
    if (param_3 << 0x18 < 0) {
      FUN_4154a254(*(undefined4 *)(*(int *)(param_2 + 4) + 0xc),uVar1,(int)&uStack_1c + 2,
                   *(int *)(param_2 + 4),param_1);
      param_4[3] = param_4[3] + uStack_1c._2_2_ * 0x40;
    }
  }
  return;
}
