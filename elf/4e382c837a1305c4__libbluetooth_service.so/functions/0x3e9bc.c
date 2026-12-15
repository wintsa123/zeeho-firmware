// 功能：实现 BTCall_setDirection：设置、写入或发送数据；调用 __android_log_print，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。
// 名称：BTCall_setDirection
// 地址：0x3e9bc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_setDirection(BTCall_*, int) */

undefined4 BTCall_setDirection(BTCall_ *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == (BTCall_ *)0x0) {
    __android_log_print(6,0,"pCall NULL\n");
    uVar1 = 2;
  }
  else {
    *(int *)(param_1 + 4) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
