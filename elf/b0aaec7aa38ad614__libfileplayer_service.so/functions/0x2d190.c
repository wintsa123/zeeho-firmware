// 功能：实现 FILE_GetFileVideoAttribute：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetFileVideoAttribute，操作全局量 LAB_00023268，返回处理结果。
// 名称：FILE_GetFileVideoAttribute
// 地址：0x2d190
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetFileVideoAttribute(unsigned int,
   spfileplayer::_PE_FILE_VideoAttribute_t*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetFileVideoAttribute
          (FilePlayer *this,uint param_1,_PE_FILE_VideoAttribute_t *param_2)

{
  (*(code *)&LAB_00023268)(param_1,param_2);
  return;
}
