// 功能：实现 extractImage：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractImage、Declaration::iconValue、QIcon::~QIcon、QVariant::toString、QImageReader::QImageReader，操作全局量 LAB_41b4a6b0，根据条件分支处理，包含循环遍历。
// 名称：extractImage
// 地址：0x41b4a5d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractImage(QIcon*, QFlags<Qt::AlignmentFlag>*, QSize*) */

undefined4 __thiscall
QCss::ValueExtractor::extractImage
          (ValueExtractor *this,QIcon *param_1,QFlags *param_2,QSize *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_48;
  int iStack_44;
  QImageReader aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 *local_38 [5];

  iVar4 = 0;
  uVar1 = 0;
  do {
    iVar6 = *(int *)this;
    if (*(int *)(iVar6 + 4) <= iVar4) {
      return uVar1;
    }
    iVar5 = *(int *)(iVar6 + 0xc) + iVar4 * 4;
    iVar3 = *(int *)(*(int *)(iVar6 + iVar5) + 8);
    if (iVar3 == 0x4a) {
      Declaration::iconValue();
      puVar2 = *(undefined4 **)param_1;
      *(undefined4 **)param_1 = local_38[0];
      local_38[0] = puVar2;
      QIcon::~QIcon((QIcon *)local_38);
      iVar6 = *(int *)(*(int *)(iVar6 + iVar5) + 0xc);
      if ((0 < *(int *)(iVar6 + 4)) && (*(int *)(iVar6 + *(int *)(iVar6 + 0xc)) == 7)) {
        ::QVariant::toString();
        local_38[0] = &QArrayData::shared_null;
        QImageReader::QImageReader(aQStack_40,aQStack_3c,(QByteArray *)local_38);
        FUN_41adc2cc((QIcon *)local_38);
        FUN_41ad6ade(aQStack_3c);
        QImageReader::size();
        *(int *)param_3 = local_48;
        *(int *)(param_3 + 4) = iStack_44;
        if ((local_48 == 0) && (iStack_44 == 0)) {
          QImageReader::read();
          QImage::size();
          *(undefined4 *)param_3 = 0;
          *(undefined4 *)(param_3 + 4) = 0;
          QImage::~QImage((QImage *)local_38);
        }
        QImageReader::~QImageReader(aQStack_40);
      }
LAB_41b4a6b0:
      uVar1 = 1;
    }
    else if (iVar3 == 0x56) {
      uVar1 = Declaration::alignmentValue();
      *(undefined4 *)param_2 = uVar1;
      goto LAB_41b4a6b0;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
