// 功能：实现 VHTOnAssocRsp：处理相关业务逻辑；调用 printk、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。
// 名称：VHTOnAssocRsp
// 地址：0x43700
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void VHTOnAssocRsp(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC2,&_LC2,"VHTOnAssocRsp");
  }
  if ((*(char *)(param_1 + 0xb14) != '\0') && (*(char *)(param_1 + 0xb22) != '\0')) {
    if ((*(byte *)(param_1 + 0xb52) & 3) < *(byte *)(param_1 + 0x5c9)) {
      rtw_hal_set_hwreg(param_1,0x20,param_1 + 0x5c9);
    }
    rtw_hal_set_hwreg(param_1,0x41,param_1 + 0x5ca);
  }
  return;
}
