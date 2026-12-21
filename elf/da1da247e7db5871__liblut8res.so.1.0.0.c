void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __thiscall QVector<unsigned_int>::~QVector(QVector<unsigned_int> *this)

{
  ~QVector(this);
  return;
}

void __thiscall QImage::QImage(void)

{
  QImage();
  return;
}

void QTypedArrayData<unsigned_int>::deallocate(QArrayData *param_1)

{
  deallocate(param_1);
  return;
}

void __cxa_rethrow(void)

{
  __cxa_rethrow();
  return;
}

void __thiscall QDebug::~QDebug(QDebug *this)

{
  ~QDebug(this);
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void QPixmap::fromImage(void)

{
  fromImage();
  return;
}

void __thiscall QVector<unsigned_int>::reallocData(void)

{
  reallocData();
  return;
}

void QMessageLogger::debug(void)

{
  debug();
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void QArrayData::deallocate(QArrayData *param_1,uint param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}

void __thiscall QTextStream::~QTextStream(QTextStream *this)

{
  ~QTextStream(this);
  return;
}

void __thiscall QTextStream::operator<<(QTextStream *this,uint param_1)

{
  operator<<(this,param_1);
  return;
}

void std::terminate(void)

{

  terminate();
}

void QString::chop(int param_1)

{
  chop(param_1);
  return;
}

void qt_message_output(void)

{
  qt_message_output();
  return;
}

void qBadAlloc(void)

{
  qBadAlloc();
  return;
}

void __thiscall QTextStream::operator<<(QTextStream *this,char param_1)

{
  operator<<(this,param_1);
  return;
}

void __thiscall QDebug::operator<<(QDebug *this,uint param_1)

{
  operator<<(this,param_1);
  return;
}

void QImage::setColorTable(void)

{
  setColorTable();
  return;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}

void QString::endsWith(void)

{
  endsWith();
  return;
}

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}

void __thiscall QVector<unsigned_int>::QVector(QVector<unsigned_int> *this,QVector *param_1)

{
  QVector(this,param_1);
  return;
}

void __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  operator<<(this,param_1);
  return;
}

void QString::fromUtf8_helper(char *param_1,int param_2)

{
  fromUtf8_helper(param_1,param_2);
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

void packImage(uint *param_1,uchar *param_2)

{
  packImage(param_1,param_2);
  return;
}

void __thiscall QTextStream::operator<<(QTextStream *this,QString *param_1)

{
  operator<<(this,param_1);
  return;
}

void QTypedArrayData<unsigned_int>::allocate(void)

{
  allocate();
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void __thiscall QString::~QString(QString *this)

{
  ~QString(this);
  return;
}

void packNoPLTEImage(uint *param_1,uchar *param_2)

{
  packNoPLTEImage(param_1,param_2);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void __thiscall QtPrivate::RefCount::deref(RefCount *this)

{
  deref(this);
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_4103135c(void)

{
  return;
}

void FUN_41031388(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_4145dd50 == '\0') {
    __cxa_finalize(DAT_410420c4);
    FUN_4103135c();
    DAT_4145dd50 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

bool __thiscall QtPrivate::RefCount::deref(RefCount *this)

{
  bool bVar1;
  int iVar2;

  if (*(int *)this == 0) {
    return false;
  }
  if (*(int *)this == -1) {
    return true;
  }
  do {
    ExclusiveAccess(this);
    iVar2 = *(int *)this;
    bVar1 = (bool)hasExclusiveAccess(this);
  } while (!bVar1);
  *(int *)this = iVar2 + -1;
  return iVar2 + -1 != 0;
}

QString * __thiscall QString::~QString(QString *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)this,2,4);
  }
  return this;
}

QDebug * __thiscall QDebug::operator<<(QDebug *this,uint param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  if ((*(QTextStream **)this)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)this,' ');
  }
  return this;
}

