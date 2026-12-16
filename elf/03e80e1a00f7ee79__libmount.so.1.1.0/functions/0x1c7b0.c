// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strlen、realloc、memcpy，使用字符串 "name"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c7b0
// 地址：0x1c7b0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0001c7b0(undefined4 *param_1,char *param_2,size_t param_3,void *param_4,size_t param_5)

{
  size_t sVar1;
  undefined1 *__dest;
  undefined4 uVar2;
  size_t __size;
  undefined1 *puVar3;
  char *__s;

  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/optstr.c",0xb8,"__mnt_optstr_append_option");
  }
  if (*param_2 == '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*name","libmount/src/optstr.c",0xb9,"__mnt_optstr_append_option");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nsz","libmount/src/optstr.c",0xba,"__mnt_optstr_append_option");
  }
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("optstr","libmount/src/optstr.c",0xbb,"__mnt_optstr_append_option");
  }
  __s = (char *)*param_1;
  __size = param_3 + 1;
  sVar1 = 0;
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    __size = param_3 + 1;
    if (sVar1 != 0) {
      __size = param_3 + sVar1 + 2;
    }
  }
  if (param_4 != (void *)0x0) {
    __size = __size + param_5 + 1;
  }
  __dest = realloc(__s,__size);
  if (__dest == (undefined1 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *param_1 = __dest;
    if (sVar1 != 0) {
      puVar3 = __dest + sVar1;
      __dest = puVar3 + 1;
      *puVar3 = 0x2c;
    }
    memcpy(__dest,param_2,param_3);
    puVar3 = __dest + param_3;
    if (param_4 != (void *)0x0) {
      __dest[param_3] = 0x3d;
      memcpy(puVar3 + 1,param_4,param_5);
      puVar3 = puVar3 + 1 + param_5;
    }
    uVar2 = 0;
    *puVar3 = 0;
  }
  return uVar2;
}
