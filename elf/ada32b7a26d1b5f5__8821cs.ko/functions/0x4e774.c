// 功能：实现 rtw_init_bcmc_stainfo：初始化、分配或创建对象并建立所需关联；调用 rtw_alloc_stainfo，读写参数对象字段，返回处理结果。
// 名称：rtw_init_bcmc_stainfo
// 地址：0x4e774
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_bcmc_stainfo(int param_1)

{
  undefined4 local_e;
  undefined2 local_a;

  local_e = 0xffffffff;
  local_a = 0xffff;
  rtw_alloc_stainfo(param_1 + 0x13b8,&local_e);
  return 1;
}
