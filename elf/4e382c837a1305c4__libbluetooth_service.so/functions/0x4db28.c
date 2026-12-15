// 功能：实现 processRfcommDisconnect：清理、释放相关资源或注销对象；调用 spbt::BlueToothRfcommDataReceiver::processRfcommDisconnect、__dynamic_cast、__android_log_print，使用字符串 "[%s,%d] param err,data process fail "，并访问全局量 LAB_0004db5e，根据条件分支处理。
// 名称：processRfcommDisconnect
// 地址：0x4db28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothRfcommDataReceiver::processRfcommDisconnect(int, void**) */

void spbt::BlueToothRfcommDataReceiver::processRfcommDisconnect(int param_1,void **param_2)

{
  int *piVar1;
  int *in_r2;
  char *pcVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)__dynamic_cast(*(int *)(param_1 + 4),&SPCallbackBase::typeinfo,
                                   &BTCBK_Rfcomm::typeinfo,0,param_1,param_2);
    if (piVar1 != (int *)0x0) {
      if (((1 < (int)param_2) && (*in_r2 != 0)) && (in_r2[1] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0004db94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 8))(piVar1,*in_r2,3);
        return;
      }
      uVar3 = 0x4c;
      pcVar2 = "[%s,%d] param err,data process fail\n";
      goto LAB_0004db5e;
    }
  }
  uVar3 = 0x47;
  pcVar2 = "[%s,%d] has no cbHandler,data process fail\n";
LAB_0004db5e:
  __android_log_print(6,"BluetoothDataReceiverServer",pcVar2,"processRfcommDisconnect",uVar3);
  return;
}
