// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAudioInputSelectorControl::QAudioInputSelectorControl、QMetaObject::cast、FUN_00015948、FUN_0001588c、FUN_000150d4，操作全局量 PTR_LAB_00016d48_1_00028cf4、PTR_staticMetaObject_00028e18，读写参数对象字段。
// 名称：FUN_000159fc
// 地址：0x159fc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QAudioInputSelectorControl *
FUN_000159fc(QAudioInputSelectorControl *param_1,QObject *param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;

  local_14 = param_4;
  QAudioInputSelectorControl::QAudioInputSelectorControl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00016d48_1_00028cf4;
  *(undefined4 **)(param_1 + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x10) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x14) = &QListData::shared_null;
  uVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00028e18);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  FUN_00015948(param_1);
  FUN_0001588c(&local_14,param_1);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = local_14;
  local_14 = uVar1;
  FUN_000150d4(&local_14);
  return param_1;
}
