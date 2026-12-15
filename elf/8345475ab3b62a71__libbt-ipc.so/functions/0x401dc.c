// 功能：GATT 数据到达指示：整理地址、句柄、长度、数据指针并经 mBTGattCbk 事件 5 上报 EVENT_GATT_DATA_IND。
// 名称：AT_INDICATE_GATT_INCOMING_DATA
// 地址：0x401dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_GATT_INCOMING_DATA
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 local_30;
  undefined2 local_2c;
  undefined8 local_28;
  undefined2 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;

  if (param_1 == (undefined4 *)0x0) {
    local_2c = 0;
    local_30 = 0;
  }
  else {
    local_30 = *param_1;
    local_2c = *(undefined2 *)(param_1 + 1);
  }
  local_28 = CONCAT44(param_2,param_2);
  local_20 = 0;
  local_1c = 0;
  local_18 = param_4;
  local_14 = param_3;
  if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_GATT_INCOMING_DATA");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_DATA_IND");
  (*(code *)*mBTGattCbk)(&local_30,5,&local_28);
  return;
}
