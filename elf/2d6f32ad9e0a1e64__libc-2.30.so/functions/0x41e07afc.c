// 功能：内部函数：中止执行流程或报告断言失败；调用 memchr、memmove、__read_nocancel、__assert_fail，使用字符串 "*cp <= *re"，并访问全局量 LAB_41e07b1e，根据条件分支处理。
// 名称：FUN_41e07afc
// 地址：0x41e07afc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41e07afc(undefined4 param_1,void *param_2,uint *param_3,uint *param_4,void *param_5)

{
  void *pvVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  void *pvVar4;
  void *__s;
  uint uVar5;
  undefined1 *__s_00;
  uint *puVar6;

  __s = (void *)*param_3;
  pvVar4 = (void *)*param_4;
  puVar6 = param_4;
  pvVar1 = memchr(__s,10,(int)pvVar4 - (int)__s);
  if (pvVar1 == (void *)0x0) {
    if ((__s == param_2) || (pvVar4 != param_5)) goto LAB_41e07b1e;
    memmove(param_2,__s,(int)pvVar4 - (int)__s);
    uVar3 = (*param_4 - *param_3) + (int)param_2;
    *param_4 = uVar3;
    *param_3 = (uint)param_2;
    iVar2 = __read_nocancel(param_1,*param_4,(int)pvVar4 - *param_4,uVar3,puVar6);
    if (iVar2 < 0) {
      return (void *)0x0;
    }
    pvVar4 = (void *)(*param_4 + iVar2);
    *param_4 = (uint)pvVar4;
    __s = (void *)*param_3;
    pvVar1 = memchr(__s,10,(int)pvVar4 - (int)__s);
    if (pvVar1 == (void *)0x0) {
      uVar3 = ((int)param_5 - (int)param_2) * 3;
      uVar5 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar5 = uVar3 + 3;
      }
      uVar3 = (int)param_2 + ((int)uVar5 >> 2);
      do {
        if (param_5 != pvVar4) {
          __s = (void *)*param_3;
          goto LAB_41e07b1e;
        }
        *param_4 = uVar3;
        __n = __read_nocancel(param_1,uVar3,(int)param_5 - uVar3);
        if ((int)__n < 0) {
          return (void *)0x0;
        }
        __s_00 = (undefined1 *)*param_4;
        pvVar1 = memchr(__s_00,10,__n);
        *__s_00 = 10;
        pvVar4 = (void *)(__n + *param_4);
        *param_4 = (uint)pvVar4;
      } while (pvVar1 == (void *)0x0);
      __s = (void *)*param_3;
    }
  }
  pvVar4 = (void *)((int)pvVar1 + 1);
LAB_41e07b1e:
  *param_3 = (uint)pvVar4;
  if ((void *)*param_4 < pvVar4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*cp <= *re","../sysdeps/unix/sysv/linux/getsysstats.c",0x77,"next_line");
  }
  if ((void *)*param_4 == __s) {
    return (void *)0x0;
  }
  return __s;
}
