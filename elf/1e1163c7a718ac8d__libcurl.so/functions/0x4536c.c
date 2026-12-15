// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ccd8、FUN_00020dc4、curl_easy_strerror，使用字符串 "connection to proxy closed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004536c
// 地址：0x4536c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0004536c(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c [2];

  iVar1 = FUN_0001ccd8(param_1,param_4,*param_3,*param_2,local_1c);
  if (iVar1 < 1) {
    if (local_1c[0] != 0x51) {
      if (local_1c[0] == 0) {
        FUN_00020dc4(param_4,"connection to proxy closed");
        return 3;
      }
      uVar2 = curl_easy_strerror();
      FUN_00020dc4(param_4,"SOCKS4: Failed receiving %s: %s",param_6,uVar2);
      return param_5;
    }
  }
  else {
    iVar3 = *param_3;
    *param_2 = *param_2 - iVar1;
    *param_3 = iVar1 + iVar3;
  }
  return 0;
}
