// 功能：实现 gcoHAL_GetOption：查询、读取或获取所需数据；操作全局量 DAT_00055504、DAT_000757dc，返回处理结果。
// 名称：gcoHAL_GetOption
// 地址：0x1a080
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool gcoHAL_GetOption(undefined4 param_1,int param_2)

{
  DAT_00055504 = DAT_00055504 + 2;
  return *(int *)(&DAT_000757dc + param_2 * 4) != 0;
}
