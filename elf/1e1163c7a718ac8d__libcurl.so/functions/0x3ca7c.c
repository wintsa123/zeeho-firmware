// 功能：实现 curl_getdate：处理相关业务逻辑；调用 FUN_0003c53c，根据条件分支处理，返回处理结果。
// 名称：curl_getdate
// 地址：0x3ca7c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_getdate(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = -1;
  iVar1 = FUN_0003c53c(param_1,&local_c);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_c != -1) {
      iVar1 = local_c;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
