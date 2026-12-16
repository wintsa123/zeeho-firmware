// 功能：实现 elapsedRealtime：处理相关业务逻辑；调用 android::elapsedRealtime、elapsedRealtimeNano、__aeabi_ldivmod，返回处理结果。
// 名称：elapsedRealtime
// 地址：0x1cfa4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::elapsedRealtime() */

void android::elapsedRealtime(void)

{
  undefined8 uVar1;

  uVar1 = elapsedRealtimeNano();
  __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000,0);
  return;
}
