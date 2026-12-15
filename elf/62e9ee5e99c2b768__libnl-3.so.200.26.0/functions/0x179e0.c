// 功能：实现 nla_put_u64：设置、写入或发送数据；调用 nla_put。
// 名称：nla_put_u64
// 地址：0x179e0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_u64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_4;
  nla_put(param_1,param_2,8,&local_10);
  return;
}
