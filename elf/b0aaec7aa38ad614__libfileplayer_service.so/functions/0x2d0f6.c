// 功能：实现 SetIsSounDataExist：设置、写入或发送数据；调用 spfileplayer::FilePlayer::SetIsSounDataExist，操作全局量 LAB_00023734，返回处理结果。
// 名称：SetIsSounDataExist
// 地址：0x2d0f6
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SetIsSounDataExist(unsigned char) */

void __thiscall spfileplayer::FilePlayer::SetIsSounDataExist(FilePlayer *this,uchar param_1)

{
  (*(code *)&LAB_00023734)(param_1);
  return;
}
