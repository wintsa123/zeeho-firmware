// 功能：实现 GetServiceTarget：查询、读取或获取所需数据；调用 debugf_、CountLabels、SkipLeadingLabels、SameDomainName、mDNSPlatformMemZero，使用字符串 "GetServiceTarget %##s"，并访问全局量 LAB_0014c47a，根据条件分支处理。
// 名称：GetServiceTarget
// 地址：0x14c420
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * GetServiceTarget(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_48 [36];

  debugf_("GetServiceTarget %##s",*(undefined4 *)(param_2 + 0x20));
  if (*(char *)(param_2 + 0x44) == '\0') {
    piVar1 = (int *)(*(int *)(param_2 + 0x24) + 10);
  }
  else {
    iVar2 = CountLabels(*(undefined4 *)(param_2 + 0x20));
    piVar1 = *(int **)(param_1 + 0x26fc);
    if (piVar1 != (int *)0x0) {
      iVar9 = 0;
      piVar10 = (int *)0x0;
LAB_0014c47a:
      do {
        if ((piVar1[0x87] == 5 || piVar1[0x87] == 2) || (piVar1[0x162] == 5 || piVar1[0x162] == 2))
        {
          iVar3 = CountLabels(piVar1 + 0x10);
          iVar7 = iVar2;
          if (iVar3 <= iVar2) {
            iVar7 = iVar3;
          }
          if (iVar9 < iVar7) {
            iVar8 = iVar2 - iVar7;
            do {
              uVar4 = SkipLeadingLabels(*(undefined4 *)(param_2 + 0x20),iVar8);
              iVar6 = (iVar3 - iVar2) + iVar8;
              iVar8 = iVar8 + 1;
              uVar5 = SkipLeadingLabels(piVar1 + 0x10,iVar6);
              iVar6 = SameDomainName(uVar4,uVar5);
              if (iVar6 != 0) {
                piVar10 = piVar1;
                iVar9 = iVar7;
              }
              iVar7 = iVar7 + -1;
            } while (iVar9 < iVar7);
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) break;
            goto LAB_0014c47a;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
      if (piVar10 != (int *)0x0) {
        return piVar10 + 0x10;
      }
    }
    piVar1 = (int *)(param_1 + 0x24fc);
    if (*(char *)(param_1 + 0x24fc) == '\0') {
      if ((*(int *)(param_1 + 0x2044) == -1) && (*(int *)(param_1 + 0x200c) != 0)) {
        mDNSPlatformMemZero(param_1 + 0x2034,0x264);
        mDNS_snprintf(auStack_48,0x1e,"%d.%d.%d.%d.in-addr.arpa.",*(undefined1 *)(param_1 + 0x200f),
                      *(undefined1 *)(param_1 + 0x200e),*(undefined1 *)(param_1 + 0x200d),
                      *(undefined1 *)(param_1 + 0x200c));
        iVar2 = MakeDomainNameFromDNSNameString(param_1 + 0x2168,auStack_48);
        if (iVar2 == 0) {
          LogMsgWithLevel(0,"Error: GetStaticHostname - bad name %s",auStack_48);
        }
        else {
          *(undefined4 *)(param_1 + 0x214c) = 0;
          *(undefined4 *)(param_1 + 0x2150) = 0;
          *(undefined4 *)(param_1 + 0x2154) = 0;
          *(undefined4 *)(param_1 + 0x2158) = 0;
          *(undefined4 *)(param_1 + 0x215c) = 0;
          *(undefined4 *)(param_1 + 0x2160) = 0;
          *(undefined4 *)(param_1 + 0x2268) = 0x1000c;
          *(undefined4 *)(param_1 + 0x226c) = 0;
          *(undefined4 *)(param_1 + 0x2270) = 0;
          *(undefined4 *)(param_1 + 0x2274) = 0;
          *(undefined4 *)(param_1 + 0x2278) = 1;
          *(undefined4 *)(param_1 + 0x227c) = 0;
          *(undefined4 *)(param_1 + 0x2280) = 0;
          *(undefined4 *)(param_1 + 0x2284) = 0;
          *(undefined **)(param_1 + 0x2290) = &DAT_00148709;
          *(undefined4 *)(param_1 + 0x2294) = 0;
          *(undefined4 *)(param_1 + 0x228c) = 0;
          if (mDNS_LoggingEnabled != 0) {
            uVar4 = DNSTypeName(0xc);
            LogMsgWithLevel(3,"GetStaticHostname: %##s (%s)",param_1 + 0x2168,uVar4);
          }
          iVar2 = mDNS_StartQuery_internal(param_1,param_1 + 0x2034);
          if (iVar2 != 0) {
            LogMsgWithLevel(0,"Error: GetStaticHostname - StartQuery returned error %d",iVar2);
          }
        }
      }
      piVar1 = (int *)0x0;
      if (mDNS_LoggingEnabled != 0) {
        uVar4 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"GetServiceTarget: Returning NULL for %s",uVar4);
        piVar1 = (int *)0x0;
      }
    }
  }
  return piVar1;
}
