// 功能：实现 syslog_relay_stop_capture：清理、释放相关资源或注销对象；调用 thread_join、thread_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：syslog_relay_stop_capture
// 地址：0x224c4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 syslog_relay_stop_capture(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1[1] != 0) {
    uVar1 = *param_1;
    *param_1 = 0;
    thread_join();
    thread_free(param_1[1]);
    *param_1 = uVar1;
    param_1[1] = 0;
  }
  return 0;
}
