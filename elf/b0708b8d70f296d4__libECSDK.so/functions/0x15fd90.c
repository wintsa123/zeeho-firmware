// 功能：实现 mDNS_StopQueryWithRemoves：查询、读取或获取所需数据；调用 mDNS_Lock_、mDNS_StopQuery_internal、DomainNameHashValue、CacheGroupForName、DNSTypeName，使用字符串 "mDNS_StopQueryWithRemoves"，并访问全局量 LAB_0015fe3c，根据条件分支处理。
// 名称：mDNS_StopQueryWithRemoves
// 地址：0x15fd90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_StopQueryWithRemoves(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;

  mDNS_Lock_(param_1,"mDNS_StopQueryWithRemoves",param_3,"AcknowledgeRecord",param_4);
  piVar5 = *(int **)(param_1 + 0x134);
  do {
    if (piVar5 == (int *)0x0) {
      iVar3 = mDNS_StopQuery_internal(param_1,param_2);
      if (iVar3 == 0) {
        iVar6 = param_2 + 0x134;
        uVar1 = DomainNameHashValue(iVar6);
        iVar2 = CacheGroupForName(param_1,uVar1 % 499,*(undefined4 *)(param_2 + 4),iVar6);
        if (mDNS_LoggingEnabled != 0) {
          uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
          LogMsgWithLevel(3,"Generating terminal removes for %##s (%s)",iVar6,uVar4);
        }
        if (iVar2 != 0) {
          for (piVar5 = *(int **)(iVar2 + 8); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            if (((*(char *)(piVar5 + 1) != -0x10) &&
                (iVar2 = SameNameRecordAnswersQuestion(piVar5 + 1,param_2), iVar2 != 0)) &&
               (*(code **)(param_2 + 0x25c) != (code *)0x0)) {
              (**(code **)(param_2 + 0x25c))(param_1,param_2,piVar5 + 1,0);
            }
          }
        }
      }
LAB_0015fe3c:
      mDNS_Unlock_(param_1,"mDNS_StopQueryWithRemoves");
      return iVar3;
    }
    if (piVar5 == (int *)param_2) {
      iVar3 = mDNS_StopQuery_internal(param_1,param_2);
      goto LAB_0015fe3c;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
