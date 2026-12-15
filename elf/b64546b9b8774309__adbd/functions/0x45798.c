// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00045742、FUN_00071360、FUN_00020326、FUN_000717dc，使用字符串 "x509_cmp.c"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00045798
// 地址：0x45798
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00045798(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;

  iVar1 = FUN_00045742(param_1);
  if (iVar1 == 0) {
    local_c = -2;
  }
  else {
    local_c = FUN_00071360(iVar1,param_2);
  }
  switch(local_c) {
  case 0:
    FUN_00020326(0xb,0x80,0x74,"x509_cmp.c",0x13e);
    break;
  case -2:
    FUN_00020326(0xb,0x80,0x75,"x509_cmp.c",0x144);
    break;
  case -1:
    FUN_00020326(0xb,0x80,0x73,"x509_cmp.c",0x141);
  }
  if (iVar1 != 0) {
    FUN_000717dc(iVar1);
  }
  return 0 < local_c;
}
