// 功能：实现 uDNS_UpdateRecord：设置、写入或发送数据；调用 LogMsgWithLevel、SetNewRData，使用字符串 "uDNS_UpdateRecord: Resource Record %##s, stat…"，按多分支选择处理路径，读写参数对象字段。
// 名称：uDNS_UpdateRecord
// 地址：0x14f6a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 uDNS_UpdateRecord(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 + 0xdc);
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"uDNS_UpdateRecord: Resource Record %##s, state %d",
                    *(undefined4 *)(param_2 + 0x20),uVar2);
    uVar2 = *(undefined4 *)(param_2 + 0xdc);
  }
  switch(uVar2) {
  case 1:
  case 5:
  case 7:
    if ((*(int *)(param_2 + 0x15c) != 0) && (*(code **)(param_2 + 0xcc) != (code *)0x0)) {
      (**(code **)(param_2 + 0xcc))
                (param_1,param_2,*(int *)(param_2 + 0x15c),*(undefined2 *)(param_2 + 0x150));
    }
    uVar2 = *(undefined4 *)(param_2 + 0xc4);
    *(undefined4 *)(param_2 + 0xc4) = 0;
    *(undefined4 *)(param_2 + 0x15c) = uVar2;
    *(undefined2 *)(param_2 + 0x150) = *(undefined2 *)(param_2 + 200);
    return 0;
  case 2:
    *(undefined4 *)(param_2 + 0xdc) = 7;
    *(undefined4 *)(param_2 + 0x154) = *(undefined4 *)(param_2 + 0x24);
    *(undefined2 *)(param_2 + 0x14c) = *(undefined2 *)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_2 + 0xc4);
    *(undefined4 *)(param_2 + 0xc4) = 0;
    *(undefined2 *)(param_2 + 0x14e) = *(undefined2 *)(param_2 + 200);
    iVar1 = mDNSPlatformOneSecond;
    *(int *)(param_2 + 0xb4) = mDNSPlatformOneSecond;
    *(int *)(param_2 + 0xb8) = *(int *)(param_1 + 0xdc) - iVar1;
    return 0;
  case 3:
  case 4:
    break;
  case 6:
  case 8:
    if (*(code **)(param_2 + 0xcc) != (code *)0x0) {
      (**(code **)(param_2 + 0xcc))
                (param_1,param_2,*(undefined4 *)(param_2 + 0x24),*(undefined2 *)(param_2 + 0x10));
    }
    SetNewRData(param_2 + 4,*(undefined4 *)(param_2 + 0xc4),*(undefined2 *)(param_2 + 200));
    *(undefined4 *)(param_2 + 0xc4) = 0;
    return 0;
  case 9:
    LogMsgWithLevel(0,
                    "ERROR: uDNS_UpdateRecord called for record %##s with bad state regState_NATError"
                    ,*(undefined4 *)(param_2 + 0x20));
    return 0xfffeffff;
  default:
    LogMsgWithLevel(0,"uDNS_UpdateRecord: Unknown state %d for %##s",uVar2,
                    *(undefined4 *)(param_2 + 0x20));
    uVar2 = *(undefined4 *)(param_2 + 0xdc);
  }
  LogMsgWithLevel(0,
                  "uDNS_UpdateRecord: Requested update of record %##s type %d, in erroneous state %d"
                  ,*(undefined4 *)(param_2 + 0x20),*(undefined2 *)(param_2 + 6),uVar2);
  return 0xfffefff3;
}
