// 功能：QUuid：创建 Uuid。
// 名称：createUuid
// 地址：0x41595716
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::createUuid() */

void QUuid::createUuid(void)

{
  uint uVar1;
  undefined4 *in_r0;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *in_r2;
  undefined4 in_r3;
  QThreadStorageData *pQVar5;
  QFile *this;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  uint *local_20;
  undefined4 local_1c;

  pQVar5 = (QThreadStorageData *)0x0;
  *in_r0 = 0;
  in_r0[1] = 0;
  in_r0[2] = 0;
  in_r0[3] = 0;
  local_20 = in_r2;
  local_1c = in_r3;
  if (-2 < DAT_4178d7f0) {
    pQVar5 = (QThreadStorageData *)FUN_415953fc();
  }
  piVar2 = (int *)QThreadStorageData::get(pQVar5);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)QThreadStorageData::set(pQVar5,(void *)0x0);
  }
  this = (QFile *)*piVar2;
  if (this == (QFile *)0x0) {
    local_1c = QString::fromLatin1_helper("/dev/urandom",0xc);
    this = operator_new(8);
    QFile::QFile(this,(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
    (**(code **)(*(int *)this + 0x34))(this,0x21);
    pQVar5 = (QThreadStorageData *)0x0;
    if (-2 < DAT_4178d7f0) {
      pQVar5 = (QThreadStorageData *)FUN_415953fc();
    }
    QThreadStorageData::set(pQVar5,this);
  }
  iVar3 = QIODevice::isOpen((QIODevice *)this);
  if ((iVar3 == 0) || (lVar9 = QIODevice::read((char *)this,0x10), lVar9 != 0x10)) {
    if (DAT_4178d7f4 == 0) {
      DAT_4178d7f4 = 0x1f;
    }
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_4178d7f8 << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&DAT_4178d7f8), iVar3 != 0)) {
      QThreadStorageData::QThreadStorageData
                ((QThreadStorageData *)&DAT_4178d7fc,(_func_void_void_ptr *)&DAT_41595e27);
      __cxa_guard_release(&DAT_4178d7f8);
      __aeabi_atexit(&DAT_4178d7fc,FUN_41595e10 + 1,&DAT_4178cbf0);
    }
    iVar3 = QThreadStorageData::get((QThreadStorageData *)&DAT_4178d7fc);
    if (iVar3 == 0) {
      local_20 = operator_new(4);
      QDateTime::currentDateTime((QDateTime *)&local_1c);
      iVar3 = QDateTime::toTime_t();
      do {
        ExclusiveAccess(0x4178d0f0);
        bVar8 = (bool)hasExclusiveAccess(0x4178d0f0);
      } while (!bVar8);
      uVar6 = (int)&local_20 + DAT_4178d0f0 + iVar3;
      DAT_4178d0f0 = DAT_4178d0f0 + 1;
      *local_20 = uVar6;
      qsrand(uVar6);
      QDateTime::~QDateTime((QDateTime *)&local_1c);
      QThreadStorageData::set((QThreadStorageData *)&DAT_4178d7fc,local_20);
    }
    iVar3 = 4;
    while (bVar8 = iVar3 != 0, iVar3 = iVar3 + -1, bVar8) {
      uVar6 = 0;
      uVar7 = 0;
      do {
        iVar4 = qrand();
        uVar1 = uVar6 & 0xff;
        uVar6 = uVar6 + DAT_4178d7f4;
        uVar7 = uVar7 | iVar4 << uVar1;
      } while ((int)uVar6 < 0x20);
      in_r0[iVar3] = uVar7;
    }
  }
  *(byte *)(in_r0 + 2) = *(byte *)(in_r0 + 2) & 0x3f | 0x80;
  *(ushort *)((int)in_r0 + 6) = *(ushort *)((int)in_r0 + 6) & 0xfff | 0x4000;
  return;
}
