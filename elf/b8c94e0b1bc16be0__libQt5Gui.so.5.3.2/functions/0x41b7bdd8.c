// 功能：实现 clip：处理相关业务逻辑；调用 QPaintEngineEx::clip、QRegion::rectCount、QRegion::boundingRect、QRegion::rects、VectorSignedToFloat，操作全局量 DAT_41bfa480，根据条件分支处理，包含循环遍历。
// 名称：clip
// 地址：0x41b7bdd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::clip(QRegion const&, Qt::ClipOperation) */

void __thiscall QPaintEngineEx::clip(QPaintEngineEx *this,QRegion *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  int iVar4;
  QArrayData *pQVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 ***pppuVar9;
  undefined4 uVar10;
  undefined4 ***pppuVar11;
  undefined4 uVar12;
  QArrayData *local_870;
  undefined4 ****local_86c;
  undefined4 *puStack_868;
  int local_864;
  undefined4 local_860;
  undefined *local_848;
  undefined4 ****ppppuStack_844;
  undefined4 *local_840;
  undefined4 local_83c;
  undefined4 auStack_838 [256];
  undefined4 ****appppuStack_438 [261];

  iVar1 = QRegion::rectCount(param_1);
  if (iVar1 == 1) {
    pcVar7 = *(code **)(*(int *)this + 0x6c);
    QRegion::boundingRect();
    (*pcVar7)(this,appppuStack_438,param_3);
  }
  QRegion::rects();
  iVar1 = *(int *)(local_870 + 4);
  if (iVar1 < 0x21) {
    iVar8 = *(int *)(local_870 + 0xc);
    pQVar5 = local_870 + iVar8;
    ppppuVar2 = appppuStack_438;
    while (pQVar5 != local_870 + iVar8 + iVar1 * 0x10) {
      iVar3 = *(int *)(pQVar5 + 8);
      pppuVar11 = (undefined4 ***)
                  VectorSignedToFloat(*(undefined4 *)pQVar5,(byte)(in_fpscr >> 0x16) & 3);
      pppuVar9 = (undefined4 ***)
                 VectorSignedToFloat(*(undefined4 *)(pQVar5 + 4),(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = *(int *)(pQVar5 + 0xc);
      *ppppuVar2 = pppuVar11;
      ppppuVar2[6] = pppuVar11;
      pppuVar11 = (undefined4 ***)VectorSignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
      ppppuVar2[1] = pppuVar9;
      ppppuVar2[3] = pppuVar9;
      pppuVar9 = (undefined4 ***)VectorSignedToFloat(iVar4 + 1,(byte)(in_fpscr >> 0x16) & 3);
      ppppuVar2[2] = pppuVar11;
      ppppuVar2[4] = pppuVar11;
      ppppuVar2[5] = pppuVar9;
      ppppuVar2[7] = pppuVar9;
      pQVar5 = pQVar5 + 0x10;
      ppppuVar2 = ppppuVar2 + 8;
    }
    local_840 = (undefined4 *)(iVar1 << 2);
    local_848 = &DAT_41bfa480;
    local_83c = 7;
    ppppuStack_844 = appppuStack_438;
    (**(code **)(*(int *)this + 0x68))(this,(QVectorPath *)&local_848,param_3);
    QVectorPath::~QVectorPath((QVectorPath *)&local_848);
  }
  else {
    FUN_41b7cb26(&local_848,iVar1 << 3);
    FUN_41b7cafc(appppuStack_438,*(int *)(local_870 + 4) << 2);
    local_864 = *(int *)(local_870 + 4);
    iVar1 = *(int *)(local_870 + 0xc);
    ppppuVar2 = appppuStack_438[2];
    pQVar5 = local_870 + iVar1;
    puVar6 = local_840;
    while( true ) {
      if (pQVar5 == local_870 + iVar1 + local_864 * 0x10) break;
      iVar8 = *(int *)(pQVar5 + 8);
      uVar12 = VectorSignedToFloat(*(undefined4 *)pQVar5,(byte)(in_fpscr >> 0x16) & 3);
      uVar10 = VectorSignedToFloat(*(undefined4 *)(pQVar5 + 4),(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = *(int *)(pQVar5 + 0xc);
      *puVar6 = uVar12;
      puVar6[6] = uVar12;
      uVar12 = VectorSignedToFloat(iVar8 + 1,(byte)(in_fpscr >> 0x16) & 3);
      puVar6[1] = uVar10;
      puVar6[3] = uVar10;
      uVar10 = VectorSignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
      puVar6[2] = uVar12;
      puVar6[4] = uVar12;
      puVar6[5] = uVar10;
      puVar6[7] = uVar10;
      *ppppuVar2 = (undefined4 ***)0x0;
      ppppuVar2[1] = (undefined4 ***)0x1;
      ppppuVar2[2] = (undefined4 ***)0x1;
      ppppuVar2[3] = (undefined4 ***)0x1;
      ppppuVar2 = ppppuVar2 + 4;
      pQVar5 = pQVar5 + 0x10;
      puVar6 = puVar6 + 8;
    }
    local_864 = local_864 << 2;
    local_860 = 7;
    local_86c = appppuStack_438[2];
    puStack_868 = local_840;
    (**(code **)(*(int *)this + 0x68))(this,(QVectorPath *)&local_86c,param_3);
    QVectorPath::~QVectorPath((QVectorPath *)&local_86c);
    if ((undefined4 *****)appppuStack_438[2] != appppuStack_438 + 4) {
      free(appppuStack_438[2]);
    }
    if (local_840 != auStack_838) {
      free(local_840);
    }
  }
  iVar1 = FUN_41ad6ab4(local_870);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_870,0x10,4);
  }
  return;
}
