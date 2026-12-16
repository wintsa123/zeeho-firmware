// 功能：实现 sdio_initrecvbuf：处理相关业务逻辑；调用 _rtw_init_listhead，读写参数对象字段，返回处理结果。
// 名称：sdio_initrecvbuf
// 地址：0xacb6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_initrecvbuf(int param_1,undefined4 param_2)

{
  _rtw_init_listhead();
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 1;
}
