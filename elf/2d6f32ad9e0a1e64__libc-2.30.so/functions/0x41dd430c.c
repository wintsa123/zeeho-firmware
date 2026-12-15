// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_41da2738、CARRY4、SBORROW4，使用字符串 "digcnt > 0"，并访问全局量 DAT_41e3e518，根据条件分支处理。
// 名称：FUN_41dd430c
// 地址：0x41dd430c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41dd430c(int *param_1,int param_2,uint *param_3,int *param_4,uint *param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;

  iVar4 = 0;
  *param_4 = 0;
  if (param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("digcnt > 0","../stdlib/strtod_l.c",0x17c,"str_to_mpn");
  }
  uVar5 = 0;
  uVar8 = 0;
  while( true ) {
    iVar1 = *param_1;
    uVar5 = uVar5 + 1;
    if (9 < iVar1 - 0x30U) {
      iVar1 = param_1[1];
      param_1 = param_1 + 1;
    }
    param_2 = param_2 + -1;
    param_1 = param_1 + 1;
    uVar8 = (uVar8 * 10 + iVar1) - 0x30;
    if (param_2 == 0) break;
    if (uVar5 == 9) {
      if (iVar4 == 0) {
        *param_3 = uVar8;
        iVar4 = 1;
        *param_4 = 1;
        uVar5 = 0;
        uVar8 = 0;
      }
      else {
        uVar5 = FUN_41da2738(param_3,param_3,iVar4,1000000000);
        uVar6 = *param_3;
        iVar4 = *param_4;
        *param_3 = uVar6 + uVar8;
        puVar2 = param_3;
        if (CARRY4(uVar6,uVar8)) {
          do {
            puVar2 = puVar2 + 1;
            iVar4 = iVar4 + -1;
            if (iVar4 == 0) {
              uVar5 = uVar5 + 1;
              break;
            }
            uVar8 = *puVar2;
            *puVar2 = uVar8 + 1;
          } while (uVar8 + 1 == 0);
        }
        if (uVar5 == 0) {
          uVar5 = 0;
          iVar4 = *param_4;
          uVar8 = uVar5;
        }
        else {
          if (0x11 < *param_4) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("*nsize < MPNSIZE","../stdlib/strtod_l.c",0x18d,"str_to_mpn");
          }
          param_3[*param_4] = uVar5;
          uVar8 = 0;
          uVar5 = 0;
          iVar4 = *param_4 + 1;
          *param_4 = iVar4;
        }
      }
    }
  }
  uVar6 = *param_5;
  uVar3 = param_5[1];
  if (((int)uVar3 < (int)(uint)(uVar6 == 0)) ||
     (uVar9 = 9 - uVar5, iVar1 = (int)uVar9 >> 0x1f,
     (int)((iVar1 - uVar3) - (uint)(uVar9 < uVar6)) < 0 !=
     (SBORROW4(iVar1,uVar3) != SBORROW4(iVar1 - uVar3,(uint)(uVar9 < uVar6))))) {
    uVar7 = *(undefined4 *)(&DAT_41e3e518 + uVar5 * 4);
  }
  else {
    param_5[0] = 0;
    param_5[1] = 0;
    uVar7 = *(undefined4 *)(&DAT_41e3e518 + (uVar5 + uVar6) * 4);
    uVar8 = *(int *)(&DAT_41e3e518 + uVar6 * 4) * uVar8;
  }
  if (iVar4 == 0) {
    *param_3 = uVar8;
    *param_4 = 1;
  }
  else {
    uVar5 = FUN_41da2738(param_3,param_3,iVar4,uVar7);
    uVar6 = *param_3;
    iVar4 = *param_4;
    *param_3 = uVar8 + uVar6;
    puVar2 = param_3;
    if (CARRY4(uVar8,uVar6)) {
      do {
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          uVar5 = uVar5 + 1;
          break;
        }
        uVar8 = *puVar2;
        *puVar2 = uVar8 + 1;
      } while (uVar8 + 1 == 0);
    }
    if (uVar5 != 0) {
      iVar4 = *param_4;
      if (0x11 < iVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*nsize < MPNSIZE","../stdlib/strtod_l.c",0x1c5,"str_to_mpn");
      }
      *param_4 = iVar4 + 1;
      param_3[iVar4] = uVar5;
    }
  }
  return param_1;
}
