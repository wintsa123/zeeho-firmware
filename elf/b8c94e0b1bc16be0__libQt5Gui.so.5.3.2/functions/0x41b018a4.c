// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImageReader::read、QImage::~QImage、QImage::size、QImageReader::jumpToNextImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b018a4
// 地址：0x41b018a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b018a4(QImageReader *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  QImageReader *local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_4;
  QImageReader::read();
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = local_14;
  local_14 = uVar2;
  QImage::~QImage((QImage *)&local_20);
  QImage::size();
  if (((int)local_20 < 0) || (local_1c < 0)) {
    uVar2 = 0;
    param_1[4] = (QImageReader)0x1;
  }
  else {
    bVar1 = QImageReader::jumpToNextImage(param_1);
    param_1[4] = (QImageReader)(bVar1 ^ 1);
    uVar2 = 1;
  }
  return uVar2;
}
