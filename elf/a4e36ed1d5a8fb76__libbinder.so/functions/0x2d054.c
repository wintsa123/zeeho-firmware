// 功能：实现 selfOrNull：处理相关业务逻辑；调用 android::IPCThreadState::selfOrNull、pthread_getspecific，操作全局量 DAT_0004886c、DAT_00048868，根据条件分支处理，返回处理结果。
// 名称：selfOrNull
// 地址：0x2d054
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::selfOrNull() */

void android::IPCThreadState::selfOrNull(void)

{
  if (DAT_0004886c == '\0') {
    return;
  }
  pthread_getspecific(DAT_00048868);
  return;
}
