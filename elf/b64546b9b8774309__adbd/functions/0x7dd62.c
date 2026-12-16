// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0004aeb2、FUN_00020326、FUN_0004ae1a、FUN_00080750，使用字符串 "x509_vfy.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007dd62
// 地址：0x7dd62
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007dd62(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_c;

  local_1c = param_3;
  if (param_3 == 0) {
    local_1c = param_2;
  }
  local_20 = param_4;
  if (local_1c != 0) {
    iVar1 = FUN_0004aeb2(local_1c);
    if (iVar1 == -1) {
      FUN_00020326(0xb,0x86,0x79,"x509_vfy.c",0x79b);
      return 0;
    }
    local_c = FUN_0004ae1a(iVar1);
    if (*(int *)(local_c + 4) == -1) {
      iVar1 = FUN_0004aeb2(param_2);
      if (iVar1 == -1) {
        FUN_00020326(0xb,0x86,0x79,"x509_vfy.c",0x7a5);
        return 0;
      }
      local_c = FUN_0004ae1a(iVar1);
    }
    if (param_4 == 0) {
      local_20 = *(int *)(local_c + 4);
    }
  }
  if ((local_20 != 0) && (iVar1 = FUN_00080750(local_20), iVar1 == -1)) {
    FUN_00020326(0xb,0x86,0x78,"x509_vfy.c",0x7b3);
    return 0;
  }
  if ((local_1c != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 0x10) == 0)) {
    *(int *)(*(int *)(param_1 + 0x14) + 0x10) = local_1c;
  }
  if ((local_20 != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 0x14) == 0)) {
    *(int *)(*(int *)(param_1 + 0x14) + 0x14) = local_20;
  }
  return 1;
}
