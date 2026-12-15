// 功能：实现 strncasecmp：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：strncasecmp
// 地址：0x41dcb45c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  int *piVar4;
  byte *pbVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__n == 0 || __s2 == __s1) {
    return 0;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pbVar5 = (byte *)(__s1 + -1);
  pbVar3 = (byte *)__s2;
  while( true ) {
    pbVar2 = pbVar3 + 1;
    pbVar5 = pbVar5 + 1;
    iVar1 = *(int *)(*(int *)(*piVar4 + 0x38) + (uint)*pbVar5 * 4) -
            *(int *)(*(int *)(*piVar4 + 0x38) + (uint)*pbVar3 * 4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*pbVar5 == 0) break;
    pbVar3 = pbVar2;
    if (__s2 + (__n - (int)pbVar2) == (char *)0x0) {
      return 0;
    }
  }
  return 0;
}
