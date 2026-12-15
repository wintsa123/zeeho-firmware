// 功能：实现 rtw_wfd_enable：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x4534、0x4538、0x4536。
// 名称：rtw_wfd_enable
// 地址：0x5dbb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_wfd_enable(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x4534) = 0;
    *(undefined2 *)(param_1 + 0x4538) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x4538) = *(undefined2 *)(param_1 + 0x4536);
  *(undefined2 *)(param_1 + 0x4534) = 1;
  return;
}
