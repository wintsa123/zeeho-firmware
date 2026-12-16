// 功能：实现 sk_deep_copy：复制、移动或整理数据；调用 CRYPTO_malloc、CRYPTO_free、memset、sk_free，使用字符串 "stack.c"，并访问全局量 LAB_001d059c，根据条件分支处理。
// 名称：sk_deep_copy
// 地址：0x1d04f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * sk_deep_copy(int *param_1,code *param_2,code *param_3)

{
  _STACK *ptr;
  int iVar1;
  char **ppcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  _func_290 *p_Var6;

  ptr = CRYPTO_malloc(0x14,"stack.c",0x7c);
  if (ptr != (_STACK *)0x0) {
    iVar4 = param_1[2];
    p_Var6 = (_func_290 *)param_1[4];
    ptr->num = *param_1;
    iVar1 = *param_1;
    ptr->sorted = iVar4;
    ptr->comp = p_Var6;
    if (iVar1 < 4) {
      iVar1 = 4;
    }
    ptr->num_alloc = iVar1;
    ppcVar2 = CRYPTO_malloc(iVar1 << 2,"stack.c",0x82);
    ptr->data = ppcVar2;
    if (ppcVar2 == (char **)0x0) {
      CRYPTO_free(ptr);
      ptr = (_STACK *)0x0;
    }
    else {
      if (0 < ptr->num_alloc) {
        memset(ppcVar2,0,ptr->num_alloc << 2);
      }
      iVar1 = ptr->num;
      if (0 < iVar1) {
        iVar4 = 0;
        do {
          iVar5 = *(int *)(param_1[1] + iVar4 * 4);
          if (iVar5 != 0) {
            ppcVar2 = ptr->data;
            pcVar3 = (char *)(*param_2)(iVar5);
            ppcVar2[iVar4] = pcVar3;
            if (pcVar3 == (char *)0x0) {
              iVar4 = iVar4 + -1;
              iVar1 = iVar4 * 4;
              while (iVar4 != -1) {
                while( true ) {
                  iVar4 = iVar4 + -1;
                  iVar5 = *(int *)((int)ptr->data + iVar1);
                  iVar1 = iVar1 + -4;
                  if (iVar5 == 0) break;
                  (*param_3)(iVar5);
                  if (iVar4 == -1) goto LAB_001d059c;
                }
              }
LAB_001d059c:
              sk_free(ptr);
              return (_STACK *)0x0;
            }
            iVar1 = ptr->num;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
    }
  }
  return ptr;
}
