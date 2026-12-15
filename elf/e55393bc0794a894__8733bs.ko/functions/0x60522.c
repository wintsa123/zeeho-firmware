// 功能：实现 rtw_btcoex_IQKNotify：处理相关业务逻辑；调用 hal_btcoex_IQKNotify，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btcoex_IQKNotify
// 地址：0x60522
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_IQKNotify(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) != '\0') {
    hal_btcoex_IQKNotify();
  }
  return;
}
