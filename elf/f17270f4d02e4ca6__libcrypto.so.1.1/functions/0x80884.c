// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO_clear_flags、memmove、BUF_MEM_grow_clean、memcpy，使用字符串 "crypto/bio/bss_mem.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080884
// 地址：0x80884
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_00080884(BIO *param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  char *pcVar2;
  char *__src;
  _func_737 *p_Var3;
  BIO_METHOD *pBVar4;
  _func_738 *p_Var5;
  bio_st *pbVar6;
  size_t sVar7;
  _func_745 *p_Var8;
  bio_st *pbVar9;
  int iVar10;

  __n = strlen(param_2);
  pbVar9 = param_1->next_bio;
  if ((param_1->retry_reason & 0x200U) == 0) {
    BIO_clear_flags(param_1,0xf);
    sVar7 = 0;
    if (__n != 0) {
      iVar10 = *(int *)pbVar9->callback;
      if ((param_1->shutdown != 0) && (pbVar6 = param_1->next_bio, pbVar6 != (bio_st *)0x0)) {
        __src = *(char **)(pbVar6->callback + 4);
        pcVar2 = pbVar6->method->name;
        if (__src != pcVar2) {
          memmove(pcVar2,__src,*(size_t *)pbVar6->callback);
          pBVar4 = pbVar6->method;
          p_Var8 = pbVar6->callback;
          pBVar4->type = *(int *)p_Var8;
          *(char **)(p_Var8 + 4) = pBVar4->name;
        }
      }
      iVar1 = BUF_MEM_grow_clean((BUF_MEM *)pbVar9->method,__n + iVar10);
      if (iVar1 == 0) {
        sVar7 = 0xffffffff;
      }
      else {
        memcpy(pbVar9->method->name + iVar10,param_2,__n);
        pBVar4 = pbVar9->method;
        p_Var8 = pbVar9->callback;
        pcVar2 = pBVar4->name;
        p_Var3 = pBVar4->bwrite;
        p_Var5 = pBVar4->bread;
        *(int *)p_Var8 = pBVar4->type;
        *(char **)(p_Var8 + 4) = pcVar2;
        *(_func_737 **)(p_Var8 + 8) = p_Var3;
        *(_func_738 **)(p_Var8 + 0xc) = p_Var5;
        sVar7 = __n;
      }
    }
  }
  else {
    sVar7 = 0xffffffff;
    ERR_put_error(0x20,0x75,0x7e,"crypto/bio/bss_mem.c",0xd7);
  }
  return sVar7;
}
