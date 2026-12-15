// 功能：实现 direct_fastlz_compress_multi：转换、编码或序列化数据；调用 direct_fastlz_compress、malloc、direct_messages_warn、memcpy、free，使用字符串 "direct_fastlz_compress_multi"，根据条件分支处理，包含循环遍历。
// 名称：direct_fastlz_compress_multi
// 地址：0x17414
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_fastlz_compress_multi(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4)

{
  void *__ptr;
  void *__dest;
  undefined4 uVar1;
  int *piVar3;
  int *piVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __size;
  size_t *psVar7;

  if (param_3 == 0) {
    return 0;
  }
  if (param_3 == 1) {
    uVar1 = direct_fastlz_compress(*param_1,*param_2,param_4);
    return uVar1;
  }
  __size = 0;
  piVar2 = param_2;
  do {
    piVar3 = piVar2 + 1;
    __size = __size + *piVar2;
    piVar2 = piVar3;
  } while (piVar3 != param_2 + param_3);
  psVar7 = (size_t *)(param_2 + -1);
  __ptr = malloc(__size);
  iVar6 = 0;
  puVar4 = param_1;
  if (__ptr == (void *)0x0) {
    direct_messages_warn("direct_fastlz_compress_multi","fastlz.c",0x4f,"out of memory");
    uVar1 = 0;
  }
  else {
    do {
      psVar7 = psVar7 + 1;
      __dest = (void *)((int)__ptr + iVar6);
      puVar5 = puVar4 + 1;
      iVar6 = iVar6 + *psVar7;
      memcpy(__dest,(void *)*puVar4,*psVar7);
      puVar4 = puVar5;
    } while (puVar5 != param_1 + param_3);
    uVar1 = direct_fastlz_compress(__ptr,__size,param_4);
    free(__ptr);
  }
  return uVar1;
}
