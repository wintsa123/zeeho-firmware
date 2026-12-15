// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012602、QImage::isNull、QImage::~QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000128dc
// 地址：0x128dc
// 组件：libqico.so
// 反编译器：Ghidra 12.2

bool FUN_000128dc(int param_1,QImage *param_2)

{
  int iVar1;
  QImage aQStack_20 [20];

  FUN_00012602(aQStack_20,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  iVar1 = QImage::isNull();
  if (iVar1 == 0) {
    QImage::operator=(param_2,aQStack_20);
  }
  QImage::~QImage(aQStack_20);
  return iVar1 == 0;
}
