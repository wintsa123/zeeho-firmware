// 功能：OALWorkQueue：设置 名称。
// 名称：setName
// 地址：0x58638
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::setName(char const*) */

void __thiscall OALWorkQueue::setName(OALWorkQueue *this,char *param_1)

{
  char acStack_2c [32];
  int local_c;

  for (local_c = 0; local_c < *(int *)(this + 0x54); local_c = local_c + 1) {
    snprintf(acStack_2c,0x20,"%s-%d",param_1,local_c);
    OALThread::setName((OALThread *)(local_c * 0x14 + *(int *)(this + 0x50)),acStack_2c);
  }
  snprintf((char *)(this + 0x5c),0x10,"%s",&DAT_0006013c);
  return;
}
