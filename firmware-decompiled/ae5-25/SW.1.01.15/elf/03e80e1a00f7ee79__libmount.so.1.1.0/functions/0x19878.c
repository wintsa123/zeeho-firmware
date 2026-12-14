// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strcmp、strlen，使用字符串 "cache"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019878
// 地址：0x19878
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00019878(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *__s2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cache","libmount/src/cache.c",0x125,"cache_find_tag_value");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("devname","libmount/src/cache.c",0x126,"cache_find_tag_value");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("token","libmount/src/cache.c",0x127,"cache_find_tag_value");
  }
  iVar5 = param_1[1];
  if (iVar5 != 0) {
    puVar3 = (undefined4 *)*param_1;
    iVar4 = 0;
    do {
      if (((int)(puVar3[2] << 0x1e) < 0) && (iVar1 = strcmp((char *)puVar3[1],param_2), iVar1 == 0))
      {
        __s2 = (char *)*puVar3;
        iVar1 = strcmp(param_3,__s2);
        if (iVar1 == 0) {
          sVar2 = strlen(param_3);
          return __s2 + sVar2 + 1;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar4 != iVar5);
  }
  return (char *)0x0;
}
