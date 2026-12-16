// 功能：实现 _rtw_memset：处理相关业务逻辑；调用 memset，根据条件分支处理。
// 名称：_rtw_memset
// 地址：0x674f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_memset(void *param_1,int param_2,size_t param_3)

{
  if (param_3 == 0) {
    return;
  }
  memset(param_1,param_2,param_3);
  return;
}
