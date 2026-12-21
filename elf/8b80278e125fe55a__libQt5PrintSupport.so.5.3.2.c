void _DT_INIT(void)

{
  FUN_0001113c();
  return;
}

void __thiscall QFactoryLoader::~QFactoryLoader(QFactoryLoader *this)

{
  ~QFactoryLoader(this);
  return;
}

void QMapDataBase::freeData(QMapDataBase *param_1)

{
  freeData(param_1);
  return;
}

void qAddPostRoutine(_func_void *param_1)

{
  qAddPostRoutine(param_1);
  return;
}

void QFactoryLoader::indexOf(QString *param_1)

{
  indexOf(param_1);
  return;
}

void QObject::qt_metacall(void)

{
  qt_metacall();
  return;
}

void QObject::qt_metacall(void)

{
  qt_metacall();
  return;
}

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}

void QFactoryLoader::keyMap(void)

{
  keyMap();
  return;
}

void qRegisterResourceData(int param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  qRegisterResourceData(param_1,param_2,param_3,param_4);
  return;
}

void QArrayData::deallocate(QArrayData *param_1,uint param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}

void QString::fromLatin1_helper(char *param_1,int param_2)

{
  fromLatin1_helper(param_1,param_2);
  return;
}

void __cxa_guard_acquire(void)

{
  __cxa_guard_acquire();
  return;
}

void __thiscall QObject::QObject(QObject *this,QObject *param_1)

{
  QObject(this,param_1);
  return;
}

void QMapDataBase::freeTree(QMapNodeBase *param_1,int param_2)

{
  freeTree(param_1,param_2);
  return;
}

void __cxa_guard_release(void)

{
  __cxa_guard_release();
  return;
}

void __thiscall QFactoryLoader::QFactoryLoader(void)

