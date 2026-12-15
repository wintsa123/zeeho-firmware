// 功能：调用 mq_timedsend 并返回其结果。
// 名称：mq_send
// 地址：0x42203600
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int mq_send(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint __msg_prio)

{
  int iVar1;

  iVar1 = mq_timedsend(__mqdes,__msg_ptr,__msg_len,__msg_prio,(timespec *)0x0);
  return iVar1;
}
