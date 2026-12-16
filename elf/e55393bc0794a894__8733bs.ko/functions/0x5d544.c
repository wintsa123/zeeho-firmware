// 功能：实现 rtw_wfd_enable：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x44cc、0x44d0、0x44ce。
// 名称：rtw_wfd_enable
// 地址：0x5d544
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_wfd_enable(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x44cc) = 0;
    *(undefined2 *)(param_1 + 0x44d0) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x44d0) = *(undefined2 *)(param_1 + 0x44ce);
  *(undefined2 *)(param_1 + 0x44cc) = 1;
  return;
}
