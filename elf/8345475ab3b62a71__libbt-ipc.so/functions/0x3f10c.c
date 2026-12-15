// 功能：HFP 语音识别状态指示：通过 mBTPhoneCBK 以 0x2000 事件上报 VR 状态（param_2 非 0 为 0x2001，否则 0x2002）。
// 名称：AT_INDICATE_HFP_VOICE_RECOGNITION_STATE
// 地址：0x3f10c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_HFP_VOICE_RECOGNITION_STATE(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined2 local_1c;

  local_1c = *(undefined2 *)(param_1 + 1);
  local_20 = *param_1;
  if ((mBTPhoneCBK == (int *)0x0) || (*mBTPhoneCBK == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_HFP_VOICE_RECOGNITION_STATE");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhoneCBK","bt_phone_cbk","EVENT_PHONE_VR_STATE_CHANGE");
  uVar1 = 0x2002;
  if (param_2 != 0) {
    uVar1 = 0x2001;
  }
  (*(code *)*mBTPhoneCBK)(&local_20,0x2000,uVar1);
  return;
}
