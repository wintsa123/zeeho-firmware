// 功能：iAP 数据到达指示：按 RFCOMM 数据事件格式填充地址、数据指针和长度，经 mBTRfcommCbk 事件 4 上报 EVENT_RFCOMM_DATA_IND。
// 名称：AT_INDICATE_IAP_INCOMING_DATA
// 地址：0x40288
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_IAP_INCOMING_DATA(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;

  local_20 = *(undefined2 *)(param_1 + 1);
  local_24 = *param_1;
  local_1c = 5;
  local_18 = param_3;
  local_14 = param_2;
  if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_IAP_INCOMING_DATA");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_DATA_IND");
  (*(code *)*mBTRfcommCbk)(&local_24,4,&local_1c);
  return;
}
