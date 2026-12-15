// 功能：实现 CH_DataAddHeader：设置、写入或发送数据；调用 write_uints、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CH_DataAddHeader
// 地址：0x26d074
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_DataAddHeader(int param_1,undefined4 param_2,int param_3,void *param_4,byte param_5)

{
  void *local_20;
  int local_1c;

  local_20 = (void *)(param_1 + 0x26);
  *(byte *)(param_1 + 8) = param_5 + 4;
  local_1c = __stack_chk_guard;
  write_uints(&local_20,0x420a,param_3 + (uint)param_5,param_2);
  memcpy(local_20,param_4,(uint)param_5);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
