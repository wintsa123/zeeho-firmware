// 功能：实现 qt_blurImage：处理相关业务逻辑；调用 QImage::format、FUN_41991804、FUN_41991bb8，根据条件分支处理，返回处理结果。
// 名称：qt_blurImage
// 地址：0x41990fdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_blurImage(QImage&, float, bool, int) */

void qt_blurImage(QImage *param_1,float param_2,bool param_3,int param_4)

{
  int iVar1;

  iVar1 = QImage::format();
  if (iVar1 == 3) {
    FUN_41991804();
    return;
  }
  FUN_41991bb8(param_2,param_1,param_3,param_4);
  return;
}
