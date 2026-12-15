// 功能：实现 FILE_OpenFile：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::FILE_OpenFile，操作全局量 LAB_00022fe0，返回处理结果。
// 名称：FILE_OpenFile
// 地址：0x2d198
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_OpenFile(unsigned int, char*) */

void __thiscall spfileplayer::FilePlayer::FILE_OpenFile(FilePlayer *this,uint param_1,char *param_2)

{
  (*(code *)&LAB_00022fe0)(param_1,param_2);
  return;
}
