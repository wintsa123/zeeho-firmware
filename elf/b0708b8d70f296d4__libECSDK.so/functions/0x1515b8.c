// 功能：实现 uDNS_GetNextSearchDomain：查询、读取或获取所需数据；调用 LogMsgWithLevel、CountLabels、SkipLeadingLabels、SameDomainLabel，使用字符串 "uDNS_GetNextSearchDomain: count %d less than …"，并访问全局量 DAT_002c4990，根据条件分支处理。
// 名称：uDNS_GetNextSearchDomain
// 地址：0x1515b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * uDNS_GetNextSearchDomain(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = (int)*param_3;
  piVar3 = SearchList;
  if (iVar2 < 0) {
    LogMsgWithLevel(0,"uDNS_GetNextSearchDomain: count %d less than zero");
  }
  else {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      piVar3 = (int *)*piVar3;
    }
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      while( true ) {
        piVar4 = piVar3 + 1;
        iVar2 = CountLabels(piVar4);
        if (iVar2 < 1) break;
        uVar1 = SkipLeadingLabels(piVar4,iVar2 + -1);
        iVar2 = SameDomainLabel(uVar1,&DAT_002c4990);
        if (iVar2 == 0) {
          if ((param_4 == 0) || (iVar2 = SameDomainLabel(uVar1,&DAT_002bc90c), iVar2 == 0)) break;
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"uDNS_GetNextSearchDomain: skipping local domain %##s, InterfaceID %p"
                            ,piVar4,piVar3[0x42]);
          }
        }
        else if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"uDNS_GetNextSearchDomain: skipping search domain %##s, InterfaceID %p",
                          piVar4,piVar3[0x42]);
        }
        *param_3 = *param_3 + '\x01';
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return (int *)0x0;
        }
      }
      *param_3 = *param_3 + '\x01';
      if (param_2 == -3) {
        iVar2 = piVar3[0x42];
        if (iVar2 == 0) goto LAB_00151694;
      }
      else {
        iVar2 = piVar3[0x42];
      }
      if (param_2 == iVar2) {
LAB_00151694:
        if (mDNS_LoggingEnabled == 0) {
          return piVar4;
        }
        LogMsgWithLevel(3,"uDNS_GetNextSearchDomain returning domain %##s, InterfaceID %p",piVar4);
        return piVar4;
      }
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"uDNS_GetNextSearchDomain skipping domain %##s, InterfaceID %p",piVar4);
      }
    }
  }
  return (int *)0x0;
}
