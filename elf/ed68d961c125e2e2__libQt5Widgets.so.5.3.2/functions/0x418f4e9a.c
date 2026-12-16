// 功能：实现 moveSplitter：复制、移动或整理数据；调用 QSplitter::moveSplitter、FUN_418f609a、FUN_418f4c10、FUN_418f60aa、FUN_418f60b4，操作全局量 LAB_418f4f50，根据条件分支处理，包含循环遍历。
// 名称：moveSplitter
// 地址：0x418f4e9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::moveSplitter(int, int) */

void __thiscall QSplitter::moveSplitter(QSplitter *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined1 auStack_158 [4];
  int local_154;
  int local_150;
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [8];
  undefined1 *local_140;
  undefined1 auStack_138 [128];
  undefined1 auStack_b8 [8];
  undefined1 *local_b0;
  undefined1 auStack_a8 [132];

  iVar8 = *(int *)(this + 4);
  iVar9 = iVar8 + 300;
  puVar1 = (undefined4 *)FUN_418f609a(iVar9,param_2);
  piVar11 = (int *)*puVar1;
  iVar2 = FUN_418f4c10(iVar8,param_1,param_2,auStack_158,&local_154,&local_150,auStack_14c);
  piVar6 = piVar11;
  if (*(int *)(iVar8 + 0x130) != 1) {
    piVar6 = piVar11 + 1;
  }
  iVar10 = *piVar6;
  uVar3 = FUN_418f60aa(iVar9);
  FUN_418f60b4(auStack_148,uVar3);
  uVar3 = FUN_418f60aa(iVar9);
  FUN_418f60b4(auStack_b8,uVar3);
  iVar4 = FUN_418f4248(iVar8,piVar11);
  uVar3 = 0;
  if (iVar4 != 0) {
    if (local_150 < iVar2) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  FUN_418f4d14(iVar8,0,iVar2,param_2,1,uVar3,local_140,local_b0);
  iVar4 = param_2 + -1;
  if (-1 < iVar4) {
    iVar5 = FUN_418f46ec(iVar8,iVar4);
    uVar3 = 0;
    if (iVar5 == 0) goto LAB_418f4f50;
  }
  if (iVar2 < local_154) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
LAB_418f4f50:
  iVar5 = 1;
  FUN_418f4d14(iVar8,1,iVar2,iVar4,1,uVar3,local_140,local_b0);
  uVar12 = FUN_418f60aa(iVar9);
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  if (iVar2 < iVar10) {
    iVar10 = 0;
  }
  else {
    iVar5 = -1;
    iVar10 = (int)uVar12 + -1;
  }
  for (; (-1 < iVar10 && (iVar10 < (int)uVar12)); iVar10 = iVar10 + iVar5) {
    piVar6 = (int *)FUN_418f609a(iVar9,iVar10);
    iVar4 = *piVar6;
    iVar7 = FUN_4188ab80(*(undefined4 *)(iVar4 + 0x18));
    if (iVar7 == 0) {
      FUN_418f4264(iVar8,iVar4,*(undefined4 *)(local_140 + iVar10 * 4),
                   *(undefined4 *)(local_b0 + iVar10 * 4),1);
      iVar4 = extraout_r1;
    }
  }
  FUN_418f4618(iVar8,iVar4);
  splitterMoved(this,iVar2,param_2);
  if (local_b0 != auStack_a8) {
    free(local_b0);
  }
  if (local_140 != auStack_138) {
    free(local_140);
  }
  return;
}
