// 功能：实现 rtw_odm_adaptivity_needed：处理相关业务逻辑；读写参数对象字段，使用常量 0x2fa4，返回处理结果。
// 名称：rtw_odm_adaptivity_needed
// 地址：0x612be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_odm_adaptivity_needed(int param_1)

{
  return *(char *)(param_1 + 0x2fa4) != '\0';
}
