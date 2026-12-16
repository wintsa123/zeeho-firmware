// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_00041bf0、FUN_0006f266、FUN_0003d18e、FUN_0006f286，使用字符串 "evp_enc.c"，并访问全局量 LAB_000414f4，根据条件分支处理。
// 名称：FUN_0004126c
// 地址：0x4126c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004126c(int *param_1,int *param_2,int param_3,int param_4,void *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 uVar4;
  int local_24;
  int *local_20;

  if (param_6 == -1) {
    param_6 = param_1[2];
  }
  else {
    if (param_6 != 0) {
      param_6 = 1;
    }
    param_1[2] = param_6;
  }
  if (((param_1[1] == 0) || (*param_1 == 0)) ||
     ((param_2 != (int *)0x0 && ((param_2 == (int *)0x0 || (*param_2 != *(int *)*param_1)))))) {
    if (param_2 == (int *)0x0) {
      if (*param_1 == 0) {
        FUN_00020326(6,0x7b,0x83,"evp_enc.c",0xb9);
        return 0;
      }
    }
    else {
      FUN_00041bf0(param_1);
      param_1[2] = param_6;
      if (param_3 == 0) {
        local_24 = FUN_0006f266(*param_2);
      }
      else {
        iVar1 = FUN_0003d18e(param_3);
        local_24 = param_3;
        if (iVar1 == 0) {
          FUN_00020326(6,0x7b,0x86,"evp_enc.c",0x7f);
          return 0;
        }
      }
      if (local_24 == 0) {
        param_1[1] = 0;
        local_20 = param_2;
      }
      else {
        local_20 = (int *)FUN_0006f286(local_24,*param_2);
        if (local_20 == (int *)0x0) {
          FUN_00020326(6,0x7b,0x86,"evp_enc.c",0x90);
          return 0;
        }
        param_1[1] = local_24;
      }
      *param_1 = (int)local_20;
      if (*(int *)(*param_1 + 0x20) == 0) {
        param_1[0x18] = 0;
      }
      else {
        iVar1 = FUN_00029df8(*(undefined4 *)(*param_1 + 0x20),"evp_enc.c",0xa1);
        param_1[0x18] = iVar1;
        if (param_1[0x18] == 0) {
          FUN_00020326(6,0x7b,0x41,"evp_enc.c",0xa4);
          return 0;
        }
      }
      param_1[0x16] = local_20[2];
      param_1[0x17] = 0;
      if (((*(uint *)(*param_1 + 0x10) & 0x40) != 0) &&
         (iVar1 = FUN_00041d1e(param_1,0,0,0), iVar1 == 0)) {
        FUN_00020326(6,0x7b,0x86,"evp_enc.c",0xb2);
        return 0;
      }
    }
  }
  if (((*(int *)(*param_1 + 4) != 1) && (*(int *)(*param_1 + 4) != 8)) &&
     (*(int *)(*param_1 + 4) != 0x10)) {
    FUN_0002977c("evp_enc.c",0xc0,
                 "ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16"
                );
  }
  uVar2 = FUN_0002157e(param_1);
  if ((uVar2 & 0x10) == 0) {
    uVar2 = FUN_0002157e(param_1);
    uVar2 = uVar2 & 0xf0007;
    if (4 < uVar2) {
      return 0;
    }
    if (uVar2 < 3) {
      if (uVar2 < 2) goto LAB_000414f4;
      if (uVar2 != 2) {
        return 0;
      }
    }
    else {
      param_1[0x14] = 0;
    }
    iVar1 = FUN_000215e4(param_1);
    if (0x10 < iVar1) {
      FUN_0002977c("evp_enc.c",0xd3,"EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
    }
    if (param_5 != (void *)0x0) {
      sVar3 = FUN_000215e4(param_1);
      memcpy(param_1 + 4,param_5,sVar3);
    }
    sVar3 = FUN_000215e4(param_1);
    memcpy(param_1 + 8,param_1 + 4,sVar3);
  }
LAB_000414f4:
  if (((param_4 == 0) && ((*(uint *)(*param_1 + 0x10) & 0x20) == 0)) ||
     (iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_4,param_5,param_6), iVar1 != 0)) {
    param_1[3] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = *(int *)(*param_1 + 4) + -1;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
