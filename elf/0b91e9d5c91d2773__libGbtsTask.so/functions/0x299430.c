// 功能：实现 CsrAmRestoreSavedMessages：处理相关业务逻辑；调用 CsrAmChangeState、CsrSchedTaskQueueGet、CsrSchedMessagePut，使用字符串 "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Prof…"，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmRestoreSavedMessages
// 地址：0x299430
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmRestoreSavedMessages(int param_1)

{
  undefined4 uVar1;

  CsrAmChangeState("/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Profile/jni/gsp/bluecore/am/csr_am_util.c"
                   ,0x529,param_1,"inst->myState",1,"AM_IDLE_STATE");
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined1 *)(param_1 + 0x10) = 1;
    uVar1 = CsrSchedTaskQueueGet();
    CsrSchedMessagePut(uVar1,0x60c,0);
  }
  return;
}
