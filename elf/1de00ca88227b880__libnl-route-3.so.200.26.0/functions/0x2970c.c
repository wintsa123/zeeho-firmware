// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、strdup、tsearch、free，操作全局量 DAT_00072bc0、DAT_00072bbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002970c
// 地址：0x2970c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002970c(undefined4 param_1,char *param_2)

{
  byte bVar1;
  undefined4 *__key;
  char *pcVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;

  __key = calloc(1,0x10);
  if (__key == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *__key = param_1;
  pcVar2 = strdup(param_2);
  __key[1] = pcVar2;
  cVar4 = *pcVar2;
  if (cVar4 == '\0') {
    iVar5 = 0x28;
  }
  else {
    bVar1 = 5;
    do {
      pcVar2 = pcVar2 + 1;
      bVar1 = cVar4 + bVar1 * '!';
      cVar4 = *pcVar2;
    } while (cVar4 != '\0');
    iVar5 = (uint)bVar1 << 3;
  }
  puVar6 = *(undefined4 **)((int)&DAT_00072bc0 + iVar5);
  *puVar6 = __key + 2;
  *(undefined4 **)((int)&DAT_00072bc0 + iVar5) = __key + 2;
  __key[2] = (int)&DAT_00072bbc + iVar5;
  __key[3] = puVar6;
  pvVar3 = tsearch(__key,(void **)&DAT_00072bb8,(__compar_fn_t)&LAB_00029638_1);
  if (pvVar3 == (void *)0x0) {
    free((void *)__key[1]);
    free(__key);
    return 0xfffffffb;
  }
  return 0;
}
