// 功能：构造 MessageQueue 对象。
// 名称：MessageQueue
// 地址：0x11b8a
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::MessageQueue(android::sp<android::MessageHandler> const&, int, char
   const*) */

MessageQueue * __thiscall
service_utils::MessageQueue::MessageQueue(MessageQueue *this,sp *param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *in_stack_00000000;

  iVar1 = *(int *)param_1;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar4;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0x10)) = uVar3;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(char **)(this + 0x10) = param_3;
  FUN_0001176e(this + 8,*(undefined4 *)param_2,param_2,param_3,param_3);
  pcVar2 = strdup(in_stack_00000000);
  *(char **)(this + 4) = pcVar2;
  return this;
}
