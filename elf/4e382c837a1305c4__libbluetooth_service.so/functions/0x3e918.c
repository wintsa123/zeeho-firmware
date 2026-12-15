// 功能：实现 BTCall_resetCall：清理、释放相关资源或注销对象；调用 __android_log_print、BTCall_clearInfo，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。
// 名称：BTCall_resetCall
// 地址：0x3e918
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_resetCall(BTCall_*, BTCall_ClccRole_e) */

undefined4 BTCall_resetCall(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    __android_log_print(6,0,"pCall NULL\n");
    uVar1 = 2;
  }
  else {
    BTCall_clearInfo();
    uVar1 = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return uVar1;
}
