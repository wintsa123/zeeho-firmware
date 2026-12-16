// 功能：实现 rtw_init_xmitframe：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset，根据条件分支处理，读写参数对象字段。
// 名称：rtw_init_xmitframe
// 地址：0x57624
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_xmitframe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  _rtw_memset(param_1 + 8,0,0xc0,param_4,param_4);
  *(undefined4 *)(param_1 + 0xd0) = 1;
  *(undefined1 *)(param_1 + 0xe0) = 1;
  *(undefined1 *)(param_1 + 0xe1) = 1;
  *(undefined1 *)(param_1 + 0xe2) = 0;
  return;
}
