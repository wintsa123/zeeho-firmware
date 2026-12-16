// 功能：实现 rtw_os_recv_resource_alloc：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。
// 名称：rtw_os_recv_resource_alloc
// 地址：0x7a7f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_recv_resource_alloc(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}
