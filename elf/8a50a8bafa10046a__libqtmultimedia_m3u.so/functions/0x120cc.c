// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::QUrl、QMediaContent::QMediaContent、QUrl::toLocalFile、operator_new、QFile::QFile，操作全局量 PTR_FUN_00011c40_1_00022df8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000120cc
// 地址：0x120cc
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000120cc(undefined4 *param_1,QUrl *param_2,undefined4 param_3)

{
  QFile *this;
  int iVar1;
  QTextStream *this_00;
  QUrl *pQStack_1c;
  undefined4 uStack_18;

  *param_1 = &PTR_FUN_00011c40_1_00022df8;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  QUrl::QUrl((QUrl *)(param_1 + 1),param_2);
  *(undefined1 *)(param_1 + 2) = 1;
  QMediaContent::QMediaContent((QMediaContent *)(param_1 + 5));
  QUrl::toLocalFile();
  this = operator_new(8);
  QFile::QFile(this,(QString *)&pQStack_1c);
  FUN_00011d04((QString *)&pQStack_1c);
  iVar1 = (**(code **)(*(int *)this + 0x34))(this,0x11);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x10))(this);
    param_1[3] = 0;
    param_1[4] = 0;
  }
  else {
    param_1[3] = this;
    this_00 = operator_new(8);
    QTextStream::QTextStream(this_00,(QIODevice *)param_1[3]);
    param_1[4] = this_00;
    FUN_00011e9c((QString *)&pQStack_1c,param_1);
    QMediaContent::~QMediaContent((QMediaContent *)&pQStack_1c);
  }
  return param_1;
}
