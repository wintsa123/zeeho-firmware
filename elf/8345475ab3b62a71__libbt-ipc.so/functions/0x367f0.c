// 功能：获取 SCO 采样率：向输出参数写入固定值 0x4001。
// 名称：BTPhoneMgr_BTPhone_getScoSamplingRate
// 地址：0x367f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_BTPhone_getScoSamplingRate(undefined4 param_1,undefined4 *param_2)

{
  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_getScoSamplingRate");
  *param_2 = 0x4001;
  return 0;
}
