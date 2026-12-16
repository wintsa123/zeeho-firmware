// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QLocale::QLocale、QResource::QResource、QLocale::~QLocale、FUN_414d7bdc，操作全局量 DAT_41782ea8、PTR_FUN_41560b88_1_417872e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41562030
// 地址：0x41562030
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngine * FUN_41562030(QAbstractFileEngine *param_1,QString *param_2)

{
  QAbstractFileEnginePrivate *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QResource *this;
  int iVar4;
  longlong lVar5;
  QAbstractFileEngine *pQStack_28;
  QString *local_24;

  pQStack_28 = param_1;
  local_24 = param_2;
  pQVar1 = operator_new(0x20);
  *(undefined4 *)(pQVar1 + 4) = 8;
  *(undefined1 **)(pQVar1 + 8) = QArrayData::shared_null;
  *(undefined8 *)(pQVar1 + 0x10) = 0;
  *(undefined **)pQVar1 = &DAT_41782ea8;
  local_24 = (QString *)QArrayData::shared_null;
  QLocale::QLocale((QLocale *)&pQStack_28);
  QResource::QResource((QResource *)(pQVar1 + 0x18),(QString *)&local_24,(QLocale *)&pQStack_28);
  QLocale::~QLocale((QLocale *)&pQStack_28);
  FUN_414d7bdc((QString *)&local_24);
  *(undefined1 **)(pQVar1 + 0x1c) = QArrayData::shared_null;
  QAbstractFileEngine::QAbstractFileEngine(param_1,pQVar1);
  iVar4 = *(int *)(param_1 + 4);
  this = (QResource *)(iVar4 + 0x18);
  *(undefined ***)param_1 = &PTR_FUN_41560b88_1_417872e4;
  QResource::setFileName(this,param_2);
  iVar2 = QResource::isCompressed(this);
  if ((iVar2 != 0) && (lVar5 = QResource::size(this), lVar5 != 0)) {
    iVar2 = QResource::data(this);
    QResource::size(this);
    qUncompress((uchar *)&local_24,iVar2);
    uVar3 = *(undefined4 *)(iVar4 + 0x1c);
    *(QString **)(iVar4 + 0x1c) = local_24;
    local_24 = (QString *)uVar3;
    FUN_414d7bbc((QString *)&local_24);
  }
  return param_1;
}
