// 功能：Api_BtPhone::sortPhoneBookData，对传入的 QList<BtPhonebookRecord> 以 comparePhoneBookData 为比较器调用 qSort 排序。
// 名称：sortPhoneBookData
// 地址：0x310b0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::sortPhoneBookData(QList<BtPhonebookRecord>) */

void Api_BtPhone::sortPhoneBookData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_3;
  uStack_14 = param_4;
  QList<BtPhonebookRecord>::begin();
  QList<BtPhonebookRecord>::end();
  qSort<QList<BtPhonebookRecord>::iterator,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
            (&uStack_18,&uStack_14,comparePhoneBookData,comparePhoneBookData,param_1,
             comparePhoneBookData);
  return;
}
