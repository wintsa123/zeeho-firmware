// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OpenSSLDie、memcpy，使用字符串 "evp_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d245c
// 地址：0x1d245c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001d245c(int *param_1,int param_2,size_t *param_3,void *param_4,uint param_5)

{
  size_t sVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  size_t __n;
  uint __n_00;
  bool bVar4;

  iVar2 = *param_1;
  if ((*(uint *)(iVar2 + 0x10) & 0x100000) == 0) {
    bVar4 = param_5 == 0;
    if ((int)param_5 < 1) {
      *param_3 = 0;
    }
    else {
      iVar3 = param_1[3];
      if (iVar3 == 0) {
        if ((param_5 & param_1[0x1a]) == 0) {
          iVar2 = (**(code **)(iVar2 + 0x18))(param_1,param_2,param_4,param_5);
          if (iVar2 == 0) {
            *param_3 = 0;
            return false;
          }
          *param_3 = param_5;
          return true;
        }
        sVar1 = *(size_t *)(iVar2 + 4);
        if (0x20 < (int)sVar1) {
          OpenSSLDie("evp_enc.c",0x15f,"bl <= (int)sizeof(ctx->buf)");
        }
        *param_3 = 0;
      }
      else {
        sVar1 = *(size_t *)(iVar2 + 4);
        if (0x20 < (int)sVar1) {
          OpenSSLDie("evp_enc.c",0x15f,"bl <= (int)sizeof(ctx->buf)");
        }
        __n = sVar1 - iVar3;
        __dest = (void *)(iVar3 + 0x30 + (int)param_1);
        if ((int)param_5 < (int)__n) {
          memcpy(__dest,param_4,param_5);
          param_1[3] = param_1[3] + param_5;
          *param_3 = 0;
          return true;
        }
        memcpy(__dest,param_4,__n);
        iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,sVar1);
        if (iVar2 == 0) {
          return false;
        }
        param_4 = (void *)((int)param_4 + __n);
        param_2 = param_2 + sVar1;
        *param_3 = sVar1;
        param_5 = param_5 - __n;
      }
      __n_00 = sVar1 - 1 & param_5;
      iVar2 = param_5 - __n_00;
      if (0 < iVar2) {
        iVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,iVar2);
        if (iVar3 == 0) {
          return false;
        }
        *param_3 = *param_3 + iVar2;
      }
      if (__n_00 != 0) {
        memcpy(param_1 + 0xc,(void *)((int)param_4 + iVar2),__n_00);
      }
      param_1[3] = __n_00;
      bVar4 = true;
    }
  }
  else {
    sVar1 = (**(code **)(iVar2 + 0x18))(param_1,param_2,param_4,param_5);
    if ((int)sVar1 < 0) {
      return false;
    }
    *param_3 = sVar1;
    bVar4 = true;
  }
  return bVar4;
}
