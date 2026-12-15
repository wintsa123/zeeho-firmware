// 功能：比较电话簿列表的起止迭代器，非空时调用 Qt 内部排序函数和指定比较器。
// 名称：qSort<QList<BtPhonebookRecord>::iterator,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
// 地址：0x31090
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* void qSort<QList<BtPhonebookRecord>::iterator, bool (*)(BtPhonebookRecord,
   BtPhonebookRecord)>(QList<BtPhonebookRecord>::iterator, QList<BtPhonebookRecord>::iterator, bool
   (*)(BtPhonebookRecord, BtPhonebookRecord)) */

void qSort<QList<BtPhonebookRecord>::iterator,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
               (int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *local_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;

  local_10 = (undefined4 *)*param_1;
  puStack_c = (undefined4 *)*param_2;
  if (local_10 != puStack_c) {
    uStack_8 = param_3;
    QAlgorithmsPrivate::
    qSortHelper<QList<BtPhonebookRecord>::iterator,BtPhonebookRecord,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
              (&local_10,&puStack_c,*local_10,param_3);
  }
  return;
}
