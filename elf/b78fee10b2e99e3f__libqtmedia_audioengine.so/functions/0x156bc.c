// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMediaRecorderControl::~QMediaRecorderControl，操作全局量 PTR_LAB_00016cfe_1_00028c6c，返回处理结果。
// 名称：FUN_000156bc
// 地址：0x156bc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaRecorderControl * FUN_000156bc(QMediaRecorderControl *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00016cfe_1_00028c6c;
  QMediaRecorderControl::~QMediaRecorderControl(param_1);
  return param_1;
}
