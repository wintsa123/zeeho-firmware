// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00012c3c、FUN_0001252c、FUN_000126bc、localtime_r，使用字符串 "local_tm != NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000131b4
// 地址：0x131b4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int * FUN_000131b4(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  tm *ptVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  tm *ptVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  time_t local_74;
  tm local_70;
  undefined1 auStack_44 [16];
  int local_34;
  int local_30;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("local_tm != NULL","time64.c",0x2b4,"localtime64_r");
  }
  iVar2 = FUN_00012c3c(param_1,auStack_44);
  iVar9 = local_30;
  if (iVar2 != 0) {
    if ((0x43 < local_30 - 0x46U) &&
       (((int)(local_30 + 0x76cU) >> 0x1f) + -1 + (uint)(0x7b2 < local_30 + 0x76cU) != 0 ||
        0x42 < local_30 - 0x47U)) {
      local_30 = FUN_0001252c();
      local_30 = local_30 + -0x76c;
    }
    local_74 = FUN_000126bc(auStack_44);
    ptVar3 = localtime_r(&local_74,&local_70);
    if (ptVar3 != (tm *)0x0) {
      ptVar3 = &local_70;
      piVar1 = param_2;
      do {
        piVar8 = piVar1;
        ptVar7 = ptVar3;
        iVar2 = ptVar7->tm_min;
        iVar4 = ptVar7->tm_hour;
        iVar5 = ptVar7->tm_mday;
        *piVar8 = ptVar7->tm_sec;
        piVar8[1] = iVar2;
        piVar8[2] = iVar4;
        piVar8[3] = iVar5;
        ptVar3 = (tm *)&ptVar7->tm_mon;
        piVar1 = piVar8 + 4;
      } while (&ptVar7->tm_mon != &local_70.tm_isdst);
      iVar2 = ptVar7->tm_year;
      iVar4 = ptVar7->tm_wday;
      piVar8[4] = ptVar7->tm_mon;
      piVar8[5] = iVar2;
      piVar8[6] = iVar4;
      param_2[5] = iVar9;
      if (param_2[4] - local_34 == 0xb) {
        iVar9 = iVar9 + -1;
        param_2[5] = iVar9;
      }
      else if (param_2[4] - local_34 == -0xb) {
        iVar9 = iVar9 + 1;
        param_2[5] = iVar9;
      }
      uVar10 = iVar9 + 0x76c;
      uVar6 = uVar10 * -0x3d70a3d7 + 0x51eb850;
      if ((0xa3d70a < (uVar6 >> 4 | uVar10 * -0x70000000)) &&
         ((((uVar10 & 3) != 0 || ((uVar6 >> 2 | iVar9 * 0x40000000) < 0x28f5c29)) &&
          (param_2[7] == 0x16d)))) {
        param_2[7] = 0x16c;
      }
      iVar9 = FUN_000121f0(param_2);
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("check_tm(local_tm)","time64.c",0x300,"localtime64_r");
      }
      return param_2;
    }
  }
  return (int *)0x0;
}
