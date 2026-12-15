// 功能：实现 GetHighPrecisionElapsedTime：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::GetHighPrecisionElapsedTime，操作全局量 LAB_000230a8，返回处理结果。
// 名称：GetHighPrecisionElapsedTime
// 地址：0x2d120
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::GetHighPrecisionElapsedTime(unsigned int, long long*) */

void __thiscall
spfileplayer::FilePlayer::GetHighPrecisionElapsedTime
          (FilePlayer *this,uint param_1,longlong *param_2)

{
  (*(code *)&LAB_000230a8)(param_1,param_2);
  return;
}
