// 功能：实现 gcoOS_Send：设置、写入或发送数据；调用 send，根据条件分支处理，返回处理结果。
// 名称：gcoOS_Send
// 地址：0x35ed0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Send(undefined4 param_1,int param_2,size_t param_3,void *param_4,int param_5)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = send(param_2,param_4,param_3,param_5);
  if (param_3 == sVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
