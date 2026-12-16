// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002977c、FUN_00040c02、FUN_00040c6e、FUN_00040e52、FUN_00040e9c，使用字符串 "evp_key.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a9bbc
// 地址：0xa9bbc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a9bbc(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                uint param_6,undefined1 *param_7,undefined1 *param_8)

{
  int iVar1;
  bool bVar2;
  int local_74;
  undefined1 auStack_70 [64];
  undefined1 auStack_30 [24];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  local_74 = 0;
  local_10 = *(int *)(param_1 + 8);
  local_c = *(int *)(param_1 + 0xc);
  if (0x20 < local_10) {
    FUN_0002977c("evp_key.c",0x7e,"nkey <= EVP_MAX_KEY_LENGTH");
  }
  if (0x10 < local_c) {
    FUN_0002977c("evp_key.c",0x7f,"niv <= EVP_MAX_IV_LENGTH");
  }
  if (param_4 != 0) {
    FUN_00040c02(auStack_30);
    do {
      iVar1 = FUN_00040c6e(auStack_30,param_2,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = local_14 + 1;
      bVar2 = local_14 != 0;
      local_14 = iVar1;
      if (bVar2) {
        FUN_00040e52(auStack_30,auStack_70,local_74);
      }
      FUN_00040e52(auStack_30,param_4,param_5);
      if (param_3 != 0) {
        FUN_00040e52(auStack_30,param_3,8);
      }
      FUN_00040e9c(auStack_30,auStack_70,&local_74);
      for (local_18 = 1; local_18 < param_6; local_18 = local_18 + 1) {
        FUN_00040c6e(auStack_30,param_2,0);
        FUN_00040e52(auStack_30,auStack_70,local_74);
        FUN_00040e9c(auStack_30,auStack_70,&local_74);
      }
      local_18 = 0;
      if (local_10 != 0) {
        for (; (local_10 != 0 && (local_18 != local_74)); local_18 = local_18 + 1) {
          if (param_7 != (undefined1 *)0x0) {
            *param_7 = auStack_70[local_18];
            param_7 = param_7 + 1;
          }
          local_10 = local_10 + -1;
        }
      }
      if ((local_c != 0) && (local_18 != local_74)) {
        for (; (local_c != 0 && (local_18 != local_74)); local_18 = local_18 + 1) {
          if (param_8 != (undefined1 *)0x0) {
            *param_8 = auStack_70[local_18];
            param_8 = param_8 + 1;
          }
          local_c = local_c + -1;
        }
      }
    } while ((local_10 != 0) || (local_c != 0));
    FUN_0004113e(auStack_30);
    FUN_0002b000(auStack_70,0x40);
    local_10 = *(int *)(param_1 + 8);
  }
  return local_10;
}
