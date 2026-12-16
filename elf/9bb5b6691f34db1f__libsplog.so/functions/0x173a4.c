// 功能：实现 flushLogBufAll：复制、移动或整理数据；调用 splog::LogService::flushLogBufAll、sem_post、__android_log_print，使用字符串 "flush log buf success! "，并访问全局量 DAT_0001bc28，返回处理结果。
// 名称：flushLogBufAll
// 地址：0x173a4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::flushLogBufAll() */

undefined4 __thiscall splog::LogService::flushLogBufAll(LogService *this)

{
  this[0x14] = (LogService)0x1;
  sem_post((sem_t *)(*(int *)(this + 0x10) + 0x30));
  __android_log_print(3,&DAT_0001bc28,"flush log buf success!\n");
  return 0;
}
