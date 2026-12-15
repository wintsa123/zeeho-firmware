// 功能：调用 mq_timedreceive 并返回其结果。
// 名称：mq_receive
// 地址：0x42203610
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

ssize_t mq_receive(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint *__msg_prio)

{
  ssize_t sVar1;

  sVar1 = mq_timedreceive(__mqdes,__msg_ptr,__msg_len,__msg_prio,(timespec *)0x0);
  return sVar1;
}
