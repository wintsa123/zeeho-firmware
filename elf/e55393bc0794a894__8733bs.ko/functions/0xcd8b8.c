// 功能：实现 odm_set_rf_reg：设置、写入或发送数据；调用 rtw_hal_write_rfreg、printk，使用字符串 "RF:path=0x%x, addr=0x%x, mask=0x%x, data=0x%x…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_set_rf_reg
// 地址：0xcd8b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_set_rf_reg(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  rtw_hal_write_rfreg(*param_1);
  if (*(char *)((int)param_1 + 0x12b1) != '\0') {
    printk("RF:path=0x%x, addr=0x%x, mask=0x%x, data=0x%x\n",param_2,param_3,param_4,param_5);
  }
  return;
}
