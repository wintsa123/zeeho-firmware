// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987930、FUN_41986962、FUN_41986a0a、FUN_4198751a、FUN_41988764，操作全局量 LAB_4198611a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41985fb4
// 地址：0x41985fb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41985fb4(undefined4 *param_1,int param_2,int param_3)

{
  QHashData *pQVar1;
  Node *pNVar2;
  int iVar3;
  undefined4 uVar4;
  Node *pNVar5;
  Node *pNVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_6c;
  Node *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  Node *local_3c;
  QHashData *local_38;
  int local_34;
  QHashData *local_30;
  QHashData *pQStack_2c;

  iVar10 = param_2 + param_3 * 4;
  iVar7 = (param_3 + 0x2c) * 4;
  iVar9 = param_2 + (param_3 + 0x2c) * 4;
  if (*(int *)(iVar10 + 0xc0) == 0) {
    pNVar2 = (Node *)FUN_41987930(iVar9,*(undefined4 *)(iVar10 + 0xb8),*(undefined4 *)(iVar10 + 200)
                                 );
    iVar9 = 0;
  }
  else {
    pNVar2 = (Node *)FUN_41987930(iVar9,*(undefined4 *)(iVar10 + 0xb8),*(int *)(iVar10 + 0xc0));
    iVar9 = FUN_41987930(iVar9,*(undefined4 *)(iVar10 + 0xc0),*(undefined4 *)(iVar10 + 200));
  }
  local_54 = (Node *)&QLinkedListData::shared_null;
  iVar11 = param_2 + iVar7 + 0x38;
  for (iVar10 = 0; iVar3 = FUN_41986962(iVar11), iVar10 < iVar3; iVar10 = iVar10 + 1) {
    uVar4 = FUN_41986a0a(iVar11,iVar10);
    FUN_4198751a(&local_54,uVar4);
  }
  param_2 = param_2 + iVar7 + 0x40;
  for (iVar7 = 0; iVar10 = FUN_41986962(param_2), iVar7 < iVar10; iVar7 = iVar7 + 1) {
    uVar4 = FUN_41986a0a(param_2,iVar7);
    FUN_4198751a(&local_54,uVar4);
  }
  local_50 = &QListData::shared_null;
  local_4c = &QHashData::shared_null;
  if (pNVar2 != (Node *)0x0) {
    pNVar2 = pNVar2 + 4;
  }
  local_3c = pNVar2;
  FUN_41988764(&local_38,&local_4c,&local_3c);
  if (iVar9 != 0) {
    local_3c = (Node *)(iVar9 + 4);
    FUN_41988764(&local_38,&local_4c,&local_3c);
  }
  do {
    FUN_419874fe(&local_54);
    pNVar2 = *(Node **)local_54;
    iVar7 = 0;
    while( true ) {
      FUN_419874fe(&local_54);
      if (local_54 == pNVar2) break;
      local_48 = *(int *)(pNVar2 + 8);
      FUN_41988824(&local_38,&local_4c);
      pQVar1 = local_38;
      local_34 = 0;
      local_30 = (QHashData *)QHashData::firstNode(local_38);
      local_6c = 0;
      pQStack_2c = pQVar1;
      while( true ) {
        if (local_34 != 0) break;
        if (local_30 == pQStack_2c) break;
        local_3c = *(Node **)(local_30 + 8);
        local_34 = 1;
        do {
          iVar9 = FUN_41986cb0(local_48,&local_3c);
          if (iVar9 != 0) goto LAB_4198611a;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
        iVar9 = local_6c;
LAB_4198611a:
        local_30 = (QHashData *)QHashData::nextNode((Node *)local_30);
        local_6c = iVar9;
      }
      local_34 = local_34 + 1;
      FUN_41981fa8(&local_38);
      if (local_6c == 0) {
        pNVar2 = *(Node **)pNVar2;
        local_6c = iVar7;
      }
      else {
        FUN_41986dac(&local_50,&local_48);
        FUN_41987c54(auStack_44,local_48);
        FUN_419887c8(auStack_40,auStack_44);
        FUN_41988824(&local_3c,auStack_40);
        pNVar6 = local_3c;
        while( true ) {
          pNVar5 = (Node *)QHashData::firstNode((QHashData *)local_3c);
          if (pNVar6 == pNVar5) break;
          pNVar6 = (Node *)QHashData::previousNode(pNVar6);
          FUN_41988764(&local_38,&local_4c,pNVar6 + 8);
        }
        FUN_41981fa8(&local_3c);
        FUN_41981fa8(auStack_40);
        FUN_41981f92(auStack_44);
        pNVar6 = pNVar2;
        if (1 < *(uint *)(local_54 + 8)) {
          local_3c = pNVar2;
          FUN_41987466(&local_38,&local_54,&local_3c);
          pNVar6 = (Node *)local_38;
        }
        pNVar2 = local_54;
        if (pNVar6 != local_54) {
          iVar7 = *(int *)pNVar6;
          piVar8 = *(int **)(pNVar6 + 4);
          *(int **)(iVar7 + 4) = piVar8;
          *piVar8 = iVar7;
          pNVar2 = *(Node **)pNVar6;
          operator_delete(pNVar6);
          *(int *)(local_54 + 0xc) = *(int *)(local_54 + 0xc) + -1;
        }
      }
      iVar7 = local_6c;
    }
    if (iVar7 == 0) {
      *param_1 = &QListData::shared_null;
      FUN_419880e6(param_1,&local_50);
      if (*(int *)(local_54 + 0xc) != 0) {
        local_38 = (QHashData *)&QListData::shared_null;
        FUN_419874fe(&local_54);
        pNVar2 = *(Node **)local_54;
        while( true ) {
          FUN_419874fe(&local_54);
          if (pNVar2 == local_54) break;
          FUN_41986dac(&local_38,pNVar2 + 8);
          pNVar2 = *(Node **)pNVar2;
        }
        FUN_419880e6(param_1,&local_38);
        FUN_41981f7c(&local_38);
      }
      FUN_41981fa8(&local_4c);
      FUN_41981f7c(&local_50);
      iVar7 = FUN_4186e0b6(local_54 + 8);
      if (iVar7 == 0) {
        FUN_41982418(local_54);
      }
      return param_1;
    }
  } while( true );
}
