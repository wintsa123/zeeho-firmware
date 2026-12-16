// 功能：注册电话数据回调：参数非空时保存到全局 mBTPhoneDataCBK，否则仅记录 null。
// 名称：BTPhoneMgr_BTPhone_regPhoneDataCallback
// 地址：0x36468
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTPhoneMgr_BTPhone_regPhoneDataCallback
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_regPhoneDataCallback","null",param_4);
    return 0;
  }
  bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_regPhoneDataCallback","exsit",param_4);
  mBTPhoneDataCBK = param_1;
  return 0;
}
