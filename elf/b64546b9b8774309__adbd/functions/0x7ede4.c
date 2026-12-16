// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00044986、FUN_00020326、FUN_0007ee98、FUN_0007eed2、FUN_0007ef06，使用字符串 "x509_v3.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007ede4
// 地址：0x7ede4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007ede4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_c = FUN_00044986();
    if (local_c == 0) {
      FUN_00020326(0xb,0x6d,0x41,"x509_v3.c",0xd1);
      return 0;
    }
  }
  else {
    local_c = *param_1;
  }
  iVar1 = FUN_0007ee98(local_c,param_2);
  if (((iVar1 == 0) || (iVar1 = FUN_0007eed2(local_c,param_3), iVar1 == 0)) ||
     (iVar1 = FUN_0007ef06(local_c,param_4), iVar1 == 0)) {
    if ((param_1 == (int *)0x0) || (local_c != *param_1)) {
      FUN_0004499c(local_c);
    }
    local_c = 0;
  }
  else if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    *param_1 = local_c;
  }
  return local_c;
}
