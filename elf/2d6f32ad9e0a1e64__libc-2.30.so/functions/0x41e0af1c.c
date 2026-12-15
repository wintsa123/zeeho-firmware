// 功能：实现 wctrans：处理相关业务逻辑；调用 coprocessor_movefromRt、strcmp、strlen，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wctrans
// 地址：0x41e0af1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wctrans_t wctrans(char *__property)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  char *__s2;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)*puVar3;
  __s2 = *(char **)(iVar5 + 0x50);
  if (*__s2 != '\0') {
    iVar4 = 0;
    do {
      iVar2 = strcmp(__property,__s2);
      if (iVar2 == 0) {
        return *(wctrans_t *)(iVar5 + (iVar4 + *(int *)(iVar5 + 0x6c)) * 4 + 0x24);
      }
      sVar1 = strlen(__s2);
      iVar4 = iVar4 + 1;
      __s2 = __s2 + sVar1 + 1;
    } while (*__s2 != '\0');
  }
  return (wctrans_t)0x0;
}
