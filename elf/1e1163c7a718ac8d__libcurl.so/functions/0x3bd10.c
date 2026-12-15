// 功能：实现 curl_multi_assign：设置、写入或发送数据；调用 FUN_0002b530，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：curl_multi_assign
// 地址：0x3bd10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_multi_assign(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;

  if ((param_2 == -1) ||
     (local_c = param_2, iVar1 = FUN_0002b530(param_1 + 0x74,&local_c), iVar1 == 0)) {
    return 5;
  }
  *(undefined4 *)(iVar1 + 0x20) = param_3;
  return 0;
}
