// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、EVP_MD_type、ERR_GOST_error、EVP_PKEY_CTX_get0_pkey、EVP_PKEY_get0，使用字符串 "gost_pmeth.c"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0001e610
// 地址：0x1e610
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e610(EVP_PKEY_CTX *param_1,undefined4 param_2,int param_3,EVP_MD *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  EVP_PKEY *pkey;
  void *pvVar3;
  int iVar4;
  _func_1221 *p_Var5;
  int iVar6;
  _func_1222 *p_Var7;
  ulong uVar8;
  _func_1223 *p_Var9;

  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  switch(param_2) {
  case 1:
    iVar4 = EVP_MD_type(param_4);
    if (iVar4 == 0x32f) {
      piVar1[1] = (int)param_4;
      return 1;
    }
    ERR_GOST_error(0x80,0x6c,"gost_pmeth.c",0x1c0);
    return 0;
  case 2:
    break;
  case 3:
    return 1;
  case 4:
    return 1;
  case 5:
    return 1;
  case 6:
    if (param_3 == 0x20) {
      iVar4 = param_4->pkey_type;
      iVar6 = param_4->md_size;
      uVar8 = param_4->flags;
      piVar1[2] = param_4->type;
      piVar1[3] = iVar4;
      piVar1[4] = iVar6;
      piVar1[5] = uVar8;
      p_Var5 = param_4->update;
      p_Var7 = param_4->final;
      p_Var9 = param_4->copy;
      piVar1[6] = (int)param_4->init;
      piVar1[7] = (int)p_Var5;
      piVar1[8] = (int)p_Var7;
      piVar1[9] = (int)p_Var9;
      *piVar1 = 1;
      return 1;
    }
    ERR_GOST_error(0x80,0x6f,"gost_pmeth.c",0x1d2);
    return 0;
  case 7:
    if (*piVar1 == 0) {
      pkey = EVP_PKEY_CTX_get0_pkey(param_1);
      if (pkey == (EVP_PKEY *)0x0) {
        ERR_GOST_error(0x80,0x74,"gost_pmeth.c",0x1e1);
        return 0;
      }
      pvVar3 = EVP_PKEY_get0(pkey);
      if (pvVar3 == (void *)0x0) {
        ERR_GOST_error(0x80,0x74,"gost_pmeth.c",0x1e7);
        return 0;
      }
    }
    uVar2 = (**(code **)(param_4->type + 0x48))(param_4,0x1004,0x20);
    return uVar2;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    param_4->type = piVar1[1];
    return 1;
  }
  return 0xfffffffe;
}
