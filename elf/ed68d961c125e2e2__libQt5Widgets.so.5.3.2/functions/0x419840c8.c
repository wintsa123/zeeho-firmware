// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987410、QHashData::firstNode、FUN_41987084、QHashData::nextNode、FUN_41987c2c，操作全局量 LAB_4198412c、LAB_4198419c，根据条件分支处理，包含循环遍历。
// 名称：FUN_419840c8
// 地址：0x419840c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419840c8(int param_1,int param_2)

{
  uint *puVar1;
  Node *pNVar2;
  Node *pNVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  QHashData *this;
  int local_44;
  uint *local_40;
  undefined4 *local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  int *local_30;

  iVar12 = param_2 + 0x38;
  puVar14 = (undefined4 *)(param_1 + iVar12 * 4);
  local_3c = &QListData::shared_null;
  FUN_41987410(&local_3c,*(undefined4 *)(*(int *)(param_1 + iVar12 * 4) + 0xc));
  this = *(QHashData **)(param_1 + iVar12 * 4);
  pNVar2 = (Node *)QHashData::firstNode(this);
  if (this != (QHashData *)pNVar2) {
    do {
      FUN_41987084(&local_3c,pNVar2 + 8);
      pNVar3 = pNVar2;
      do {
        pNVar3 = (Node *)QHashData::nextNode(pNVar3);
        if ((Node *)*puVar14 == pNVar3) goto LAB_4198412c;
      } while (*(int *)(pNVar2 + 8) == *(int *)(pNVar3 + 8));
      pNVar2 = pNVar3;
    } while( true );
  }
LAB_4198412c:
  iVar11 = param_1 + param_2 * 4;
  FUN_41987c2c(auStack_38,&local_3c);
  FUN_4198699c(&local_3c);
  do {
    iVar4 = FUN_41986a80(auStack_38);
    if (iVar4 == 0) {
      FUN_4198699c(auStack_38);
      return;
    }
    local_44 = *local_30;
    for (; local_34 != 0; local_34 = local_34 + -1) {
      piVar5 = (int *)FUN_4198734a(puVar14,&local_44,0);
      piVar5 = (int *)*piVar5;
      if (piVar5 == *(int **)(iVar11 + 0xe0)) {
        iVar4 = 0;
LAB_4198419c:
        local_40 = &QListData::shared_null;
        piVar5 = (int *)FUN_4198734a(puVar14,&local_44,0);
        piVar5 = (int *)*piVar5;
        if (piVar5 != *(int **)(iVar11 + 0xe0)) {
          do {
            if (*local_40 < 2) {
              puVar6 = (undefined4 *)QListData::append();
            }
            else {
              puVar6 = (undefined4 *)FUN_41987fd0(&local_40,0x7fffffff,1);
            }
            pvVar7 = operator_new(8);
            FUN_41987572(pvVar7,piVar5 + 3);
            *puVar6 = pvVar7;
            piVar5 = (int *)*piVar5;
          } while ((piVar5 != (int *)*(int *)(iVar11 + 0xe0)) && (piVar5[2] == local_44));
        }
        for (iVar13 = 1; puVar1 = local_40, iVar13 < iVar4; iVar13 = iVar13 + 1) {
          if (1 < *local_40) {
            uVar10 = local_40[2];
            uVar8 = QListData::detach((int)&local_40);
            FUN_419833b0(local_40 + local_40[2] + 4,local_40 + local_40[3] + 4,puVar1 + uVar10 + 4);
            iVar9 = FUN_4186e0b6(uVar8);
            if (iVar9 == 0) {
              FUN_41983132(uVar8);
            }
          }
          local_3c = (undefined4 *)
                     FUN_41983f6e(local_40[local_40[2] + 4],local_40[iVar13 + local_40[2] + 4]);
          FUN_41986dac(param_1 + iVar12 * 4 + 8,&local_3c);
        }
        iVar4 = FUN_4186e0b6(local_40);
        if (iVar4 == 0) {
          FUN_41983132(local_40);
        }
      }
      else {
        iVar4 = 0;
        do {
          piVar5 = (int *)*piVar5;
          iVar4 = iVar4 + 1;
          if (*(int **)(iVar11 + 0xe0) == piVar5) break;
        } while (piVar5[2] == local_44);
        if (iVar4 != 1) goto LAB_4198419c;
      }
    }
    local_30 = local_30 + 1;
  } while( true );
}
