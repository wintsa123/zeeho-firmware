// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::filePath、QFileInfo::canonicalFilePath、FUN_415542b4、FUN_414d7bdc、operator_new，操作全局量 LAB_415538fa、LAB_415538b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41553822
// 地址：0x41553822
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553822(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  QAbstractFileEngineIterator *this;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar10 = param_1;
  piVar11 = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  QFileInfo::filePath();
  if (param_1[7] << 0x1f < 0) {
    QFileInfo::canonicalFilePath();
    FUN_415542b4(param_1 + 0xd,&uStack_24);
    FUN_414d7bdc(&uStack_24);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    iVar3 = *param_2;
    iVar8 = param_1[6];
    iVar9 = param_1[7];
    this = operator_new(0x14);
    FUN_4157a968(this,iVar3 + 4,iVar8,param_1 + 5,iVar9);
    puVar5 = (uint *)param_1[10];
    uVar7 = puVar5[1] + 1;
    uVar2 = puVar5[2] & 0x7fffffff;
    if (*puVar5 < 2) {
      if (uVar2 < uVar7) {
        uVar6 = 8;
        goto LAB_415538fa;
      }
    }
    else {
      if (uVar2 < uVar7) {
        uVar6 = 8;
      }
      else {
        uVar6 = 0;
      }
LAB_415538fa:
      if (uVar2 < uVar7) {
        uVar2 = uVar7;
      }
      FUN_4155451c(param_1 + 10,puVar5[1],uVar2,uVar6);
    }
    iVar3 = param_1[10];
  }
  else {
    (**(code **)(*piVar1 + 0x6c))(piVar1,(QString *)&uStack_28);
    pcVar4 = *(code **)(*(int *)*param_1 + 0x74);
    this = (QAbstractFileEngineIterator *)
           (*pcVar4)((int *)*param_1,param_1[6],param_1 + 5,pcVar4,piVar10,piVar11);
    if (this == (QAbstractFileEngineIterator *)0x0) goto LAB_415538b0;
    QAbstractFileEngineIterator::setPath(this,(QString *)&uStack_28);
    puVar5 = (uint *)param_1[9];
    uVar7 = puVar5[1] + 1;
    uVar2 = puVar5[2] & 0x7fffffff;
    if (*puVar5 < 2) {
      if (uVar2 < uVar7) {
        uVar6 = 8;
        goto LAB_415538c4;
      }
    }
    else {
      if (uVar2 < uVar7) {
        uVar6 = 8;
      }
      else {
        uVar6 = 0;
      }
LAB_415538c4:
      if (uVar2 < uVar7) {
        uVar2 = uVar7;
      }
      FUN_41554388(param_1 + 9,puVar5[1],uVar2,uVar6);
    }
    iVar3 = param_1[9];
  }
  iVar8 = *(int *)(iVar3 + 4);
  *(QAbstractFileEngineIterator **)(iVar3 + iVar8 * 4 + *(int *)(iVar3 + 0xc)) = this;
  *(int *)(iVar3 + 4) = iVar8 + 1;
LAB_415538b0:
  FUN_414d7bdc((QString *)&uStack_28);
  return;
}
