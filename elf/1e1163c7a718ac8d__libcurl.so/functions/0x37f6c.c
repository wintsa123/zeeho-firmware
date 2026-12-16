// 功能：实现 curl_mvaprintf：处理相关业务逻辑；调用 FUN_00023ba0、FUN_00036e18、FUN_00023bac、FUN_00023c74、FUN_00023c6c，操作全局量 DAT_0007587c、DAT_00061b48，根据条件分支处理，返回处理结果。
// 名称：curl_mvaprintf
// 地址：0x37f6c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_mvaprintf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_28;
  char local_24;
  undefined1 auStack_20 [20];

  local_28 = auStack_20;
  FUN_00023ba0(local_28,8000000);
  local_24 = '\0';
  FUN_00036e18(&local_28,0x36dd1,param_1,param_2);
  if (local_24 != '\0') {
    FUN_00023bac(local_28);
    return 0;
  }
  iVar1 = FUN_00023c74();
  if (iVar1 == 0) {
    uVar2 = (*DAT_0007587c)(&DAT_00061b48);
    return uVar2;
  }
  uVar2 = FUN_00023c6c(local_28);
  return uVar2;
}
