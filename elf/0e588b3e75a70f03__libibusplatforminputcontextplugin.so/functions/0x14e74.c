// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_000146fe、QVariant::userType，操作全局量 DAT_0002929c、LAB_00014548_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00014e74
// 地址：0x14e74
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_00014e74(QDBusArgument *param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  QDBusArgument *pQVar3;
  int iVar4;
  QDBusArgument aQStack_24 [8];

  DataMemoryBarrier(0x1f);
  if (DAT_0002929c == (void *)0x0) {
    QMetaObject::normalizedType((char *)aQStack_24);
    pvVar1 = (void *)QMetaType::registerNormalizedType
                               (aQStack_24,FUN_0001454c + 1,FUN_00014562 + 1,&LAB_00014548_1,
                                FUN_00014586 + 1,4,0x103,0);
    FUN_000146fe(aQStack_24);
    DataMemoryBarrier(0x1f);
    DAT_0002929c = pvVar1;
  }
  pvVar1 = DAT_0002929c;
  pvVar2 = (void *)QVariant::userType();
  if (pvVar2 == pvVar1) {
    pQVar3 = (QDBusArgument *)QVariant::constData();
    QDBusArgument::QDBusArgument(param_1,pQVar3);
  }
  else {
    QDBusArgument::QDBusArgument(aQStack_24);
    iVar4 = QVariant::convert(param_2,pvVar1);
    if (iVar4 == 0) {
      QDBusArgument::QDBusArgument(param_1);
    }
    else {
      QDBusArgument::QDBusArgument(param_1,aQStack_24);
    }
    QDBusArgument::~QDBusArgument(aQStack_24);
  }
  return param_1;
}
