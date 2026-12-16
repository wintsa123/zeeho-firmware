// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dm_acl_is_connected、__stack_chk_fail，操作全局量 LAB_0025e774、LAB_0025e79e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025e74c
// 地址：0x25e74c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025e74c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;

  iVar1 = __stack_chk_guard;
  if (p_acl_list == (int *)0x0) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\0';
    piVar3 = p_acl_list;
    do {
      while (iVar2 = dm_acl_is_connected(piVar3), iVar2 == 0) {
LAB_0025e774:
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0025e79e;
      }
      if (-1 < (int)((uint)*(ushort *)((int)piVar3 + 0x1a) << 0x1f)) {
        if ((param_1 != 2) && ((param_1 == 3 || (param_1 == 0)))) goto LAB_0025e798;
        goto LAB_0025e774;
      }
      if (param_1 == 2) {
        if ((char)piVar3[9] != '\x02') goto LAB_0025e798;
        goto LAB_0025e774;
      }
      if ((param_1 != 3) && (param_1 != 1)) goto LAB_0025e774;
LAB_0025e798:
      cVar4 = cVar4 + '\x01';
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
LAB_0025e79e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar4);
  }
  return;
}
