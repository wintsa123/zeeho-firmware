// 功能：Qt 的 qSortHelper 模板实例，使用 compare 回调对 QList<BtPhonebookRecord>::iterator 区间做三数取中快速排序。
// 名称：qSortHelper<QList<BtPhonebookRecord>::iterator,BtPhonebookRecord,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
// 地址：0x30ec2
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* void QAlgorithmsPrivate::qSortHelper<QList<BtPhonebookRecord>::iterator, BtPhonebookRecord, bool
   (*)(BtPhonebookRecord, BtPhonebookRecord)>(QList<BtPhonebookRecord>::iterator,
   QList<BtPhonebookRecord>::iterator, BtPhonebookRecord const&, bool (*)(BtPhonebookRecord,
   BtPhonebookRecord)) */

void QAlgorithmsPrivate::
     qSortHelper<QList<BtPhonebookRecord>::iterator,BtPhonebookRecord,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
               (undefined4 *param_1,int *param_2,undefined4 param_3,code *param_4)

{
  void *__src;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_280 [284];
  undefined1 auStack_164 [300];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *apuStack_2c [2];

  local_34 = param_3;
  do {
    puVar2 = (undefined4 *)*param_1;
    iVar1 = *param_2;
    iVar6 = iVar1 - (int)puVar2;
    if (iVar6 < 5) {
      return;
    }
    puVar4 = *(undefined4 **)(iVar1 + -4);
    __src = (void *)*puVar2;
    *param_2 = iVar1 + -4;
    local_38 = (undefined4 *)(iVar1 + -8);
    memcpy(auStack_164,__src,300);
    memcpy(auStack_280,puVar4 + 4,0x11c);
    puVar3 = puVar2 + ((iVar6 >> 2) - (iVar6 >> 0x1f) >> 1);
    iVar1 = (*param_4)(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    if (iVar1 != 0) {
      std::swap<BtPhonebookRecord>(*(BtPhonebookRecord **)*param_2,*(BtPhonebookRecord **)*param_1);
    }
    if (iVar6 == 8) {
      return;
    }
    puVar4 = (undefined4 *)*puVar3;
    memcpy(auStack_164,*(void **)*param_1,300);
    memcpy(auStack_280,puVar4 + 4,0x11c);
    iVar1 = (*param_4)(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    if (iVar1 != 0) {
      std::swap<BtPhonebookRecord>((BtPhonebookRecord *)*puVar3,*(BtPhonebookRecord **)*param_1);
    }
    puVar4 = *(undefined4 **)*param_2;
    memcpy(auStack_164,(void *)*puVar3,300);
    memcpy(auStack_280,puVar4 + 4,0x11c);
    iVar1 = (*param_4)(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    if (iVar1 != 0) {
      std::swap<BtPhonebookRecord>(*(BtPhonebookRecord **)*param_2,(BtPhonebookRecord *)*puVar3);
    }
    if (iVar6 == 0xc) {
      return;
    }
    std::swap<BtPhonebookRecord>((BtPhonebookRecord *)*puVar3,*(BtPhonebookRecord **)*param_2);
    while (puVar3 = puVar2, puVar3 < local_38) {
      puVar2 = (undefined4 *)*puVar3;
      memcpy(auStack_164,*(void **)*param_2,300);
      memcpy(auStack_280,puVar2 + 4,0x11c);
      iVar1 = (*param_4)(*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      puVar2 = puVar3 + 1;
      if (iVar1 == 0) {
        while( true ) {
          puVar4 = *(undefined4 **)*param_2;
          if (local_38 <= puVar3) goto LAB_00031036;
          puVar5 = local_38 + -1;
          memcpy(auStack_164,(void *)*local_38,300);
          memcpy(auStack_280,puVar4 + 4,0x11c);
          iVar1 = (*param_4)(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
          if (iVar1 == 0) break;
          local_38 = puVar5;
        }
        std::swap<BtPhonebookRecord>((BtPhonebookRecord *)*puVar3,(BtPhonebookRecord *)*local_38);
        local_38 = puVar5;
      }
    }
LAB_00031036:
    puVar2 = (undefined4 *)*puVar3;
    memcpy(auStack_164,*(void **)*param_2,300);
    memcpy(auStack_280,puVar2 + 4,0x11c);
    iVar1 = (*param_4)(*puVar2,puVar2[1],puVar2[2],puVar2[3]);
    if (iVar1 != 0) {
      puVar3 = puVar3 + 1;
    }
    std::swap<BtPhonebookRecord>(*(BtPhonebookRecord **)*param_2,(BtPhonebookRecord *)*puVar3);
    local_30 = *param_1;
    apuStack_2c[0] = puVar3;
    qSortHelper<QList<BtPhonebookRecord>::iterator,BtPhonebookRecord,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
              (&local_30,apuStack_2c,local_34,param_4);
    iVar1 = *param_2;
    *param_1 = puVar3 + 1;
    *param_2 = iVar1 + 4;
  } while( true );
}
