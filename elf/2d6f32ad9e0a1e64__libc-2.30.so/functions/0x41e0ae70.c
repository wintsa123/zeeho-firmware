// 功能：实现 wctype：处理相关业务逻辑；调用 strlen、coprocessor_movefromRt、bcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wctype
// 地址：0x41e0ae70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wctype_t wctype(char *__property)

{
  size_t __n;
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  char *__s;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __n = strlen(__property);
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = 0;
  iVar5 = *(int *)*puVar3;
  __s = *(char **)(iVar5 + 0x4c);
  while ((sVar1 = strlen(__s), __n != sVar1 || (iVar2 = bcmp(__property,__s,__n), iVar2 != 0))) {
    iVar4 = iVar4 + 1;
    __s = __s + sVar1 + 1;
    if (*__s == '\0') {
      return 0;
    }
  }
  return *(wctype_t *)(iVar5 + (iVar4 + *(int *)(iVar5 + 0x68)) * 4 + 0x24);
}
