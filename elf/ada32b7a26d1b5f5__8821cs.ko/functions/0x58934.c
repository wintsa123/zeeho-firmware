// 功能：实现 rtw_get_ff_hwaddr：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_get_ff_hwaddr
// 地址：0x58934
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_ff_hwaddr(int param_1)

{
  switch(*(undefined1 *)(param_1 + 0x71)) {
  case 0:
  case 3:
    return 2;
  case 1:
  case 2:
    return 3;
  case 4:
  case 5:
    return 1;
  case 6:
  case 7:
    return 0;
  default:
    return 5;
  case 0x10:
    return 4;
  case 0x11:
    return 7;
  case 0x13:
    return 6;
  }
}
