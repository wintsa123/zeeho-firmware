// 功能：实现 dump_qinfo：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: %shead:0x%02x, tail:0x%02x, pkt_num:…"，根据条件分支处理，读写参数对象字段。
// 名称：dump_qinfo
// 地址：0xb0a44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_qinfo(int param_1,uint *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      puVar1 = &_LC0;
      if (param_3 != (undefined1 *)0x0) {
        puVar1 = param_3;
      }
      printk("%s%sRTW: %shead:0x%02x, tail:0x%02x, pkt_num:%u, macid:%u, ac:%u\n",&_LC0,&_LC0,puVar1
             ,(char)*param_2,(*param_2 & 0x7fffff) >> 0xf,*(byte *)((int)param_2 + 1) & 0x7f,
             *(byte *)((int)param_2 + 3) >> 1,(*(ushort *)((int)param_2 + 2) & 0x1ff) >> 7);
    }
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &_LC0;
    }
    seq_printf(param_1,"%shead:0x%02x, tail:0x%02x, pkt_num:%u, macid:%u, ac:%u\n",param_3,
               (char)*param_2,(*param_2 & 0x7fffff) >> 0xf,*(byte *)((int)param_2 + 1) & 0x7f,
               *(byte *)((int)param_2 + 3) >> 1,(*(ushort *)((int)param_2 + 2) & 0x1ff) >> 7);
  }
  return;
}
