// 功能：实现 rtw_os_recv_resource_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x10c、0x110、0x114，返回处理结果。
// 名称：rtw_os_recv_resource_init
// 地址：0x7a7e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_recv_resource_init(int param_1)

{
  *(int *)(param_1 + 0x10c) = param_1 + 0x10c;
  *(int *)(param_1 + 0x110) = param_1 + 0x10c;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return 1;
}
