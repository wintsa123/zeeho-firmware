// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012bb8，使用字符串 "/usr/lib/"，并访问全局量 LAB_410043b0，根据条件分支处理。
// 名称：FUN_41004390
// 地址：0x41004390
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41004390(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int aiStack_210 [128];

  if (param_2 == 0) {
    return 0;
  }
  iVar3 = -(param_2 + 9U & 0xfffffff8);
  pcVar7 = (char *)((int)aiStack_210 + iVar3 + 0x200);
  pcVar6 = (char *)((int)aiStack_210 + iVar3 + 0x200);
  cVar5 = *param_1;
  if (*param_1 != '\0') {
    do {
      while (cVar1 = param_1[1], cVar5 != '/') {
LAB_410043b0:
        *pcVar7 = cVar5;
        pcVar7 = pcVar7 + 1;
joined_r0x410043ba:
        param_1 = param_1 + 1;
        cVar2 = cVar1;
joined_r0x410043ba:
        cVar5 = cVar2;
        if (cVar2 == '\0') goto LAB_410043bc;
      }
      if (cVar1 != '.') {
LAB_41004400:
        if ((pcVar7 <= (char *)((int)aiStack_210 + iVar3 + 0x200)) || (pcVar7[-1] != '/'))
        goto LAB_410043b0;
        goto joined_r0x410043ba;
      }
      cVar2 = param_1[2];
      if (cVar2 == '.') {
        cVar2 = param_1[3];
        if (cVar2 != '\0' && cVar2 != '/') goto LAB_41004400;
        do {
          if (pcVar7 <= (char *)((int)aiStack_210 + iVar3 + 0x200)) break;
          pcVar7 = pcVar7 + -1;
        } while (*pcVar7 != '/');
        param_1 = param_1 + 3;
        goto joined_r0x410043ba;
      }
      if (cVar2 != '\0' && cVar2 != '/') goto LAB_41004400;
      param_1 = param_1 + 2;
      cVar5 = cVar2;
    } while (cVar2 != '\0');
LAB_410043bc:
    pcVar6 = pcVar7;
    if ((pcVar7 != (char *)((int)aiStack_210 + iVar3 + 0x200)) && (pcVar7[-1] == '/'))
    goto LAB_410043ce;
  }
  pcVar7 = pcVar6 + 1;
  *pcVar6 = '/';
LAB_410043ce:
  uVar8 = (int)pcVar7 - ((int)aiStack_210 + iVar3 + 0x200);
  if ((uVar8 < 5) ||
     (((*(int *)((int)aiStack_210 + iVar3 + 0x200) != 0x62696c2f ||
       (*(char *)((int)aiStack_210 + iVar3 + 0x204) != '/')) &&
      ((uVar8 < 9 ||
       (iVar3 = FUN_41012bb8("/usr/lib/",(int)aiStack_210 + iVar3 + 0x200,9), iVar3 != 0)))))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
