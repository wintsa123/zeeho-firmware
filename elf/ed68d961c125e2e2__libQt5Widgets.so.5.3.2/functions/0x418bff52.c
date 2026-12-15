// 功能：QButtonGroup：添加 Button。
// 名称：addButton
// 地址：0x418bff52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::addButton(QAbstractButton*, int) */

void __thiscall QButtonGroup::addButton(QButtonGroup *this,QAbstractButton *param_1,int param_2)

{
  QAbstractButton *pQVar1;
  undefined4 *puVar2;
  int *piVar3;
  Data *pDVar4;
  int iVar5;
  Data *pDVar6;
  int iVar7;
  int iVar8;
  QAbstractButton *local_3c [2];
  Data *local_34;
  Data *local_30;
  Data *local_2c [2];

  iVar7 = *(int *)(this + 4);
  local_3c[0] = param_1;
  if (*(QAbstractButton **)(*(int *)(param_1 + 4) + 0x114) != (QAbstractButton *)0x0) {
    removeButton(*(QAbstractButton **)(*(int *)(param_1 + 4) + 0x114));
  }
  pQVar1 = local_3c[0];
  *(QButtonGroup **)(*(int *)(local_3c[0] + 4) + 0x114) = this;
  if (**(uint **)(iVar7 + 0x40) < 2) {
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = pQVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_418c02ae(iVar7 + 0x40,0x7fffffff,1);
    *puVar2 = local_3c[0];
  }
  iVar8 = iVar7 + 0x50;
  if (param_2 == -1) {
    FUN_418c0548(&local_34,iVar8);
    if (*(int *)(local_34 + 0xc) == *(int *)(local_34 + 8)) {
      puVar2 = (undefined4 *)FUN_418c03bc(iVar8,local_3c);
      *puVar2 = 0xfffffffe;
    }
    else {
      FUN_4187ea8c(&local_34);
      pDVar4 = local_34 + *(int *)(local_34 + 8) * 4 + 0x10;
      FUN_4187ea8c(&local_34);
      pDVar6 = local_34 + *(int *)(local_34 + 0xc) * 4 + 0x10;
      if (pDVar6 != pDVar4) {
        local_30 = pDVar4;
        local_2c[0] = pDVar6;
        FUN_4187ec52(&local_30,local_2c,(0x1f - LZCOUNT((int)pDVar6 - (int)pDVar4 >> 2)) * 2,0);
        local_2c[0] = pDVar4;
        if ((int)pDVar6 - (int)pDVar4 < 0x41) {
          local_30 = pDVar6;
          FUN_4187eb4e(local_2c,&local_30,0);
        }
        else {
          pDVar4 = pDVar4 + 0x40;
          local_30 = pDVar4;
          FUN_4187eb4e(local_2c,&local_30,0);
          for (; pDVar6 != pDVar4; pDVar4 = pDVar4 + 4) {
            local_2c[0] = pDVar4;
            FUN_418bec90(local_2c);
          }
        }
      }
      FUN_4187ea8c(&local_34);
      iVar5 = *(int *)(local_34 + *(int *)(local_34 + 8) * 4 + 0x10);
      piVar3 = (int *)FUN_418c03bc(iVar8,local_3c);
      *piVar3 = iVar5 + -1;
    }
    iVar8 = FUN_4186e0b6(local_34);
    if (iVar8 == 0) {
      QListData::dispose(local_34);
    }
  }
  else {
    piVar3 = (int *)FUN_418c03bc(iVar8,local_3c);
    *piVar3 = param_2;
  }
  if ((*(char *)(iVar7 + 0x4c) != '\0') &&
     (iVar7 = QAbstractButton::isChecked(local_3c[0]), iVar7 != 0)) {
    FUN_418bfec0(*(undefined4 *)(local_3c[0] + 4));
  }
  return;
}
