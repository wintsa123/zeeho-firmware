// 功能：实现 __system_property_find_compat：查询、读取或获取所需数据；调用 strlen、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__system_property_find_compat
// 地址：0x42185d58
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __system_property_find_compat(char *param_1)

{
  int *piVar1;
  size_t __n;
  int iVar2;
  void *__s2;
  int iVar3;
  uint *puVar4;

  piVar1 = _DAT_843305b0;
  __n = strlen(param_1);
  iVar3 = *piVar1;
  puVar4 = (uint *)(piVar1 + 4);
  if (__n - 1 < 0x3f) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (__n == *puVar4 >> 0x18) {
        __s2 = (void *)((*puVar4 & 0xffffff) + (int)piVar1);
        iVar2 = memcmp(param_1,__s2,__n);
        if (iVar2 == 0) {
          return __s2;
        }
      }
      puVar4 = puVar4 + 1;
    }
  }
  return (void *)0x0;
}
