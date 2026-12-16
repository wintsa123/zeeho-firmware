// 功能：实现 HTOnAssocRsp：处理相关业务逻辑；调用 printk、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。
// 名称：HTOnAssocRsp
// 地址：0x3f498
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void HTOnAssocRsp(int param_1)

{
  undefined1 local_a;
  byte local_9;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC2,&_LC2,"HTOnAssocRsp");
  }
  if ((*(char *)(param_1 + 0xace) == '\0') || (*(char *)(param_1 + 0xacd) == '\0')) {
    *(undefined1 *)(param_1 + 0xacc) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xacc) = 1;
    local_9 = *(byte *)(param_1 + 0xb0a) & 3;
    local_a = (undefined1)((*(byte *)(param_1 + 0xb0a) & 0x1f) >> 2);
    rtw_hal_set_hwreg(param_1,0x20,&local_a);
    rtw_hal_set_hwreg(param_1,0x21,&local_9);
  }
  return;
}
