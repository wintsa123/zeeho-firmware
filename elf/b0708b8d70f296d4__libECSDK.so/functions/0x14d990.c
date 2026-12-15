// 功能：实现 mDNS_RemoveDynDNSHostName：清理、释放相关资源或注销对象；调用 LogMsgWithLevel、SameDomainName、mDNS_Deregister_internal，使用字符串 "mDNS_RemoveDynDNSHostName %##s"，并访问全局量 LAB_0014da28，根据条件分支处理。
// 名称：mDNS_RemoveDynDNSHostName
// 地址：0x14d990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_RemoveDynDNSHostName(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = (int *)(param_1 + 0x26fc);
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_RemoveDynDNSHostName %##s",param_2,mDNS_LoggingEnabled,param_4);
  }
  iVar1 = *(int *)(param_1 + 0x26fc);
  do {
    if (iVar1 == 0) {
LAB_0014da28:
      LogMsgWithLevel(0,"mDNS_RemoveDynDNSHostName: no such domainname %##s",param_2);
LAB_0014da34:
      if (*(int *)(param_1 + 0x2c) == 0) {
LAB_0014da1e:
        LogMsgWithLevel(0,"mDNS_RemoveDynDNSHostName: ERROR: Lock not held");
      }
LAB_0014da3a:
      iVar1 = *(int *)(param_1 + 0xdc);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      *(int *)(param_1 + 0x1fe8) = iVar1;
      return;
    }
    iVar1 = SameDomainName(param_2,iVar1 + 0x40);
    if (iVar1 != 0) {
      piVar3 = (int *)*piVar2;
      if (piVar3 != (int *)0x0) {
        if (((char)piVar3[0x51] == '\0') || (iVar1 = piVar3[0x87], iVar1 == 4)) {
          if (((char)piVar3[300] == '\0') || (piVar3[0x162] == 4)) {
            *piVar2 = *piVar3;
            goto LAB_0014da34;
          }
          if (mDNS_LoggingEnabled == 0) {
            *piVar2 = *piVar3;
          }
          else {
            LogMsgWithLevel(3,"mDNS_RemoveDynDNSHostName removing v6 %##s",param_2,
                            mDNS_LoggingEnabled,param_4);
            *piVar2 = *(int *)*piVar2;
          }
        }
        else {
          if ((char)piVar3[300] == '\0') {
            if (mDNS_LoggingEnabled == 0) {
LAB_0014da88:
              *piVar2 = *piVar3;
              mDNS_Deregister_internal(param_1,piVar3 + 0x50);
            }
            else {
              LogMsgWithLevel(3,"mDNS_RemoveDynDNSHostName removing v4 %##s",param_2,iVar1,param_4);
LAB_0014dadc:
              *piVar2 = *(int *)*piVar2;
              mDNS_Deregister_internal(param_1,piVar3 + 0x50,0);
            }
            goto LAB_0014da34;
          }
          iVar4 = piVar3[0x162];
          if (mDNS_LoggingEnabled == 0) {
            if (iVar4 == 4) goto LAB_0014da88;
            *piVar2 = *piVar3;
          }
          else {
            LogMsgWithLevel(3,"mDNS_RemoveDynDNSHostName removing v4 %##s",param_2,iVar1,param_4);
            if (iVar4 == 4) goto LAB_0014dadc;
            if (mDNS_LoggingEnabled == 0) {
              *piVar2 = *(int *)*piVar2;
            }
            else {
              LogMsgWithLevel(3,"mDNS_RemoveDynDNSHostName removing v6 %##s",param_2,
                              mDNS_LoggingEnabled,param_4);
              *piVar2 = *(int *)*piVar2;
            }
          }
          mDNS_Deregister_internal(param_1,piVar3 + 0x50,0);
        }
        mDNS_Deregister_internal(param_1,piVar3 + 299,0);
        if (*(int *)(param_1 + 0x2c) != 0) goto LAB_0014da3a;
        goto LAB_0014da1e;
      }
      goto LAB_0014da28;
    }
    piVar2 = (int *)*piVar2;
    iVar1 = *piVar2;
  } while( true );
}
