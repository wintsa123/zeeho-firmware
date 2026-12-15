// 功能：实现 MID_DISP_GetSrcMemInfo：查询、读取或获取所需数据；操作全局量 LAB_00011bc4。
// 名称：MID_DISP_GetSrcMemInfo
// 地址：0x12034
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

void MID_DISP_GetSrcMemInfo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00011bc4)(0,param_1,param_2,param_3);
  return;
}
