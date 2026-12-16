// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory、memset、memcpy、xmlDictLookup、xmlStrndup，使用字符串 "xmlSAX2Characters"，并访问全局量 LAB_0009bc3e，根据条件分支处理。
// 名称：FUN_0009bbe4
// 地址：0x9bbe4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0009bbe4(int param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *__dest;
  void *__s;

  __s = *(void **)(param_1 + 0x174);
  if (__s == (void *)0x0) {
    __s = (void *)(*xmlMalloc)(0x3c);
    if (__s == (void *)0x0) {
      xmlErrMemory(param_1,"xmlSAX2Characters");
      return (void *)0x0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)((int)__s + 0x18);
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -1;
  }
  memset(__s,0,0x3c);
  __dest = (void *)0x0;
  if (*(int *)(param_1 + 0x16c) == 0) goto LAB_0009bc3e;
  uVar4 = (uint)(byte)param_2[param_3];
  if ((int)param_3 < 8) {
    if (*(int *)(param_1 + 0x168) << 0xf < 0) {
      __dest = (void *)((int)__s + 0x2c);
      memcpy(__dest,param_2,param_3);
      *(undefined1 *)((int)__dest + param_3) = 0;
      goto LAB_0009bc3e;
    }
    if ((3 < (int)param_3) ||
       (((uVar4 != 0x22 && (uVar4 != 0x27)) && ((uVar4 != 0x3c || (param_2[param_3 + 1] == '!'))))))
    goto LAB_0009bcc2;
  }
  else {
LAB_0009bcc2:
    if ((0x17 < (byte)(*param_2 - 9)) || ((~(0x800013U >> (uint)(byte)(*param_2 - 9)) & 1) != 0)) {
LAB_0009bd0e:
      __dest = (void *)0x0;
      goto LAB_0009bc3e;
    }
    __dest = (void *)0x0;
    if ((0x3b < (int)param_3) ||
       ((uVar4 != 0x3c || (uVar4 = (uint)(byte)param_2[param_3 + 1], uVar4 == 0x21))))
    goto LAB_0009bc3e;
    for (iVar1 = 1; iVar1 < (int)param_3; iVar1 = iVar1 + 1) {
      if ((0x17 < (byte)(param_2[iVar1] - 9)) ||
         (uVar4 = (0x800013U >> (uint)(byte)(param_2[iVar1] - 9)) << 0x1f, -1 < (int)uVar4))
      goto LAB_0009bd0e;
    }
  }
  __dest = (void *)xmlDictLookup(*(undefined4 *)(param_1 + 0x128),param_2,param_3,uVar4,param_4);
LAB_0009bc3e:
  *(undefined4 *)((int)__s + 4) = 3;
  *(undefined5 **)((int)__s + 8) = &DAT_000a954d;
  if (__dest == (void *)0x0) {
    iVar1 = xmlStrndup(param_2,param_3);
    *(int *)((int)__s + 0x28) = iVar1;
    if (iVar1 == 0) {
      FUN_0009ae68(param_1,"xmlSAX2TextNode");
      (*xmlFree)(__s);
      return (void *)0x0;
    }
  }
  else {
    *(void **)((int)__s + 0x28) = __dest;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *(short *)((int)__s + 0x38) = (short)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c);
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar2 = (int *)__xmlRegisterNodeDefaultValue(), *piVar2 != 0)) {
    puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
    (*(code *)*puVar3)(__s);
  }
  return __s;
}
