// 功能：实现 rtw_stainfo_offset：处理相关业务逻辑；调用 printk、offset，使用字符串 "%s%sRTW: %s invalid offset(%d), out of range!…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_stainfo_offset
// 地址：0x4ddb0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_stainfo_offset(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_2 - *(int *)(param_1 + 4);
  uVar2 = uVar1 / 0xd70;
  if ((0x1adff < uVar1) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s invalid offset(%d), out of range!!!",&_LC4,&_LC4,"rtw_stainfo_offset",uVar2)
    ;
  }
  return uVar2;
}
