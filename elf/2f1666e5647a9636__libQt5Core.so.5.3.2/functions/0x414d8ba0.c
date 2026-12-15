// 功能：调用 QSequentialAnimationGroup::currentAnimationChanged 处理状态变化。
// 名称：FUN_414d8ba0
// 地址：0x414d8ba0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d8ba0(QSequentialAnimationGroup *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  Data *pDVar3;
  uint *__dest;
  int iVar4;
  QObject *pQVar5;
  uint uVar6;
  size_t __n;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QAbstractAnimation *this;
  QListData *this_00;
  QAbstractAnimation *this_01;

  if (param_2 == 0) {
    if (param_3 == 0) {
      QSequentialAnimationGroup::currentAnimationChanged(param_1,*(QAbstractAnimation **)param_4[1])
      ;
      return;
    }
    if (param_3 != 1) {
      return;
    }
    iVar4 = *(int *)(param_1 + 4);
    this_00 = (QListData *)(iVar4 + 0x6c);
    this = *(QAbstractAnimation **)(iVar4 + 4);
    while( true ) {
      iVar10 = *(int *)(iVar4 + 0x68);
      puVar7 = *(uint **)(iVar4 + 0x6c);
      if (iVar10 < (int)(puVar7[3] - puVar7[2])) break;
      if (*puVar7 < 2) {
        puVar1 = (undefined4 *)QListData::append(this_00);
        *puVar1 = 0xffffffff;
      }
      else {
        puVar1 = (undefined4 *)FUN_414d8f70(this_00,0x7fffffff,1);
        *puVar1 = 0xffffffff;
      }
    }
    this_01 = *(QAbstractAnimation **)(iVar4 + 100);
    FUN_414d902c(this_00);
    iVar8 = *(int *)(iVar4 + 0x6c);
    iVar9 = *(int *)(iVar8 + 8);
    uVar2 = QAbstractAnimation::currentTime(this_01);
    pQVar5 = *(QObject **)(iVar4 + 4);
    *(undefined4 *)(iVar8 + 0x10 + (iVar10 + iVar9) * 4) = uVar2;
    QObject::disconnect(*(QObject **)(iVar4 + 100),(char *)0x0,pQVar5,
                        "1_q_uncontrolledAnimationFinished()");
    if (*(int *)(iVar4 + 0x44) == 0) {
      puVar7 = *(uint **)(iVar4 + 0x60);
      iVar10 = *(int *)(iVar4 + 100);
      if (1 < *puVar7) {
        uVar6 = puVar7[2];
        pDVar3 = (Data *)QListData::detach((QListData *)(iVar4 + 0x60),puVar7[1]);
        iVar8 = *(int *)(iVar4 + 0x60);
        __dest = (uint *)(iVar8 + 0x10 + *(int *)(iVar8 + 8) * 4);
        if ((puVar7 + uVar6 + 4 != __dest) &&
           (__n = *(int *)(iVar8 + 0xc) * 4 + *(int *)(iVar8 + 8) * -4, 0 < (int)__n)) {
          memcpy(__dest,puVar7 + uVar6 + 4,__n);
        }
        iVar8 = FUN_414d5546(pDVar3);
        if (iVar8 == 0) {
          QListData::dispose(pDVar3);
        }
      }
      if (iVar10 == *(int *)(*(int *)(iVar4 + 0x60) + *(int *)(*(int *)(iVar4 + 0x60) + 0xc) * 4 +
                            0xc)) goto QAbstractAnimation_stop;
    }
    iVar10 = *(int *)(iVar4 + 0x68);
    if (*(int *)(iVar4 + 0x44) == 1) {
      if (iVar10 == 0) {
QAbstractAnimation_stop:
        QAbstractAnimation::stop(this);
        return;
      }
    }
    else if (*(int *)(iVar4 + 0x44) == 0) {
      iVar10 = iVar10 + 1;
      goto LAB_414d8b92;
    }
    iVar10 = iVar10 + -1;
LAB_414d8b92:
    FUN_414d85ec(iVar4,iVar10,0);
    return;
  }
  if (param_2 == 0xc) {
    puVar1 = (undefined4 *)*param_4;
    if (param_3 != 0) goto LAB_414d8bcc;
    param_3 = *(int *)param_4[1];
  }
  else {
    if (param_2 == 10) {
      if (*(code **)param_4[1] != QSequentialAnimationGroup::currentAnimationChanged) {
        return;
      }
      if (((undefined4 *)param_4[1])[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (param_2 != 0xb) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
  }
  if (param_3 == 0) {
    uVar2 = FUN_414d8e78();
    *puVar1 = uVar2;
    return;
  }
LAB_414d8bcc:
  *puVar1 = 0xffffffff;
  return;
}
