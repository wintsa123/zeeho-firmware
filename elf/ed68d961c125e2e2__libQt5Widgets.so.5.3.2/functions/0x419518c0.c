// 功能：实现 icon：处理相关业务逻辑；调用 QFileIconProvider::icon、QIcon::QIcon、FUN_41951618，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：icon
// 地址：0x419518c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::icon(QFileIconProvider::IconType) const */

QIcon * QFileIconProvider::icon(QIcon *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  switch(param_3) {
  case 0:
    uVar1 = 0xf;
    break;
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 0xe;
    break;
  case 3:
    uVar1 = 0x14;
    break;
  case 4:
    uVar1 = 0x11;
    break;
  case 5:
    uVar1 = 0x26;
    break;
  case 6:
    uVar1 = 0x19;
    break;
  default:
    QIcon::QIcon(param_1);
    return param_1;
  }
  FUN_41951618(param_1,*(undefined4 *)(param_2 + 4),uVar1);
  return param_1;
}
