// 功能：实现 write：设置、写入或发送数据；调用 QImageWriter::write、canWrite、QVariant::QVariant、QVariant::~QVariant、QMetaObject::cast，根据条件分支处理，返回处理结果。
// 名称：write
// 地址：0x41afa8e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::write(QImage const&) */

int __thiscall QImageWriter::write(QImageWriter *this,QImage *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  QVariant aQStack_30 [20];

  iVar1 = canWrite(this);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(*(int *)this + 0xc) + 0x20))(*(int **)(*(int *)this + 0xc),7);
    if (iVar1 != 0) {
      piVar3 = *(int **)(*(int *)this + 0xc);
      pcVar4 = *(code **)(*piVar3 + 0x1c);
      ::QVariant::QVariant(aQStack_30,*(int *)(*(int *)this + 0x10));
      (*pcVar4)(piVar3,7,aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
    }
    iVar1 = (**(code **)(**(int **)(*(int *)this + 0xc) + 0x20))(*(int **)(*(int *)this + 0xc),5);
    if (iVar1 != 0) {
      piVar3 = *(int **)(*(int *)this + 0xc);
      pcVar4 = *(code **)(*piVar3 + 0x1c);
      ::QVariant::QVariant(aQStack_30,*(int *)(*(int *)this + 0x14));
      (*pcVar4)(piVar3,5,aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
    }
    iVar1 = (**(code **)(**(int **)(*(int *)this + 0xc) + 0x20))(*(int **)(*(int *)this + 0xc),6);
    if (iVar1 != 0) {
      piVar3 = *(int **)(*(int *)this + 0xc);
      pcVar4 = *(code **)(*piVar3 + 0x1c);
      ::QVariant::QVariant(aQStack_30,*(float *)(*(int *)this + 0x18));
      (*pcVar4)(piVar3,6,aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
    }
    if ((*(int *)(*(int *)(*(int *)this + 0x1c) + 4) != 0) &&
       (piVar3 = *(int **)(*(int *)this + 0xc), iVar1 = (**(code **)(*piVar3 + 0x20))(piVar3,2),
       iVar1 != 0)) {
      piVar3 = *(int **)(*(int *)this + 0xc);
      pcVar4 = *(code **)(*piVar3 + 0x1c);
      ::QVariant::QVariant(aQStack_30,(QString *)(*(int *)this + 0x1c));
      (*pcVar4)(piVar3,2,aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
    }
    iVar1 = (**(code **)(**(int **)(*(int *)this + 0xc) + 0x14))
                      (*(int **)(*(int *)this + 0xc),param_1);
    if (iVar1 != 0) {
      iVar2 = QMetaObject::cast((QObject *)&QFile::staticMetaObject);
      if (iVar2 == 0) {
        return iVar1;
      }
      QFileDevice::flush();
      return iVar1;
    }
  }
  return 0;
}
