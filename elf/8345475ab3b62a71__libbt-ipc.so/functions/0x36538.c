// 功能：注销电话数据回调：参数非空时把 mBTPhoneDataCBK 清零，否则仅记录 null。
// 名称：BTPhoneMgr_BTPhone_unregPhoneDataCallback
// 地址：0x36538
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_BTPhone_unregPhoneDataCallback(int param_1)

{
  if (param_1 == 0) {
    bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_unregPhoneDataCallback","null");
    return 0;
  }
  bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_unregPhoneDataCallback","exsit");
  mBTPhoneDataCBK = 0;
  return 0;
}
