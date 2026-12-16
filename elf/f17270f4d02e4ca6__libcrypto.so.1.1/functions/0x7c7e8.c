// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO_clear_flags、memcpy、BIO_write、memmove，操作全局量 LAB_0007c714、LAB_0007c6bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c7e8
// 地址：0x7c7e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0007c7e8(BIO *param_1,char *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  size_t __n;
  _func_745 *p_Var4;
  char *pcVar5;
  size_t __n_00;
  char *len;
  char *pcVar6;
  size_t __n_01;
  bio_st *pbVar7;
  int iVar8;

  __n = strlen(param_2);
  if (__n == 0) {
    return 0;
  }
  pbVar7 = param_1->next_bio;
  iVar8 = 0;
  if ((pbVar7 != (bio_st *)0x0) && (iVar8 = 0, param_1->prev_bio != (bio_st *)0x0)) {
    iVar8 = 0;
    BIO_clear_flags(param_1,0xf);
    do {
      if (param_2 < param_2 + __n) {
        pcVar6 = param_2;
        do {
          pcVar5 = pcVar6 + 1;
          if (*pcVar6 == '\n') {
            bVar2 = true;
            pcVar5 = pcVar6 + 1;
            goto LAB_0007c714;
          }
          pcVar6 = pcVar5;
        } while (param_2 + __n != pcVar5);
        bVar2 = false;
      }
      else {
        bVar2 = false;
        pcVar5 = param_2;
      }
LAB_0007c714:
      pcVar6 = pbVar7->cb_arg;
      while( true ) {
        __n_00 = (int)pcVar5 - (int)param_2;
        if (!bVar2) {
          p_Var4 = pbVar7->callback;
          __n_00 = (int)pcVar5 - (int)param_2;
          if ((int)__n_00 <= (int)p_Var4 - (int)pcVar6) goto LAB_0007c6bc;
        }
        if ((int)pcVar6 < 1) break;
        if ((int)__n_00 < 1) {
          len = pcVar6;
        }
        else {
          __n_01 = (int)pbVar7->callback - (int)pcVar6;
          if ((int)__n_01 < (int)__n_00) {
            __n = __n - __n_01;
            memcpy(pcVar6 + (int)pbVar7->method,param_2,__n_01);
            iVar8 = iVar8 + __n_01;
            param_2 = param_2 + __n_01;
            len = pbVar7->cb_arg + __n_01;
            pbVar7->cb_arg = len;
          }
          else {
            __n = __n - __n_00;
            iVar8 = iVar8 + __n_00;
            memcpy(pcVar6 + (int)pbVar7->method,param_2,__n_00);
            len = pbVar7->cb_arg + __n_00;
            pbVar7->cb_arg = len;
            param_2 = pcVar5;
          }
        }
        iVar3 = BIO_write(param_1->prev_bio,pbVar7->method,(int)len);
        if (iVar3 < 1) {
          pbVar7->cb_arg = pcVar6;
          goto LAB_0007c79e;
        }
        pcVar6 = pbVar7->cb_arg;
        if (iVar3 < (int)pcVar6) {
          memmove(pbVar7->method,(void *)((int)&pbVar7->method->type + iVar3),(int)pcVar6 - iVar3);
          pcVar6 = pbVar7->cb_arg;
        }
        pcVar6 = pcVar6 + -iVar3;
        pbVar7->cb_arg = pcVar6;
      }
      if (!bVar2) {
        p_Var4 = pbVar7->callback;
LAB_0007c6bc:
        if ((int)__n_00 <= (int)p_Var4) {
          bVar1 = 0 < (int)__n;
          break;
        }
      }
      if (0 < (int)__n_00) {
        iVar3 = BIO_write(param_1->prev_bio,param_2,__n_00);
        if (iVar3 < 1) {
LAB_0007c79e:
          BIO_copy_next_retry(param_1);
          if (0 < iVar8 || iVar3 == 0) {
            iVar3 = iVar8;
          }
          return iVar3;
        }
        iVar8 = iVar8 + iVar3;
        param_2 = param_2 + iVar3;
        __n = __n - iVar3;
      }
      bVar1 = 0 < (int)__n;
    } while ((bool)(bVar1 & bVar2));
    if (bVar1) {
      iVar8 = iVar8 + __n;
      memcpy(pbVar7->cb_arg + (int)pbVar7->method,param_2,__n);
      pbVar7->cb_arg = pbVar7->cb_arg + __n;
    }
  }
  return iVar8;
}
