// 功能：实现 RSA_memory_lock：执行同步、等待或加解锁操作；调用 CRYPTO_malloc_locked、ERR_put_error、memcpy、BN_clear_free，使用字符串 "rsa_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：RSA_memory_lock
// 地址：0x1b5b8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_memory_lock(RSA *r)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  BIGNUM *a;
  char *__dest;
  BIGNUM ***pppBVar6;
  BIGNUM **local_40 [4];
  BIGNUM **local_30;
  BIGNUM **local_2c;

  if (r->d == (BIGNUM *)0x0) {
    return 1;
  }
  local_40[0] = &r->d;
  local_40[1] = &r->p;
  local_40[2] = &r->q;
  local_40[3] = &r->dmp1;
  local_30 = &r->dmq1;
  local_2c = &r->iqmp;
  pcVar1 = CRYPTO_malloc_locked
                     ((r->d->top + r->p->top + r->q->top + r->dmp1->top + r->dmq1->top +
                       r->iqmp->top + 0x20) * 4,"rsa_lib.c",0x13b);
  if (pcVar1 == (char *)0x0) {
    ERR_put_error(4,0x82,0x41,"rsa_lib.c",0x13c);
    return 0;
  }
  __dest = pcVar1 + 0x1f;
  piVar4 = (int *)(pcVar1 + 4);
  pppBVar6 = local_40;
  do {
    piVar5 = piVar4 + 5;
    a = **pppBVar6;
    **pppBVar6 = (BIGNUM *)(piVar4 + -1);
    iVar2 = a->dmax;
    iVar3 = a->neg;
    *piVar4 = a->top;
    piVar4[1] = iVar2;
    piVar4[2] = iVar3;
    piVar4[3] = 2;
    iVar2 = a->top;
    piVar4[-1] = (int)__dest;
    memcpy(__dest,a->d,iVar2 << 2);
    __dest = __dest + a->top * 4;
    BN_clear_free(a);
    piVar4 = piVar5;
    pppBVar6 = pppBVar6 + 1;
  } while (piVar5 != (int *)(pcVar1 + 0x7c));
  r->bignum_data = pcVar1;
  r->flags = r->flags & 0xfffffff9;
  return 1;
}
