// 功能：实现 mimeTypeForData：处理相关业务逻辑；调用 QMimeDatabase::mimeTypeForData、FUN_414de02c、QIODevice::isOpen、FUN_414d5462、FUN_415ca518，根据条件分支处理，返回处理结果。
// 名称：mimeTypeForData
// 地址：0x415ca710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::mimeTypeForData(QIODevice*) const */

QIODevice * QMimeDatabase::mimeTypeForData(QIODevice *param_1)

{
  int iVar1;
  int iVar2;
  int *in_r1;
  QIODevice *in_r2;
  undefined4 in_r3;
  QIODevice *pQStack_30;
  undefined4 local_2c;
  QIODevice aQStack_28 [4];
  undefined4 local_24;

  pQStack_30 = param_1;
  local_24 = in_r3;
  FUN_414de02c(&pQStack_30,*in_r1 + 8);
  local_2c = 0;
  iVar1 = QIODevice::isOpen(in_r2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)in_r2 + 0x34))();
  }
  else {
    iVar1 = 0;
  }
  iVar2 = QIODevice::isOpen(in_r2);
  if (iVar2 == 0) {
    iVar1 = *in_r1;
    local_24 = *(undefined4 *)(iVar1 + 4);
    FUN_414d5462();
    FUN_415ca518(param_1,iVar1,(QMimeType *)&local_24);
    FUN_414d7bdc((QMimeType *)&local_24);
  }
  else {
    QIODevice::peek(aQStack_28,0x4000);
    FUN_415ca59c((QMimeType *)&local_24,*in_r1,aQStack_28,&local_2c);
    if (iVar1 != 0) {
      (**(code **)(*(int *)in_r2 + 0x38))();
    }
    QMimeType::QMimeType((QMimeType *)param_1,(QMimeType *)&local_24);
    QMimeType::~QMimeType((QMimeType *)&local_24);
    FUN_414d7bbc(aQStack_28);
  }
  FUN_415ca284(&pQStack_30);
  return param_1;
}
