// 功能：实现 FILE_DeliverCIInfo：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_DeliverCIInfo，操作全局量 LAB_000234b4，返回处理结果。
// 名称：FILE_DeliverCIInfo
// 地址：0x2d300
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_DeliverCIInfo(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_DeliverCIInfo(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_000234b4)(param_1);
  return;
}
