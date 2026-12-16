// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __aeabi_ul2d、FUN_0003b118、VectorSub、FUN_00037c6c、FUN_0003a7c0，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00032218
// 地址：0x32218
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00032218(int *param_1)

{
  longlong lVar1;

  __aeabi_ul2d(param_1[0x4e],param_1[0x4f]);
  lVar1 = FUN_0003b118();
  VectorSub(*(undefined8 *)(param_1 + 0x4c),*(longlong *)(param_1 + 0x4a),8);
  lVar1 = (lVar1 - *(longlong *)(param_1 + 0x4a)) * (longlong)param_1[0xf];
  __aeabi_ul2d((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  if (param_1[0x38] != 0) {
    FUN_00037c6c(param_1[0x38]);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","dumpInfo",0x19d,
               "%s info: \n \t\tstartTime:%llu,currentTime:%llu,recordingTime:%llu ms \n \t\tsamplerate:%d(ava:%f) \n \t\tchannel:%d \n \t\ttotal len:%llu \n \t\tbuffer free:%d \n \t\tvolume:%d \n \t\tmEnASR:%d \n \t\tmEnAEC:%d \n \t\tmEnAGC:%d \n \t\tmEnNR:%d \n \t\tmEnBandPass:%d \n \t\tmEnComfortNoise:%d \n \t\tmEnEq:%d \n "
               ,param_1 + 0x3a);
  return;
}
