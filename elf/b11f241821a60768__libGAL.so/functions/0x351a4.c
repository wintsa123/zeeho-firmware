// 功能：实现 gcoOS_GetDebugZone：输出日志或调试信息；操作全局量 DAT_00055694，读写参数对象字段。
// 名称：gcoOS_GetDebugZone
// 地址：0x351a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_GetDebugZone(uint param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(&DAT_00055694 + (param_1 >> 0x1c) * 4);
  return;
}
