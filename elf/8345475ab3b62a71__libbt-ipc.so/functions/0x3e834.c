// 功能：LE 服务发现指示：把参数整理为 GATT 服务事件结构，经 mBTGattCbk 以事件类型 4 上报 EVENT_GATT_SERVICE_IND。
// 名称：AT_INDICATE_LE_SERVICE
// 地址：0x3e834
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_LE_SERVICE(undefined2 *param_1)

{
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;

  local_14 = *param_1;
  local_12 = param_1[1];
  local_38 = 0;
  local_30 = 0xf;
  local_2c = 0;
  if (param_1[2] == 0) {
    local_2a = *(undefined4 *)(param_1 + 3);
    local_18 = 0x10;
    local_26 = *(undefined4 *)(param_1 + 5);
    local_22 = *(undefined4 *)(param_1 + 7);
    local_1e = *(undefined4 *)(param_1 + 9);
  }
  else {
    local_2a = CONCAT22(local_2a._2_2_,param_1[2]);
    local_18 = 2;
  }
  local_40 = &local_38;
  local_48 = 0xf00000000;
  if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_LE_SERVICE");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_SERVICE_IND");
  (*(code *)*mBTGattCbk)(&DAT_000fc6d4,4,&local_48);
  return;
}
