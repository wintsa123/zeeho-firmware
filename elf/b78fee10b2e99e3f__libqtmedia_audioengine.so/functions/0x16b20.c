// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMediaAudioProbeControl::~QMediaAudioProbeControl，操作全局量 PTR_LAB_0001745e_1_00028ea0，返回处理结果。
// 名称：FUN_00016b20
// 地址：0x16b20
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaAudioProbeControl * FUN_00016b20(QMediaAudioProbeControl *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_0001745e_1_00028ea0;
  QMediaAudioProbeControl::~QMediaAudioProbeControl(param_1);
  return param_1;
}
