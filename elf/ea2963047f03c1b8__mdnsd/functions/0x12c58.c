// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、socket、bind、close、FUN_0001199c，使用字符串 "m != NULL"，并访问全局量 LAB_00012d5c，根据条件分支处理。
// 名称：FUN_00012c58
// 地址：0x12c58
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00012c58(int *param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  __pid_t param2;
  undefined1 local_34 [14];
  char local_26 [18];

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","mDNSPosix.c",0x4f7,"mDNSPlatformInit");
  }
  iVar1 = socket(2,2,0x11);
  local_34[0xc] = '\x02';
  local_34[0xd] = '\0';
  local_26[2] = '\0';
  local_26[3] = '\0';
  local_26[4] = '\0';
  local_26[5] = '\0';
  local_26[0] = '\x14';
  local_26[1] = -0x17;
  iVar2 = bind(iVar1,(sockaddr *)(local_34 + 0xc),0x10);
  close(iVar1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 2) = 1;
  }
  piVar3 = param_1 + 0x698;
  *(char *)piVar3 = '\0';
  FUN_0001199c(piVar3);
  if ((char)*piVar3 == '\0') {
    FUN_00031300(piVar3,"Computer");
  }
  piVar3 = param_1 + 0x6a8;
  *(char *)piVar3 = '\0';
  FUN_0001199c(piVar3);
  if ((char)*piVar3 == '\0') {
    FUN_00031300(piVar3,"Computer");
  }
  FUN_0001bb64(param_1);
  local_34[0xc] = '\x02';
  local_34[0xd] = '\0';
  *(undefined4 *)*param_1 = 0xffffffff;
  iVar1 = FUN_00012020(local_34 + 0xc,0,0,*param_1);
  local_34[0xc] = '\n';
  local_34[0xd] = '\0';
  *(undefined4 *)(*param_1 + 4) = 0xffffffff;
  if ((iVar1 == 0) && (iVar1 = FUN_00012020(local_34 + 0xc,0,0,*param_1 + 4), iVar1 == 0)) {
    iVar1 = FUN_0001280c(param_1);
  }
  FUN_00033258(param_1,"mDNSPlatformInit");
  if (iVar1 == 0) {
    FUN_00011c42(param_1,"/etc/resolv.conf");
  }
  FUN_0003330c(param_1,"mDNSPlatformInit");
  if (iVar1 != 0) {
    return 0xfffeffff;
  }
  piVar3 = malloc(8);
  if (piVar3 == (int *)0x0) {
    iVar1 = -0x10003;
  }
  else {
    piVar3[1] = (int)param_1;
    iVar1 = socket(0x10,3,0);
    if (iVar1 < 0) {
LAB_00012d5c:
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        free(piVar3);
        goto LAB_00012da4;
      }
    }
    else {
      fcntl(iVar1,4,0x800);
      FUN_00011e5e(local_34,0xc);
      local_34._0_2_ = 0x10;
      local_34[8] = '\x11';
      local_34[9] = '\0';
      local_34[10] = '\0';
      local_34[0xb] = '\0';
      iVar2 = bind(iVar1,(sockaddr *)local_34,0xc);
      if (iVar2 != 0) {
        close(iVar1);
        goto LAB_00012d5c;
      }
      *piVar3 = iVar1;
    }
    iVar1 = FUN_00012be0(*piVar3,0x1290d,piVar3);
    if (iVar1 == 0) goto LAB_00012db8;
  }
LAB_00012da4:
  param0 = stderr;
  param2 = getpid();
  fprintf(param0,"mDNS(%d) WARNING: Unable to detect interface changes (%d).\n",param2,iVar1);
LAB_00012db8:
  FUN_00027120(param_1,0);
  return 0;
}
