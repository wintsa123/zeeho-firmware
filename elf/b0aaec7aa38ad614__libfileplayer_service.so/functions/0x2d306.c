// 功能：实现 FILE_GetTSProgamNumber：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetTSProgamNumber，操作全局量 LAB_000235c4，返回处理结果。
// 名称：FILE_GetTSProgamNumber
// 地址：0x2d306
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetTSProgamNumber(unsigned int, unsigned short*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetTSProgamNumber(FilePlayer *this,uint param_1,ushort *param_2)

{
  (*(code *)&LAB_000235c4)(param_1,param_2);
  return;
}
