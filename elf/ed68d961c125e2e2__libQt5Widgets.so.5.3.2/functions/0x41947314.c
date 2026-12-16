// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QDirModel::index、FUN_418cd874、FUN_41948124、FUN_41942c46，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41947314
// 地址：0x41947314
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41947314(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QHashData *this;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  void *pvVar13;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar12 = 0;
  iVar7 = *(int *)(param_1 + 4);
  uVar1 = *(undefined1 *)(param_1 + 0x6f);
  *(undefined1 *)(param_1 + 0x6f) = 0;
  while( true ) {
    iVar8 = *(int *)(param_1 + 0x88);
    if (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) <= iVar12) break;
    puVar9 = *(undefined4 **)(iVar8 + (*(int *)(iVar8 + 8) + iVar12) * 4 + 0x10);
    local_40 = *puVar9;
    piVar11 = (int *)puVar9[2];
    FUN_4186dff2();
    QDirModel::index((QString *)&local_38,iVar7);
    iVar8 = FUN_418cd874((QString *)&local_38,piVar11);
    if ((iVar8 == 0) || (piVar11[5] == 0)) {
      iVar8 = param_1 + 0x44;
      if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) != 0) {
        FUN_41948124(iVar8);
        piVar2 = (int *)FUN_41942c46(iVar8,piVar11,0);
        if (*piVar2 != *(int *)(param_1 + 0x44)) {
          do {
            pvVar6 = *(void **)(param_1 + 0x44);
            pvVar13 = *(void **)*piVar2;
            if (pvVar13 == pvVar6) {
              iVar3 = 0;
            }
            else {
              iVar3 = FUN_418cd874((int)pvVar13 + 8,(undefined4 *)*piVar2 + 2);
            }
            QHashData::freeNode(pvVar6);
            *piVar2 = (int)pvVar13;
            iVar4 = *(int *)(param_1 + 0x44);
            iVar10 = *(int *)(iVar4 + 0xc) + -1;
            *(int *)(iVar4 + 0xc) = iVar10;
          } while (iVar3 != 0);
          if ((iVar10 <= *(int *)(iVar4 + 0x18) >> 3) &&
             (*(short *)(iVar4 + 0x14) < *(short *)(iVar4 + 0x16))) {
            QHashData::rehash(iVar4);
          }
        }
      }
      *piVar11 = local_38;
      piVar11[1] = iStack_34;
      piVar11[2] = iStack_30;
      piVar11[3] = iStack_2c;
      piVar11[5] = iVar7;
      iVar3 = FUN_418cd85a((QString *)&local_38);
      if (iVar3 != 0) {
        FUN_41948124(iVar8);
        piVar2 = (int *)FUN_41942c46(iVar8,(QString *)&local_38,&local_3c);
        this = (QHashData *)*piVar2;
        if (this == *(QHashData **)(param_1 + 0x44)) {
          iVar3 = QHashData::willGrow(this);
          if (iVar3 != 0) {
            piVar2 = (int *)FUN_41942c46(iVar8,(QString *)&local_38,&local_3c);
          }
          iVar8 = local_3c;
          piVar5 = (int *)QHashData::allocateNode(*(int *)(param_1 + 0x44));
          *piVar5 = *piVar2;
          piVar5[1] = iVar8;
          piVar5[2] = local_38;
          piVar5[3] = iStack_34;
          piVar5[4] = iStack_30;
          piVar5[5] = iStack_2c;
          iVar8 = *(int *)(param_1 + 0x44);
          piVar5[6] = (int)piVar11;
          *piVar2 = (int)piVar5;
          *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
        }
        else {
          *(int **)(this + 0x18) = piVar11;
        }
      }
    }
    iVar12 = iVar12 + 1;
    FUN_4186e0ca(&local_40);
  }
  *(undefined4 **)(param_1 + 0x88) = &QListData::shared_null;
  local_38 = iVar8;
  FUN_41948060((QString *)&local_38);
  *(undefined1 *)(param_1 + 0x6f) = uVar1;
  return;
}
