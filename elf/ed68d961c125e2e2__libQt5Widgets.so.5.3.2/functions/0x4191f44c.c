// 功能：实现 headerData：处理相关业务逻辑；调用 QFileSystemModel::headerData、QImage::QImage、QImage::fill、QImage::createAlphaMask、QImage::setAlphaChannel，使用字符串 "Name"，并访问全局量 LAB_4191f468，按多分支选择处理路径。
// 名称：headerData
// 地址：0x4191f44c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::headerData(int, Qt::Orientation, int) const */

QImage * QFileSystemModel::headerData
                   (QImage *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *local_30 [4];
  undefined4 *local_20 [4];

  if (param_5 == 1) {
    if (param_3 == 0) {
      QImage::QImage((QImage *)local_30,0x10,1,1);
      QImage::fill((uint)local_30);
      QImage::createAlphaMask((QImage *)local_20,(QImage *)local_30,0);
      QImage::setAlphaChannel((QImage *)local_30);
      QImage::~QImage((QImage *)local_20);
      QImage::operator_cast_to_QVariant(param_1);
      QImage::~QImage((QImage *)local_30);
      return param_1;
    }
LAB_4191f468:
    QAbstractItemModel::headerData(param_1,param_2,param_3,param_4,param_5);
    return param_1;
  }
  if (param_5 == 7) {
    ::QVariant::QVariant((QVariant *)param_1,1);
    return param_1;
  }
  if ((param_4 != 1) || (param_5 != 0)) goto LAB_4191f468;
  local_30[0] = &QArrayData::shared_null;
  switch(param_3) {
  case 0:
    pcVar3 = (char *)0x0;
    pcVar2 = "Name";
    break;
  case 1:
    pcVar3 = (char *)0x0;
    pcVar2 = "Size";
    break;
  case 2:
    pcVar3 = "All other platforms";
    pcVar2 = "Type";
    break;
  case 3:
    pcVar3 = (char *)0x0;
    pcVar2 = "Date Modified";
    break;
  default:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    goto LAB_4191f4fe;
  }
  FUN_4191fc6c(local_20,pcVar2,pcVar3,0xffffffff);
  puVar1 = local_20[0];
  local_20[0] = local_30[0];
  local_30[0] = puVar1;
  FUN_4186e0ca(local_20);
  ::QVariant::QVariant((QVariant *)param_1,(QString *)local_30);
LAB_4191f4fe:
  FUN_4186e0ca((QString *)local_30);
  return param_1;
}
