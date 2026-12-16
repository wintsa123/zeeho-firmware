// 功能：内部函数：中止执行流程或报告断言失败；调用 tfind、strlen、malloc、memcpy、tsearch，使用字符串 "found->handle == NULL"，并访问全局量 DAT_41e6238c，根据条件分支处理。
// 名称：FUN_41d9064c
// 地址：0x41d9064c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41d9064c(char *param_1)

{
  char *__src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  char *local_24;

  local_24 = param_1;
  puVar1 = tfind(&local_24,(void **)&DAT_41e6238c,(__compar_fn_t)&LAB_41d905e0_1);
  __src = local_24;
  if (puVar1 == (undefined4 *)0x0) {
    sVar5 = strlen(local_24);
    puVar1 = malloc(sVar5 + 0x19);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    pvVar6 = memcpy(puVar1 + 6,__src,sVar5 + 1);
    puVar1[1] = 0xfffffffd;
    puVar1[2] = 0;
    *puVar1 = pvVar6;
    pvVar6 = tsearch(puVar1,(void **)&DAT_41e6238c,(__compar_fn_t)&LAB_41d905e0_1);
    if (pvVar6 == (void *)0x0) {
      free(puVar1);
      return (undefined4 *)0x0;
    }
  }
  else {
    puVar1 = (undefined4 *)*puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  uVar7 = puVar1[1];
  if ((int)uVar7 < -2) {
    if (puVar1[2] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("found->handle == NULL","gconv_dl.c",0x72,"__gconv_find_shlib");
    }
    iVar2 = __libc_dlopen_mode(*puVar1,0x80000002);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    iVar2 = __libc_dlsym(iVar2,"gconv");
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      uVar3 = __libc_dlsym(puVar1[2],"gconv_init");
      puVar1[4] = uVar3;
      uVar4 = __libc_dlsym(puVar1[2],"gconv_end");
      puVar1[1] = 1;
      uVar7 = __pointer_chk_guard;
      uVar8 = puVar1[4] ^ __pointer_chk_guard;
      puVar1[3] = puVar1[3] ^ __pointer_chk_guard;
      puVar1[4] = uVar8;
      puVar1[5] = uVar4 ^ uVar7;
      return puVar1;
    }
    twalk_r(DAT_41e6238c,&LAB_41d905e8_1,puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  else if (puVar1[2] != 0) {
    puVar1[1] = (uVar7 & ~((int)uVar7 >> 0x1f)) + 1;
  }
  return puVar1;
}
