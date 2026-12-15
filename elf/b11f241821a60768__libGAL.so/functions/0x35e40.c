// 功能：实现 gcoOS_CloseSocket：清理、释放相关资源或注销对象；调用 gcoOS_WaitForSend、close，返回处理结果。
// 名称：gcoOS_CloseSocket
// 地址：0x35e40
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_CloseSocket(undefined4 param_1,int param_2)

{
  gcoOS_WaitForSend(0,param_2,600);
  close(param_2);
  return 0;
}
