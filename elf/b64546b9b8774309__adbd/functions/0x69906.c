// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、memcpy，使用字符串 "rsa_x931.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069906
// 地址：0x69906
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_00069906(void *param_1,undefined4 param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  char *local_14;
  size_t local_10;
  int local_c;

  if ((param_5 == param_4) && ((*param_3 == 'j' || (*param_3 == 'k')))) {
    local_14 = param_3 + 1;
    if (*param_3 == 'k') {
      for (local_c = 0; local_c < param_4 + -3; local_c = local_c + 1) {
        pcVar2 = local_14 + 1;
        cVar1 = *local_14;
        local_14 = pcVar2;
        if (cVar1 == -0x46) break;
        if (cVar1 != -0x45) {
          FUN_00020326(4,0x80,0x8a,"rsa_x931.c",0x80);
          return 0xffffffff;
        }
      }
      local_10 = (param_4 + -3) - local_c;
      if (local_c == 0) {
        FUN_00020326(4,0x80,0x8a,"rsa_x931.c",0x8a);
        return 0xffffffff;
      }
    }
    else {
      local_10 = param_4 - 2;
    }
    if (local_14[local_10] == -0x34) {
      memcpy(param_1,local_14,local_10);
    }
    else {
      FUN_00020326(4,0x80,0x8b,"rsa_x931.c",0x93);
      local_10 = 0xffffffff;
    }
  }
  else {
    FUN_00020326(4,0x80,0x89,"rsa_x931.c",0x72);
    local_10 = 0xffffffff;
  }
  return local_10;
}
