// 功能：实现 rtw_init_io_priv：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xfdc、0xfe0、0xfe4，返回处理结果。
// 名称：rtw_init_io_priv
// 地址：0x22718
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_io_priv(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == (code *)0x0) {
    return 0;
  }
  *(int *)(param_1 + 0xfdc) = param_1;
  *(int *)(param_1 + 0xfe0) = param_1;
  *(undefined4 *)(param_1 + 0xfe4) = *(undefined4 *)(param_1 + 0x14);
  (*param_2)(param_1,param_1 + 0xfe8,*(undefined4 *)(param_1 + 0x14),param_2,param_4);
  return 1;
}
