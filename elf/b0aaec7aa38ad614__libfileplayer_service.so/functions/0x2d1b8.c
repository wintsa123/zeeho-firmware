// 功能：实现 FILE_OpenFileStream：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::FILE_OpenFileStream，操作全局量 LAB_000236ec，返回处理结果。
// 名称：FILE_OpenFileStream
// 地址：0x2d1b8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenFileStream(unsigned int,
   spfileplayer::_PE_SourceInputRoutines_t*) */

void __thiscall
spfileplayer::FilePlayer::FILE_OpenFileStream
          (FilePlayer *this,uint param_1,_PE_SourceInputRoutines_t *param_2)

{
  (*(code *)&LAB_000236ec)(param_1,param_2);
  return;
}
