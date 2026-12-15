// 功能：实现 odm_write_2byte：设置、写入或发送数据；调用 _rtw_write16、printk，使用字符串 "2byte:addr=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：odm_write_2byte
// 地址：0xcd7f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_write_2byte(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  _rtw_write16(*param_1);
  if (*(char *)((int)param_1 + 0x12b3) != '\0') {
    printk("2byte:addr=0x%x, data=0x%x\n",param_2,param_3);
  }
  return;
}
