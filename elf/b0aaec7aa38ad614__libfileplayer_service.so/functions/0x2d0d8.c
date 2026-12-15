// 功能：实现 Set1SegMediaMode：设置、写入或发送数据；调用 spfileplayer::FilePlayer::Set1SegMediaMode，操作全局量 LAB_000236a0，返回处理结果。
// 名称：Set1SegMediaMode
// 地址：0x2d0d8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Set1SegMediaMode(unsigned int, unsigned char) */

void __thiscall
spfileplayer::FilePlayer::Set1SegMediaMode(FilePlayer *this,uint param_1,uchar param_2)

{
  (*(code *)&LAB_000236a0)(param_1,param_2);
  return;
}