QDebug * __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  QTextStream *this_00;
  char *apcStack_1c [2];

  this_00 = *(QTextStream **)this;
  apcStack_1c[0] = param_1;
  if (param_1 != (char *)0x0) {
    strlen(param_1);
  }
  QString::fromUtf8_helper((char *)apcStack_1c,(int)param_1);
  QTextStream::operator<<(this_00,(QString *)apcStack_1c);
  QString::~QString((QString *)apcStack_1c);
  if ((*(QTextStream **)this)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)this,' ');
  }
  return this;
}

void QTypedArrayData<unsigned_int>::allocate(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_410312c0)(4,4,param_1,param_2);
  return;
}

QVector<unsigned_int> * __thiscall
QVector<unsigned_int>::QVector(QVector<unsigned_int> *this,QVector *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)param_1;
  if (*piVar5 == 0) {
    if (*(char *)((int)piVar5 + 0xb) < '\0') {
      iVar2 = QTypedArrayData<unsigned_int>::allocate(piVar5[2] & 0x7fffffff);
      *(int *)this = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      uVar3 = QTypedArrayData<unsigned_int>::allocate(piVar5[1]);
      *(undefined4 *)this = uVar3;
    }
    iVar2 = *(int *)this;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar4 = *(int *)param_1;
      memcpy((void *)(*(int *)(iVar2 + 0xc) + iVar2),(void *)(iVar4 + *(int *)(iVar4 + 0xc)),
             *(int *)(iVar4 + 4) << 2);
      *(undefined4 *)(*(int *)this + 4) = *(undefined4 *)(*(int *)param_1 + 4);
    }
  }
  else {
    if (*piVar5 != -1) {
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}

void QTypedArrayData<unsigned_int>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,4,4);
  return;
}

QVector<unsigned_int> * __thiscall QVector<unsigned_int>::~QVector(QVector<unsigned_int> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QTypedArrayData<unsigned_int>::deallocate(*(QArrayData **)this);
  }
  return this;
}

void __thiscall
QVector<unsigned_int>::reallocData
          (QVector<unsigned_int> *this,int param_1,uint param_2,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  RefCount *pRVar5;
  size_t __n;

  if (param_2 == 0) {
    pRVar5 = (RefCount *)&DAT_82a3e83c;
  }
  else {
    pRVar5 = *(RefCount **)this;
    uVar4 = *(uint *)(pRVar5 + 8) & 0x7fffffff;
    if ((uVar4 == param_2) && (uVar4 = *(uint *)pRVar5, uVar4 < 2)) {
      iVar1 = *(int *)(pRVar5 + 4);
      if (iVar1 < param_1) {
        memset(pRVar5 + *(int *)(pRVar5 + 0xc) + iVar1 * 4,0,(param_1 - iVar1) * 4);
      }
      *(int *)(pRVar5 + 4) = param_1;
    }
    else {
      pRVar5 = (RefCount *)
               QTypedArrayData<unsigned_int>::allocate(param_2,param_4,param_2,uVar4,param_4);
      if (pRVar5 == (RefCount *)0x0) {
        qBadAlloc();
      }
      iVar3 = *(int *)this;
      *(int *)(pRVar5 + 4) = param_1;
      iVar1 = *(int *)(iVar3 + 4);
      pvVar2 = (void *)(iVar3 + *(int *)(iVar3 + 0xc));
      if (param_1 <= iVar1) {
        iVar1 = param_1;
      }
      __n = (iVar3 + *(int *)(iVar3 + 0xc) + iVar1 * 4) - (int)pvVar2;
      pvVar2 = memcpy(pRVar5 + *(int *)(pRVar5 + 0xc),pvVar2,__n);
      if (*(int *)(*(int *)this + 4) < param_1) {
        pvVar2 = (void *)((int)pvVar2 + __n);
        memset(pvVar2,0,(size_t)(pRVar5 + ((*(int *)(pRVar5 + 0xc) + *(int *)(pRVar5 + 4) * 4) -
                                          (int)pvVar2)));
      }
      pRVar5[0xb] = (RefCount)((byte)pRVar5[0xb] & 0x7f | *(byte *)(*(int *)this + 0xb) & 0x80);
    }
  }
  if (pRVar5 != *(RefCount **)this) {
    iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar1 == 0) {
      QTypedArrayData<unsigned_int>::deallocate(*(QArrayData **)this);
    }
    *(RefCount **)this = pRVar5;
  }
  return;
}

