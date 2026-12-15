// 功能：实现 _rtw_enqueue_cmd：设置、写入或发送数据；调用 disableIRQinterrupts、rtw_list_insert_tail、rtw_list_insert_head，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_enqueue_cmd
// 地址：0x1023a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_enqueue_cmd(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    return 1;
  }
  disableIRQinterrupts();
  if (param_3 == 0) {
    rtw_list_insert_tail(param_2 + 0x20,param_1);
  }
  else {
    rtw_list_insert_head(param_2 + 0x20,param_1);
  }
  return 1;
}
