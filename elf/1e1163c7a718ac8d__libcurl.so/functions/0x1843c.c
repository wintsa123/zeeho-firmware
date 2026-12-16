// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strequal，操作全局量 DAT_00057ed4、DAT_00057ed8，根据条件分支处理，返回处理结果。
// 名称：FUN_0001843c
// 地址：0x1843c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001843c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = curl_strequal(param_1,&DAT_00057ed4);
  if (iVar1 != 0) {
    return 8;
  }
  iVar1 = curl_strequal(param_1,&DAT_00057ed8);
  if (iVar1 != 0) {
    return 0x10;
  }
  iVar1 = curl_strequal(param_1,&DAT_00057edc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x20;
  }
  return uVar2;
}
