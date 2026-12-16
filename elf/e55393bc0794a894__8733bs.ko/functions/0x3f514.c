// 功能：实现 ERP_IE_handler：处理相关业务逻辑；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：ERP_IE_handler
// 地址：0x3f514
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ERP_IE_handler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(byte *)(param_2 + 1) < 2) {
    *(undefined1 *)(param_1 + 0xaca) = 1;
    _rtw_memcpy(param_1 + 0xacb,param_2 + 2,*(undefined1 *)(param_2 + 1),1,param_4);
  }
  return;
}
