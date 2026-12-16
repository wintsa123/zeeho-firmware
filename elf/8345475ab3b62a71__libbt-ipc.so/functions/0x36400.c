// 功能：注册电话管理回调：参数非空时保存到全局 mBTPhoneCBK，否则仅记录 null。
// 名称：BTPhoneMgr_BTPhone_regPhoneCallback
// 地址：0x36400
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTPhoneMgr_BTPhone_regPhoneCallback
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_regPhoneCallback","null",param_4);
    return 0;
  }
  bw_debug("[IF]\t","%s,cb:%s","BTPhoneMgr_BTPhone_regPhoneCallback","exsit",param_4);
  mBTPhoneCBK = param_1;
  return 0;
}
