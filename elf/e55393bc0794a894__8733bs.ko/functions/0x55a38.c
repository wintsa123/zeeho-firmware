// 功能：实现 qos_acm：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: qos_acm(): invalid pattrib->priority…"，按多分支选择处理路径，返回处理结果。
// 名称：qos_acm
// 地址：0x55a38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 qos_acm(uint param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
  case 3:
    if ((param_1 & 2) != 0) {
      param_2 = 1;
    }
    break;
  case 1:
  case 2:
    break;
  case 4:
  case 5:
    if ((param_1 & 4) != 0) {
      param_2 = 0;
    }
    break;
  case 6:
  case 7:
    if ((param_1 & 8) != 0) {
      param_2 = 5;
    }
    break;
  default:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: qos_acm(): invalid pattrib->priority: %d!!!\n",&_LC1,&_LC1,param_2);
    }
  }
  return param_2;
}