QImage * packImage(uint *param_1,uchar *param_2)

{
  QImage *pQVar1;
  uint uVar2;
  uint *local_20;
  QVector<unsigned_int> aQStack_1c [4];

  pQVar1 = operator_new(0x10);
  QImage::QImage(pQVar1,param_2,*param_1,param_1[1],3,0,0);
  uVar2 = param_1[4];
  if ((int)uVar2 < 1) {
    local_20 = (uint *)&DAT_82a3e83c;
  }
  else {
    local_20 = (uint *)QTypedArrayData<unsigned_int>::allocate(uVar2,0);
    local_20[1] = uVar2;
    memset((undefined1 *)((int)local_20 + local_20[3]),0,uVar2 << 2);
  }
  if (1 < *local_20) {
    if ((local_20[2] & 0x7fffffff) == 0) {
      local_20 = (uint *)QTypedArrayData<unsigned_int>::allocate(0,2);
    }
    else {
      QVector<unsigned_int>::reallocData
                ((QVector<unsigned_int> *)&local_20,local_20[1],local_20[2] & 0x7fffffff,0);
    }
  }
  memcpy((undefined1 *)(local_20[3] + (int)local_20),param_1 + 5,uVar2 << 2);
  QVector<unsigned_int>::QVector(aQStack_1c,(QVector *)&local_20);
  QImage::setColorTable(pQVar1,aQStack_1c);
  QVector<unsigned_int>::~QVector(aQStack_1c);
  QVector<unsigned_int>::~QVector((QVector<unsigned_int> *)&local_20);
  return pQVar1;
}

uint * packPixmap(uint *param_1,uchar *param_2)

{
  undefined4 uVar1;
  uchar *in_r2;

  uVar1 = packImage((uint *)param_2,in_r2);
  QPixmap::fromImage(param_1,uVar1,0);
  return param_1;
}

QDebug * __thiscall QDebug::~QDebug(QDebug *this)

{
  int iVar1;
  int iVar2;
  QTextStream *this_00;

  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 0xc) + -1;
  *(int *)(iVar1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    if ((*(char *)(iVar1 + 0x14) != '\0') &&
       (iVar1 = QString::endsWith(iVar1 + 8,0x20,1), iVar1 != 0)) {
      QString::chop(*(int *)this + 8);
    }
    iVar1 = *(int *)this;
    if (*(char *)(iVar1 + 0x15) != '\0') {
      qt_message_output(*(undefined4 *)(iVar1 + 0x10),iVar1 + 0x18,iVar1 + 8);
    }
    this_00 = *(QTextStream **)this;
    if (this_00 != (QTextStream *)0x0) {
      QString::~QString((QString *)(this_00 + 8));
      QTextStream::~QTextStream(this_00);
      operator_delete(this_00,0x2c);
    }
  }
  return this;
}

QImage * packNoPLTEImage(uint *param_1,uchar *param_2)

{
  QDebug *pQVar1;
  QImage *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1b;
  local_1c = "src/lut8proc.cpp";
  local_18 = "QImage* packNoPLTEImage(unsigned int*, unsigned char*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"!!!!pic width  height");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  ");
  QDebug::operator<<(pQVar1,param_1[1]);
  QDebug::~QDebug(aQStack_28);
  pQVar2 = operator_new(0x10);
  QImage::QImage(pQVar2,param_2,*param_1,param_1[1],6,0,0);
  return pQVar2;
}

uint * packNoPLTEPixmap(uint *param_1,uchar *param_2)

{
  undefined4 uVar1;
  uchar *in_r2;

  uVar1 = packNoPLTEImage((uint *)param_2,in_r2);
  QPixmap::fromImage(param_1,uVar1,0);
  return param_1;
}

void _DT_FINI(void)

{
  return;
}
