// 功能：将 0 写入 *param_1。
// 名称：MID_DISP_GetVersion
// 地址：0x12a10
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

void MID_DISP_GetVersion(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}
