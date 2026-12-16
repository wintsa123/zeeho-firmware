// 功能：QMetaObjectBuilder：添加 MetaObject。
// 名称：addMetaObject
// 地址：0x415a7604
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addMetaObject(QMetaObject const*, QFlags<QMetaObjectBuilder::AddMember>) */

void QMetaObjectBuilder::addMetaObject
               (QMetaObjectBuilder *param_1,QMetaObject *param_2,uint param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  QByteArray *this;
  int *piVar4;
  bool bVar5;
  QByteArray aQStack_40 [4];
  QMetaMethod aQStack_3c [8];
  QMetaMethod aQStack_34 [20];

  if ((int)(param_3 << 0x1f) < 0) {
    this = *(QByteArray **)(param_1 + 4);
    pcVar1 = (char *)QMetaObject::className(param_2);
    QByteArray::operator=(this,pcVar1);
    param_4 = extraout_r3;
  }
  iVar3 = param_3 << 0x1e;
  bVar5 = iVar3 < 0;
  if (bVar5) {
    iVar3 = *(int *)param_2;
    param_4 = *(int *)(param_1 + 4);
  }
  if (bVar5) {
    *(int *)(param_4 + 4) = iVar3;
  }
  if ((param_3 & 0x1c) != 0) {
    iVar3 = QMetaObject::methodOffset(param_2);
    for (; iVar2 = QMetaObject::methodCount(param_2), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      QMetaObject::method((int)aQStack_3c);
      iVar2 = QMetaMethod::methodType(aQStack_3c);
      if (((iVar2 == 1) ||
          ((((iVar2 = QMetaMethod::access(aQStack_3c), iVar2 != 2 || ((int)(param_3 << 0x14) < 0))
            && (iVar2 = QMetaMethod::access(aQStack_3c), (param_3 & 0x2000) != 0 || iVar2 != 0)) &&
           ((iVar2 = QMetaMethod::access(aQStack_3c), iVar2 != 1 || ((param_3 & 0x1000) != 0))))))
         && (((iVar2 = QMetaMethod::methodType(aQStack_3c), iVar2 == 0 &&
              ((int)(param_3 << 0x1d) < 0)) ||
             (((iVar2 = QMetaMethod::methodType(aQStack_3c), iVar2 == 1 &&
               ((int)(param_3 << 0x1c) < 0)) ||
              ((iVar2 = QMetaMethod::methodType(aQStack_3c), iVar2 == 2 &&
               ((int)(param_3 << 0x1b) < 0)))))))) {
        addMethod(aQStack_34);
      }
    }
  }
  if ((int)(param_3 << 0x1a) < 0) {
    for (iVar3 = 0; iVar2 = QMetaObject::constructorCount(param_2), iVar3 < iVar2; iVar3 = iVar3 + 1
        ) {
      QMetaObject::constructor((int)aQStack_3c);
      addConstructor(aQStack_34);
    }
  }
  if ((int)(param_3 << 0x19) < 0) {
    iVar3 = QMetaObject::propertyOffset(param_2);
    for (; iVar2 = QMetaObject::propertyCount(param_2), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      QMetaObject::property((int)aQStack_34);
      addProperty((QMetaProperty *)aQStack_3c);
    }
  }
  if ((int)(param_3 << 0x18) < 0) {
    iVar3 = QMetaObject::enumeratorOffset(param_2);
    for (; iVar2 = QMetaObject::enumeratorCount(param_2), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      QMetaObject::enumerator((int)aQStack_3c);
      addEnumerator((QMetaEnum *)aQStack_34);
    }
  }
  if ((int)(param_3 << 0x17) < 0) {
    for (iVar3 = QMetaObject::classInfoOffset(param_2); iVar2 = QMetaObject::classInfoCount(param_2)
        , iVar3 < iVar2; iVar3 = iVar3 + 1) {
      QMetaObject::classInfo((int)aQStack_34);
      pcVar1 = (char *)QMetaClassInfo::name((QMetaClassInfo *)aQStack_34);
      QByteArray::QByteArray(aQStack_40,pcVar1,-1);
      pcVar1 = (char *)QMetaClassInfo::value((QMetaClassInfo *)aQStack_34);
      QByteArray::QByteArray((QByteArray *)aQStack_3c,pcVar1,-1);
      addClassInfo(param_1,aQStack_40,(QByteArray *)aQStack_3c);
      FUN_414d7bbc((QByteArray *)aQStack_3c);
      FUN_414d7bbc(aQStack_40);
    }
  }
  if (((int)(param_3 << 0x16) < 0) && (*(int *)(param_2 + 0x10) != 0)) {
    piVar4 = (int *)(*(int *)(param_2 + 0x10) + -4);
    while (piVar4 = piVar4 + 1, *piVar4 != 0) {
      addRelatedMetaObject((QMetaObject *)param_1);
    }
  }
  if (((int)(param_3 << 0x15) < 0) &&
     (*(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(param_2 + 0xc) !=
      (_func_void_QObject_ptr_Call_int_void_ptr_ptr *)0x0)) {
    setStaticMetacallFunction
              (param_1,*(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(param_2 + 0xc));
  }
  return;
}
