// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFactoryLoader::~QFactoryLoader，操作全局量 DAT_41a3a5e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41898e44
// 地址：0x41898e44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader *
FUN_41898e44(undefined1 param_1,undefined4 param_2,int param_3,QFactoryLoader *param_4)

{
  int unaff_r6;

  *(undefined1 *)(param_3 + unaff_r6) = param_1;
  QFactoryLoader::~QFactoryLoader(param_4);
  if (DAT_41a3a5e4 == -1) {
    DAT_41a3a5e4 = -2;
  }
  return param_4;
}
