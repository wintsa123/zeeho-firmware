// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gmtime、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00291e04
// 地址：0x291e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00291e04(int *param_1,time_t *param_2)

{
  int iVar1;
  tm *ptVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar1 = __stack_chk_guard;
  ptVar2 = gmtime(param_2);
  iVar4 = ptVar2->tm_min;
  iVar6 = ptVar2->tm_hour;
  iVar9 = ptVar2->tm_mday;
  iVar8 = ptVar2->tm_mon;
  *param_1 = ptVar2->tm_sec;
  iVar3 = ptVar2->tm_year;
  param_1[1] = iVar4;
  iVar5 = ptVar2->tm_wday;
  param_1[2] = iVar6;
  iVar7 = ptVar2->tm_yday;
  iVar6 = ptVar2->tm_isdst;
  param_1[3] = iVar9;
  iVar4 = __stack_chk_guard;
  param_1[4] = iVar8;
  param_1[5] = iVar3;
  param_1[6] = iVar5;
  param_1[7] = iVar7;
  param_1[8] = iVar6;
  *(undefined1 *)(param_1 + 9) = 1;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
