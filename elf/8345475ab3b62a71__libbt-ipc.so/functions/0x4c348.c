// 功能：向 GATT 回调注册 UUID 服务结构，未设置回调时仅记录日志。
// 名称：le_peripheral_set_uuid
// 地址：0x4c348
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000401aa) */

void le_peripheral_set_uuid(undefined4 param_1,undefined4 param_2)

{
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  bw_debug(0,"%s datalen %d","le_peripheral_set_uuid",param_2);
  uStack_1c = (uint)g_gattId;
  auStack_28[1]._0_2_ = thePeripheral._17_2_;
  auStack_28[0] = thePeripheral._13_4_;
  uStack_20 = 0;
  uStack_18 = param_2;
  uStack_14 = param_1;
  if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_GATT_REG_UUID");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_REGISTER_UUID");
  (*(code *)*mBTGattCbk)(auStack_28,0,&uStack_20);
  return;
}
