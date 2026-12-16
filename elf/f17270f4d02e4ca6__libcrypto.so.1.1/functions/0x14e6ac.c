// 功能：实现 OPENSSL_sk_find_ex：查询、读取或获取所需数据；调用 qsort、OBJ_bsearch_ex_，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：OPENSSL_sk_find_ex
// 地址：0x14e6ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t OPENSSL_sk_find_ex(size_t *param_1,int param_2)

{
  void *pvVar1;
  size_t sVar2;
  size_t __nmemb;
  int *piVar3;
  int local_c;

  if ((param_1 != (size_t *)0x0) && (__nmemb = *param_1, __nmemb != 0)) {
    if ((__compar_fn_t)param_1[4] == (__compar_fn_t)0x0) {
      if (0 < (int)__nmemb) {
        piVar3 = (int *)(param_1[1] - 4);
        sVar2 = 0;
        do {
          piVar3 = piVar3 + 1;
          if (param_2 == *piVar3) {
            return sVar2;
          }
          sVar2 = sVar2 + 1;
        } while (__nmemb != sVar2);
      }
    }
    else {
      local_c = param_2;
      if (param_1[2] == 0) {
        if (1 < (int)__nmemb) {
          qsort((void *)param_1[1],__nmemb,4,(__compar_fn_t)param_1[4]);
        }
        param_1[2] = 1;
      }
      if ((local_c != 0) &&
         (pvVar1 = OBJ_bsearch_ex_(&local_c,(void *)param_1[1],*param_1,4,(cmp *)param_1[4],1),
         pvVar1 != (void *)0x0)) {
        return (int)((int)pvVar1 - param_1[1]) >> 2;
      }
    }
  }
  return 0xffffffff;
}
