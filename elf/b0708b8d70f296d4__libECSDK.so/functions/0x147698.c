// 功能：实现 mDNSPlatformSendUDP：中止执行流程或报告断言失败；调用 __assert_fail、LogMsgWithLevel、sendto、__errno_location、strerror，使用字符串 "m != NULL"，并访问全局量 LAB_00147724，根据条件分支处理。
// 名称：mDNSPlatformSendUDP
// 地址：0x147698
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNSPlatformSendUDP(undefined4 *param_1,void *param_2,int param_3,int param_4,undefined4 param_5,
                   int *param_6,short param_7)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  sockaddr local_28;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0xa0,"mDNSPlatformSendUDP");
  }
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("msg != NULL","src/mDNSPosix/mDNSPosix.c",0xa1,"mDNSPlatformSendUDP");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("end != NULL","src/mDNSPosix/mDNSPosix.c",0xa2,"mDNSPlatformSendUDP");
  }
  if (param_3 - (int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(((char *) end) - ((char *) msg)) > 0","src/mDNSPosix/mDNSPosix.c",0xa3,
                  "mDNSPlatformSendUDP");
  }
  if (param_7 == 0) {
    LogMsgWithLevel(0,"mDNSPlatformSendUDP: Invalid argument -dstPort is set to 0");
    return 0xfffeffff;
  }
  if (*param_6 != 4) {
    return 0;
  }
  local_28.sa_data._2_4_ = param_6[1];
  local_28.sa_data._0_2_ = param_7;
  local_28.sa_family = 2;
  if (param_4 == 0) {
    iVar1 = *(int *)*param_1;
  }
  else {
    iVar1 = *(int *)(param_4 + 0x14ac);
  }
  if (iVar1 < 0) {
    return 0;
  }
  sVar2 = sendto(iVar1,param_2,param_3 - (int)param_2,0,&local_28,0x10);
  if (-1 < sVar2) {
    return 0;
  }
  if (*param_6 == 4) {
    if (param_6[1] == 0xfb0000e0) goto LAB_00147724;
  }
  else if ((((*param_6 == 6) && (param_6[1] == 0x2ff)) && (param_6[2] == 0)) &&
          ((param_6[3] == 0 && (param_6[4] == 0xfb000000)))) goto LAB_00147724;
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  uVar5 = iVar1 - 100;
  bVar6 = uVar5 == 1;
  if (1 < uVar5) {
    bVar6 = iVar1 == 0x71;
    uVar5 = iVar1 - 0x70;
  }
  if (uVar5 == 0 || bVar6) {
    return 0xfffeffe6;
  }
LAB_00147724:
  if (999 < DAT_0036d418) {
    return 0xfffeffff;
  }
  DAT_0036d418 = DAT_0036d418 + 1;
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  if (param_4 == 0) {
    pcVar4 = strerror(iVar1);
    LogMsgWithLevel(0,"mDNSPlatformSendUDP got error %d (%s) sending packet to %#a",iVar1,pcVar4,
                    param_6);
    return 0xfffeffff;
  }
  pcVar4 = strerror(iVar1);
  LogMsgWithLevel(0,
                  "mDNSPlatformSendUDP got error %d (%s) sending packet to %#a on interface %#a/%s/%d"
                  ,iVar1,pcVar4,param_6,param_4 + 0x142c,*(undefined4 *)(param_4 + 0x14a0),
                  *(undefined4 *)(param_4 + 0x14a8));
  return 0xfffeffff;
}
