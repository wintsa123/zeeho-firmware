// 功能：实现 gcoBUFFER_Write：设置、写入或发送数据；调用 gcoBUFFER_Reserve、gcoOS_DebugStatus2Name、memcpy，操作全局量 DAT_00055530，根据条件分支处理，返回处理结果。
// 名称：gcoBUFFER_Write
// 地址：0x203ac
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBUFFER_Write(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c [2];

  DAT_00055530 = DAT_00055530 + 1;
  iVar1 = gcoBUFFER_Reserve(param_1,param_3,param_4,2,local_1c);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055530 = DAT_00055530 + 1;
    return iVar1;
  }
  memcpy(*(void **)(local_1c[0] + 0x48),param_2,param_3);
  DAT_00055530 = DAT_00055530 + 1;
  return 0;
}
