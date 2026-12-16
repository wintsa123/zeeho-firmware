// 功能：实现 curl_easy_send：设置、写入或发送数据；调用 FUN_0003bd74、FUN_00024a3c，根据条件分支处理，读写参数对象字段。
// 名称：curl_easy_send
// 地址：0x24ac4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
curl_easy_send(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = FUN_0003bd74();
  if (iVar1 == 0) {
    uVar2 = FUN_00024a3c(param_1,param_2,param_3,local_1c);
    *param_4 = local_1c[0];
    return uVar2;
  }
  return 0x5d;
}
