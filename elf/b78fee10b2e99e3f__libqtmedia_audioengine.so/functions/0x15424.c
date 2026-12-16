// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMediaContainerControl::~QMediaContainerControl，操作全局量 PTR_LAB_00016cb6_1_00028c00，返回处理结果。
// 名称：FUN_00015424
// 地址：0x15424
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaContainerControl * FUN_00015424(QMediaContainerControl *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00016cb6_1_00028c00;
  QMediaContainerControl::~QMediaContainerControl(param_1);
  return param_1;
}