{
  QFactoryLoader();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void __thiscall
QPlatformPrinterSupportPlugin::~QPlatformPrinterSupportPlugin(QPlatformPrinterSupportPlugin *this)

{
  ~QPlatformPrinterSupportPlugin(this);
  return;
}

void QFactoryLoader::instance(int param_1)

{
  instance(param_1);
  return;
}

void __thiscall QObject::~QObject(QObject *this)

{
  ~QObject(this);
  return;
}

void QMetaObject::cast(QObject *param_1)

{
  cast(param_1);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void qUnregisterResourceData(int param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  qUnregisterResourceData(param_1,param_2,param_3,param_4);
  return;
}

void processEntry entry(void)

{
  undefined4 in_r3;

  FUN_00011444();
  __aeabi_atexit(&DAT_0002a0a8,0x11485,&DAT_0002a08c,in_r3);
  return;
}

void FUN_0001113c(void)

{
  __gmon_start__();
  return;
}

void FUN_00011160(void)

{
  return;
}

void FUN_0001118c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002a090 == '\0') {
    __cxa_finalize(DAT_0002a08c);
    FUN_00011160();
    DAT_0002a090 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined * FUN_00011214(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (DAT_0002a0a0 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_0002a0a4 & 1;
    if (((DAT_0002a0a4 & 1) == 0) &&
       (local_1c = param_2, uStack_18 = param_3, iVar2 = __cxa_guard_acquire(&DAT_0002a0a4),
       iVar2 != 0)) {
      local_1c = QString::fromLatin1_helper("/printsupport",0xd);
      QFactoryLoader::QFactoryLoader
                ((QFactoryLoader *)&DAT_0002a098,
                 "org.qt-project.QPlatformPrinterSupportFactoryInterface",&local_1c,bVar3,param_1);
      FUN_0001140e(&local_1c);
      DAT_0002a0a0 = -1;
      __cxa_guard_release(&DAT_0002a0a4);
      __aeabi_atexit(&DAT_0002a098,0x113c5,&DAT_0002a08c);
      puVar1 = &DAT_0002a098;
    }
    else {
      puVar1 = &DAT_0002a098;
    }
  }
  return puVar1;
}

QPlatformPrinterSupportPlugin * __thiscall
QPlatformPrinterSupportPlugin::QPlatformPrinterSupportPlugin
          (QPlatformPrinterSupportPlugin *this,QObject *param_1)

{
  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00029e84;
  return this;
}

QPlatformPrinterSupportPlugin * __thiscall
QPlatformPrinterSupportPlugin::~QPlatformPrinterSupportPlugin(QPlatformPrinterSupportPlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_00029e84;
  QObject::~QObject((QObject *)this);
  return this;
}

QPlatformPrinterSupportPlugin * __thiscall
QPlatformPrinterSupportPlugin::~QPlatformPrinterSupportPlugin(QPlatformPrinterSupportPlugin *this)

{
  ~QPlatformPrinterSupportPlugin(this);
  operator_delete(this);
  return this;
}

int QPlatformPrinterSupportPlugin::get(void)

{
  QString *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  QMapNodeBase *pQVar5;
  int extraout_r1_00;
  undefined8 uVar6;
  QMapNodeBase *local_1c;

  iVar4 = DAT_0002a094;
  if (DAT_0002a094 == 0) {
    FUN_00011214();
    QFactoryLoader::keyMap();
    iVar2 = extraout_r1;
    if (*(int *)(local_1c + 4) != 0) {
      pQVar1 = (QString *)FUN_00011214();
      if (*(int *)(local_1c + 0xc) == 0) {
        pQVar5 = local_1c + 8;
      }
      else {
        pQVar5 = *(QMapNodeBase **)(local_1c + 0x14);
      }
      iVar2 = QFactoryLoader::indexOf(pQVar1);
      if (iVar2 != -1) {
        QFactoryLoader::instance((int)pQVar1);
        uVar6 = QMetaObject::cast((QObject *)&staticMetaObject);
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        piVar3 = (int *)uVar6;
        if (piVar3 != (int *)0x0) {
          uVar6 = (**(code **)(*piVar3 + 0x30))(piVar3,pQVar5 + 0x10);
          iVar2 = (int)((ulonglong)uVar6 >> 0x20);
          iVar4 = (int)uVar6;
        }
      }
      DAT_0002a094 = iVar4;
    }
    if (DAT_0002a094 != 0) {
      qAddPostRoutine((_func_void *)&LAB_00011204_1);
      iVar2 = extraout_r1_00;
    }
    iVar4 = FUN_000113e4(local_1c,iVar2);
    if (iVar4 == 0) {
      if (*(int *)(local_1c + 0xc) != 0) {
        FUN_00011428();
        QMapDataBase::freeTree(local_1c,*(int *)(local_1c + 0xc));
      }
      QMapDataBase::freeData((QMapDataBase *)local_1c);
    }
  }
  return DAT_0002a094;
}

QFactoryLoader * FUN_000113c4(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_0002a0a0 == -1) {
    DAT_0002a0a0 = -2;
  }
  return param_1;
}

bool FUN_000113e4(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (*param_1 == 0) {
    return false;
  }
  if (*param_1 == -1) {
    return true;
  }
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}

undefined4 * FUN_0001140e(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000113e4(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}

void FUN_00011428(int param_1)

{
  do {
    FUN_0001140e(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00011428();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

undefined4 FUN_00011444(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}

undefined4 FUN_00011464(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}

undefined4 FUN_00011484(undefined4 param_1)

{
  FUN_00011464();
  return param_1;
}

undefined ** __thiscall
QPlatformPrinterSupportPlugin::metaObject(QPlatformPrinterSupportPlugin *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}

QPlatformPrinterSupportPlugin * __thiscall
QPlatformPrinterSupportPlugin::qt_metacast(QPlatformPrinterSupportPlugin *this,char *param_1)

{
  QPlatformPrinterSupportPlugin *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformPrinterSupportPlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformPrinterSupportPlugin");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformPrinterSupportPlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}

void QPlatformPrinterSupportPlugin::qt_metacall(void)

{
  QObject::qt_metacall();
  return;
}

void _DT_FINI(void)

{
  return;
}
