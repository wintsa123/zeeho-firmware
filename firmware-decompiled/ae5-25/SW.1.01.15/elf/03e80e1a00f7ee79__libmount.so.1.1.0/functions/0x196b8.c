// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strlen、malloc、memcpy、FUN_0001957c，使用字符串 "cache"，根据条件分支处理，返回处理结果。
// 名称：FUN_000196b8
// 地址：0x196b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000196b8(int param_1,char *param_2,char *param_3,int param_4,uint param_5)

{
  size_t sVar1;
  size_t sVar2;
  void *__dest;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cache","libmount/src/cache.c",0xd7,"cache_add_tag");
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("devname","libmount/src/cache.c",0xd8,"cache_add_tag");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tagname","libmount/src/cache.c",0xd9,"cache_add_tag");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tagval","libmount/src/cache.c",0xda,"cache_add_tag");
  }
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  __dest = malloc(sVar1 + sVar2 + 2);
  if (__dest == (void *)0x0) {
    iVar3 = -0xc;
  }
  else {
    memcpy(__dest,param_2,sVar1 + 1);
    memcpy((void *)((int)__dest + sVar1 + 1),param_3,sVar2 + 1);
    iVar3 = FUN_0001957c(param_1,__dest,param_4,param_5 | 2);
    if (iVar3 != 0) {
      free(__dest);
    }
  }
  return iVar3;
}
