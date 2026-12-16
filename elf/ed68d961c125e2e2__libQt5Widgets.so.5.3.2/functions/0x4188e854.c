// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890c68、FUN_41890944、FUN_4188fc64、QHashData::firstNode、QHashData::nextNode，操作全局量 LAB_4188e872，根据条件分支处理，包含循环遍历。
// 名称：FUN_4188e854
// 地址：0x4188e854
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188e854(int param_1,int param_2,int param_3)

{
  Node *pNVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  void *pvVar4;
  int iVar5;
  Node *pNVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30 [3];

  iVar7 = param_1 + 0x18;
  FUN_41890c68(iVar7);
  iVar5 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar5 + 0xc) == 0) {
    iVar5 = iVar5 + 8;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x14);
  }
LAB_4188e872:
  do {
    FUN_41890c68(iVar7);
    if (iVar5 == *(int *)(param_1 + 0x18) + 8) {
      return;
    }
    if (param_3 == *(int *)(iVar5 + 0x10)) {
      if (param_2 == *(int *)(iVar5 + 0xc)) {
        FUN_41890944(auStack_44,iVar5 + 0x14);
        FUN_4188fc64(param_1 + 0x2c);
        pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x2c));
        FUN_4188fc64(param_1 + 0x2c);
        pNVar6 = *(Node **)(param_1 + 0x2c);
        for (; pNVar6 != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
          FUN_418907ec(pNVar1 + 0xc,auStack_44);
        }
        FUN_41890666(auStack_38,auStack_44);
        while (iVar2 = FUN_4188fae8(auStack_38), iVar2 != 0) {
          local_40 = *(undefined4 *)(local_30[0] + 8);
          for (; local_34 != 0; local_34 = local_34 + -1) {
            FUN_4188fd68(param_1 + 0x30,&local_40);
            FUN_4188fd68(param_1 + 0x1c,&local_40);
            FUN_4189077e(param_1 + 0x10,&local_40);
            FUN_4189077e(param_1 + 0xc,&local_40);
            if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) != 0) {
              FUN_4188fe68(param_1 + 0x20);
              piVar3 = (int *)FUN_4188feb8(param_1 + 0x20,&local_40,0);
              if (*piVar3 != *(int *)(param_1 + 0x20)) {
                do {
                  pvVar4 = *(void **)*piVar3;
                  if (pvVar4 == *(void **)(param_1 + 0x20)) {
                    bVar8 = false;
                  }
                  else {
                    bVar8 = *(int *)((int)pvVar4 + 8) == ((int *)*piVar3)[2];
                  }
                  QHashData::freeNode(*(void **)(param_1 + 0x20));
                  *piVar3 = (int)pvVar4;
                  this = *(QHashData **)(param_1 + 0x20);
                  *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
                } while (bVar8);
                QHashData::hasShrunk(this);
              }
            }
            FUN_4188ffec(param_1 + 0x24,&local_40);
            FUN_418908e0(auStack_3c,param_1 + 0x34,&local_40);
          }
          FUN_4188fe2c(local_30);
        }
        FUN_4188fa1c(auStack_38);
        iVar5 = FUN_41890cb2(iVar7,iVar5);
        FUN_4188fa1c(auStack_44);
        goto LAB_4188e872;
      }
    }
    iVar5 = QMapNodeBase::nextNode();
  } while( true );
}
