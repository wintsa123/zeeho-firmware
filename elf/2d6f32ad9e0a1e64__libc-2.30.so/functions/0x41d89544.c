// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、_dl_mcount_wrapper_check，使用字符串 "irreversible != NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d89544
// 地址：0x41d89544
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d89544(int *param_1,int *param_2,uint param_3,int *param_4,int param_5,undefined4 *param_6
                )

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;

  if (param_1 == (int *)0xffffffff) {
    return 8;
  }
  uVar6 = *param_1 - 1;
  if (param_6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("irreversible != NULL","gconv.c",0x2b,"__gconv");
  }
  *param_6 = 0;
  iVar7 = 0;
  if (param_4 != (int *)0x0) {
    iVar7 = *param_4;
  }
  piVar3 = (int *)param_1[1];
  iVar1 = *piVar3;
  param_1[uVar6 * 8 + 2] = iVar7;
  param_1[uVar6 * 8 + 3] = param_5;
  pcVar8 = (code *)piVar3[5];
  if (iVar1 != 0) {
    pcVar8 = (code *)((uint)pcVar8 ^ __pointer_chk_guard);
  }
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    _dl_mcount_wrapper_check(pcVar8);
    if (param_1[uVar6 * 8 + 2] == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    iVar7 = (*pcVar8)(param_1[1],param_1 + 2,0,0,0,param_6,uVar2,0);
    if (iVar7 == 0) {
      uVar5 = 0;
      piVar3 = param_1;
      do {
        uVar5 = uVar5 + 1;
        piVar3[5] = 0;
        piVar3 = piVar3 + 8;
      } while (uVar5 <= uVar6);
    }
    if (param_4 == (int *)0x0) {
      return iVar7;
    }
  }
  else {
    if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbuf != NULL && *outbuf != NULL","gconv.c",0x49,"__gconv");
    }
    iVar1 = *param_2;
    while( true ) {
      _dl_mcount_wrapper_check(pcVar8);
      iVar7 = (*pcVar8)(param_1[1],param_1 + 2,param_2,param_3,0,param_6,0,0);
      if (((iVar7 != 4) || (iVar4 = *param_2, iVar4 == iVar1)) ||
         (param_3 < (uint)(*(int *)(param_1[1] + 0x24) + iVar4))) break;
      iVar1 = iVar4;
    }
  }
  if (*param_4 != 0) {
    *param_4 = param_1[uVar6 * 8 + 2];
  }
  return iVar7;
}
