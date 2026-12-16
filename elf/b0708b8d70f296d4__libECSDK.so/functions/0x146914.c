// 功能：实现 service_thread：处理相关业务逻辑；调用 outsig_add、mDNSPosixGetFDSet、verbosedebugf_、select、__errno_location，使用字符串 "select(%d, %d.%06d)"，并访问全局量 DAT_003635c4，根据条件分支处理。
// 名称：service_thread
// 地址：0x146914
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 service_thread(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  __suseconds_t *p_Var4;
  int local_b4;
  timeval local_b0;
  fd_set local_a8;

  iVar1 = DAT_003635c4;
  if (DAT_003635c4 == 0) {
    do {
      local_b4 = iVar1;
      p_Var4 = &local_b0.tv_usec;
      do {
        p_Var4 = p_Var4 + 1;
        *p_Var4 = 0;
      } while (p_Var4 != local_a8.fds_bits + 0x1f);
      local_b0.tv_sec = 0x3fffffff;
      local_b0.tv_usec = iVar1;
      outsig_add(&local_b4,&local_a8);
      mDNSPosixGetFDSet(&DAT_003635dc,&local_b4,&local_a8,&local_b0);
      verbosedebugf_("select(%d, %d.%06d)",local_b4,local_b0.tv_sec,local_b0.tv_usec);
      iVar2 = select(local_b4,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_b0);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        verbosedebugf_("select() returned %d errno %d",iVar2,*piVar3);
        if (*piVar3 == 4) {
          if (DAT_003635c0 != 0) {
            if (0 < gMDNSPlatformPosixVerboseLevel) {
              fwrite("\nSIGHUP\n",1,8,stderr);
            }
            DAT_003635c0 = iVar1;
            FUN_0014642c();
            iVar2 = mDNSPlatformPosixRefreshInterfaceList(&DAT_003635dc);
            if ((iVar2 != 0) ||
               (iVar2 = FUN_0014650c(DAT_00361fbc,DAT_00361fc0,DAT_00361fc4,DAT_003635c8,
                                     DAT_00361fb8), iVar2 != 0)) break;
          }
        }
        else {
          DAT_003635c4 = 1;
        }
      }
      else {
        iVar2 = outsig_detect(&local_a8);
        if (iVar2 != 0) break;
        mDNSPosixProcessFDSet(&DAT_003635dc,&local_a8);
      }
    } while (DAT_003635c4 == 0);
  }
  printf("mNDS Exiting");
  FUN_0014642c();
  mDNS_StartExit(&DAT_003635dc);
  mDNS_FinalExit(&DAT_003635dc);
  outsig_deinit();
  return 0;
}
