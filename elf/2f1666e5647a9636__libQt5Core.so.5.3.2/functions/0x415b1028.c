// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith、QFile::QFile、QFile::open、QFile::size、QIODevice::read，操作全局量 LAB_415b10da、DAT_4168b908，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b1028
// 地址：0x415b1028
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b1028(int param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  QResource *pQVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  bool bVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  QFile aQStack_38 [8];
  QLocale aQStack_30 [16];

  iVar1 = QString::startsWith(param_2,0x3a,1);
  if (iVar1 == 0) {
LAB_415b10da:
    QFile::QFile(aQStack_38,param_2);
    uVar5 = QFile::open(aQStack_38,0x21);
    if (uVar5 != 0) {
      lVar8 = QFile::size();
      iVar1 = (int)((ulonglong)(lVar8 + -0x11) >> 0x20);
      bVar6 = iVar1 == 0;
      if (iVar1 == 0) {
        bVar6 = (uint)(lVar8 + -0x11) < 0xffffffee;
      }
      if (bVar6) {
        lVar9 = QIODevice::read((char *)aQStack_38,0x10);
        if ((lVar9 == 0x10) && (iVar1 = memcmp(aQStack_30,&DAT_4168b908,0x10), iVar1 == 0)) {
          *(int *)(param_1 + 0x48) = (int)lVar8;
          iVar1 = QFileDevice::handle((QFileDevice *)aQStack_38);
          if ((iVar1 < 0) ||
             (pvVar3 = mmap((void *)0x0,*(size_t *)(param_1 + 0x48),1,2,iVar1,0),
             0xfffffffc < (int)pvVar3 - 1U && pvVar3 != (void *)0xfffffffe)) {
            pvVar3 = operator_new__(*(uint *)(param_1 + 0x48));
            *(void **)(param_1 + 0x44) = pvVar3;
            QFileDevice::seek(CONCAT44(extraout_r1,aQStack_38));
            uVar7 = QIODevice::read((char *)aQStack_38,(ulonglong)*(uint *)(param_1 + 0x48));
            uVar5 = (uint)((int)((ulonglong)uVar7 >> 0x20) == 0 &&
                          *(int *)(param_1 + 0x48) == (int)uVar7);
          }
          else {
            QFileDevice::close();
            *(void **)(param_1 + 0x44) = pvVar3;
            *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 1;
          }
          QFile::~QFile(aQStack_38);
          if (uVar5 != 0) goto LAB_415b10b4;
          goto LAB_415b117e;
        }
      }
    }
    QFile::~QFile(aQStack_38);
  }
  else {
    QLocale::QLocale(aQStack_30);
    pQVar2 = operator_new(4);
    QResource::QResource(pQVar2,param_2,aQStack_30);
    *(QResource **)(param_1 + 0x4c) = pQVar2;
    QLocale::~QLocale(aQStack_30);
    iVar1 = QResource::isValid(*(QResource **)(param_1 + 0x4c));
    if (((iVar1 == 0) ||
        (iVar1 = QResource::isCompressed(*(QResource **)(param_1 + 0x4c)), iVar1 != 0)) ||
       (uVar7 = QResource::size(*(QResource **)(param_1 + 0x4c)),
       (int)((ulonglong)uVar7 >> 0x20) < (int)(uint)((uint)uVar7 < 0x11))) {
LAB_415b10c6:
      pQVar2 = *(QResource **)(param_1 + 0x4c);
      if (pQVar2 != (QResource *)0x0) {
        QResource::~QResource(pQVar2);
        operator_delete(pQVar2);
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      goto LAB_415b10da;
    }
    pvVar3 = (void *)QResource::data(*(QResource **)(param_1 + 0x4c));
    iVar1 = memcmp(pvVar3,&DAT_4168b908,0x10);
    if (iVar1 != 0) goto LAB_415b10c6;
    uVar4 = QResource::size(*(QResource **)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x48) = uVar4;
    uVar4 = QResource::data(*(QResource **)(param_1 + 0x4c));
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
    *(undefined4 *)(param_1 + 0x44) = uVar4;
LAB_415b10b4:
    iVar1 = FUN_415b1444(param_1,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                         param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
LAB_415b117e:
    if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1f) < 0) {
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
      munmap(*(void **)(param_1 + 0x44),*(size_t *)(param_1 + 0x48));
    }
    else if ((*(int *)(param_1 + 0x4c) == 0) && (*(void **)(param_1 + 0x44) != (void *)0x0)) {
      operator_delete__(*(void **)(param_1 + 0x44));
    }
    pQVar2 = *(QResource **)(param_1 + 0x4c);
    if (pQVar2 != (QResource *)0x0) {
      QResource::~QResource(pQVar2);
      operator_delete(pQVar2);
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return 0;
}
