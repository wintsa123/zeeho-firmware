// 功能：实现 i2d_ASN1_SET：设置、写入或发送数据；调用 sk_num、ASN1_object_size、ASN1_put_object、sk_value、CRYPTO_malloc，使用字符串 "a_set.c"，并访问全局量 LAB_002239ee，根据条件分支处理。
// 名称：i2d_ASN1_SET
// 地址：0x223988
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_SET(stack_st_OPENSSL_BLOCK *a,uchar **pp,undefined1 *i2d,int ex_tag,int ex_class,
                int is_set)

{
  uchar *__dest;
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  size_t __nmemb;
  uchar *__src;
  size_t __n;
  int iVar6;
  uchar *local_2c [2];

  iVar1 = 0;
  if (a != (stack_st_OPENSSL_BLOCK *)0x0) {
    iVar1 = sk_num(&a->stack);
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      iVar6 = 0;
LAB_002239ee:
      iVar1 = ASN1_object_size(1,iVar6,ex_tag);
      if (pp != (uchar **)0x0 && iVar1 != -1) {
        local_2c[0] = *pp;
        ASN1_put_object(local_2c,1,iVar6,ex_tag,ex_class);
        if ((is_set == 0) || (iVar6 = sk_num(&a->stack), __dest = local_2c[0], iVar6 < 2)) {
          iVar6 = 0;
          while( true ) {
            iVar3 = sk_num(&a->stack);
            if (iVar3 <= iVar6) break;
            pvVar2 = sk_value(&a->stack,iVar6);
            (*(code *)i2d)(pvVar2,local_2c);
            iVar6 = iVar6 + 1;
          }
          *pp = local_2c[0];
        }
        else {
          iVar6 = sk_num(&a->stack);
          pvVar2 = CRYPTO_malloc(iVar6 << 3,"a_set.c",0x81);
          if (pvVar2 == (void *)0x0) {
            ERR_put_error(0xd,0xbc,0x41,"a_set.c",0x83);
            iVar1 = 0;
          }
          else {
            iVar6 = 0;
            iVar3 = (int)pvVar2 + 0x20;
            while( true ) {
              HintPreloadData(iVar3);
              iVar5 = sk_num(&a->stack);
              if (iVar5 <= iVar6) break;
              *(uchar **)(iVar3 + -0x20) = local_2c[0];
              pvVar4 = sk_value(&a->stack,iVar6);
              (*(code *)i2d)(pvVar4,local_2c);
              *(int *)(iVar3 + -0x1c) = (int)local_2c[0] - *(int *)(iVar3 + -0x20);
              iVar6 = iVar6 + 1;
              iVar3 = iVar3 + 8;
            }
            *pp = local_2c[0];
            __n = (int)local_2c[0] - (int)__dest;
            __nmemb = sk_num(&a->stack);
            qsort(pvVar2,__nmemb,8,(__compar_fn_t)&LAB_0022396c_1);
            __src = CRYPTO_malloc(__n,"a_set.c",0x95);
            if (__src == (uchar *)0x0) {
              ERR_put_error(0xd,0xbc,0x41,"a_set.c",0x96);
              iVar1 = 0;
            }
            else {
              iVar6 = (int)pvVar2 + 0x34;
              iVar3 = 0;
              local_2c[0] = __src;
              while( true ) {
                HintPreloadData(iVar6);
                iVar5 = sk_num(&a->stack);
                if (iVar5 <= iVar3) break;
                memcpy(local_2c[0],*(void **)(iVar6 + -0x34),*(size_t *)(iVar6 + -0x30));
                local_2c[0] = local_2c[0] + *(int *)(iVar6 + -0x30);
                iVar6 = iVar6 + 8;
                iVar3 = iVar3 + 1;
              }
              memcpy(__dest,__src,__n);
              CRYPTO_free(__src);
              CRYPTO_free(pvVar2);
            }
          }
        }
      }
    }
    else {
      sk_value(&a->stack,iVar1);
      iVar6 = 0;
      (*(code *)i2d)();
      do {
        pvVar2 = sk_value(&a->stack,iVar1);
        iVar3 = (*(code *)i2d)(pvVar2,0);
        iVar6 = iVar6 + iVar3;
        if (iVar1 == 0) goto LAB_002239ee;
        pvVar2 = sk_value(&a->stack,iVar1 + -1);
        iVar3 = (*(code *)i2d)(pvVar2,0);
        iVar1 = iVar1 + -1;
      } while (iVar3 <= 0x7fffffff - iVar6);
      iVar1 = -1;
    }
  }
  return iVar1;
}
