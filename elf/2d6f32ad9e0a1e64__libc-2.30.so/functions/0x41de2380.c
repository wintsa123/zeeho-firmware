// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e28cb8、__assert_fail、__nss_database_lookup2、coprocessor_movefromRt、__nss_lookup_function，使用字符串 "*size > 0"，并访问全局量 DAT_41e64744，根据条件分支处理。
// 名称：FUN_41de2380
// 地址：0x41de2380
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_41de2380(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c [2];

  if (DAT_41e64744 < 1) {
    if (DAT_41e64744 != 0) goto LAB_41de23aa;
  }
  else {
    DAT_41e64744 = DAT_41e64744 + 1;
    if (DAT_41e64744 < 0x65) goto LAB_41de23aa;
    DAT_41e64744 = 0;
  }
  if (DAT_41e6471e == '\0') {
    iVar2 = FUN_41e28cb8(param_1,param_2,param_3,param_4,param_5);
    if (-1 < iVar2) {
      return iVar2;
    }
    DAT_41e64744 = 1;
  }
LAB_41de23aa:
  piVar10 = DAT_41e63fd4;
  if (*param_3 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*size > 0","initgroups.c",0x4b,"internal_getgrouplist");
  }
  *(undefined4 *)*param_4 = param_2;
  local_2c[0] = 1;
  if (piVar10 == (int *)0x0) {
    iVar2 = __nss_database_lookup2("initgroups",0,&DAT_41e45c00,&DAT_41e63fd4);
    if (iVar2 < 0) {
      iVar2 = 0;
      if (DAT_41e63fe0 == (int *)0x0) {
        iVar2 = __nss_database_lookup2("group",0,"files",&DAT_41e63fe0);
      }
      piVar10 = DAT_41e63fe0;
      DAT_41e63fd4 = DAT_41e63fe0;
    }
    else {
      iVar2 = 0;
      DAT_41e6315c = 1;
      piVar10 = DAT_41e63fd4;
    }
  }
  else {
    iVar2 = 0;
    DAT_41e6315c = DAT_41e63fe0 != piVar10;
  }
  iVar9 = local_2c[0];
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (iVar2 != 0) {
    return local_2c[0];
  }
  pcVar3 = (code *)__nss_lookup_function(piVar10,"initgroups_dyn");
  if (pcVar3 == (code *)0x0) goto LAB_41de24a8;
LAB_41de2402:
  _dl_mcount_wrapper_check();
  iVar2 = (*pcVar3)(param_1,param_2,local_2c,param_3,param_4,param_5,(undefined *)0x8 + iVar7);
  do {
    if (iVar9 < local_2c[0]) {
      bVar1 = false;
      iVar11 = iVar9;
      iVar12 = local_2c[0];
      do {
        if (0 < iVar9) {
          iVar4 = *param_4;
          iVar8 = 0;
          piVar6 = (int *)(iVar4 + -4);
          do {
            piVar6 = piVar6 + 1;
            if (*piVar6 == *(int *)(iVar4 + iVar11 * 4)) {
              iVar12 = iVar12 + -1;
              bVar1 = true;
              *(undefined4 *)(iVar4 + iVar11 * 4) = *(undefined4 *)(iVar4 + iVar12 * 4);
              goto LAB_41de2464;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar9);
        }
        iVar11 = iVar11 + 1;
LAB_41de2464:
      } while (iVar11 < iVar12);
      if (bVar1) {
        local_2c[0] = iVar12;
      }
    }
    iVar9 = local_2c[0];
    if (4 < iVar2 + 2U) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("Illegal status in internal_getgrouplist.\n");
    }
    bVar5 = DAT_41e6315c;
    if (iVar2 != 1) {
      bVar5 = DAT_41e6315c | 1;
    }
    if (((bVar5 != 0) && (piVar10[iVar2 + 3] == 1)) ||
       (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) {
      return local_2c[0];
    }
    pcVar3 = (code *)__nss_lookup_function(piVar10,"initgroups_dyn");
    if (pcVar3 != (code *)0x0) goto LAB_41de2402;
LAB_41de24a8:
    iVar2 = FUN_41de21e4(piVar10,param_1,param_2,local_2c,param_3,param_4,param_5);
  } while( true );
}
