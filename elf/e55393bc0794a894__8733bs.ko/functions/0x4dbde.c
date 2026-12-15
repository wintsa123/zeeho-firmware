// 功能：实现 rtw_get_stainfo_by_offset：查询、读取或获取所需数据；调用 printk、offset，使用字符串 "%s%sRTW: %s invalid offset(%d), out of range!…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_stainfo_by_offset
// 地址：0x4dbde
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_stainfo_by_offset(int param_1,uint param_2)

{
  if ((0x1f < param_2) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s invalid offset(%d), out of range!!!",&_LC4,&_LC4,"rtw_get_stainfo_by_offset"
           ,param_2);
  }
  return param_2 * 0xd40 + *(int *)(param_1 + 4);
}
