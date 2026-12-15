// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strequal，使用字符串 "DER"，并访问全局量 DAT_00061ed4，根据条件分支处理。
// 名称：FUN_000529d8
// 地址：0x529d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000529d8(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    return 1;
  }
  if ((*param_1 == '\0') || (iVar1 = curl_strequal(param_1,&DAT_00061ed4), iVar1 != 0)) {
    return 1;
  }
  iVar1 = curl_strequal(param_1,"DER");
  if (iVar1 != 0) {
    return 2;
  }
  iVar1 = curl_strequal(param_1,&DAT_00061ed8);
  if (iVar1 != 0) {
    return 0x2a;
  }
  iVar1 = curl_strequal(param_1,&DAT_00061edc);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0x2b;
  }
  return uVar2;
}
