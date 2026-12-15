// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e1700c、FUN_41e170c8、strlen、malloc、coprocessor_movefromRt，使用字符串 "setnetgrent"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e17140
// 地址：0x41e17140
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e17140(char *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  code *local_2c [2];

  FUN_41e1700c(param_2);
  iVar1 = FUN_41e170c8(local_2c,param_2 + 0x28);
  iVar5 = -1;
  while( true ) {
    iVar7 = iVar1;
    if (iVar7 != 0) {
      sVar3 = strlen(param_1);
      puVar4 = malloc(sVar3 + 5);
      if (puVar4 == (undefined4 *)0x0) {
        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar5 = -2;
        *param_3 = *(undefined4 *)((undefined *)0x8 + iVar1);
      }
      else {
        *puVar4 = *(undefined4 *)(param_2 + 0x20);
        memcpy(puVar4 + 1,param_1,sVar3 + 1);
        *(undefined4 **)(param_2 + 0x20) = puVar4;
      }
      return iVar5 == 1;
    }
    if (*(int *)(param_2 + 0x10) != 0) break;
    _dl_mcount_wrapper_check(local_2c[0]);
    iVar5 = (*local_2c[0])(param_1,param_2);
    uVar6 = *(undefined4 *)(param_2 + 0x28);
    iVar1 = __nss_next2(param_2 + 0x28,"setnetgrent",0,local_2c,iVar5,0);
    if (iVar5 == 1 && iVar1 == 0) {
      pcVar2 = (code *)__nss_lookup_function(uVar6,"endnetgrent");
      iVar5 = 1;
      iVar1 = iVar7;
      if (pcVar2 != (code *)0x0) {
        _dl_mcount_wrapper_check();
        (*pcVar2)(param_2);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("datap->data == NULL","getnetgrent_r.c",0x83,"__internal_setnetgrent_reuse");
}
