// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "\\x%02x"，并访问全局量 LAB_00014888，根据条件分支处理。
// 名称：FUN_00014870
// 地址：0x14870
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00014870(byte *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint param3;
  byte *param0;
  byte *pbVar3;
  byte *pbVar4;

  param0 = param_1;
  pbVar3 = param_3;
LAB_00014888:
  do {
    while( true ) {
      if ((param_3 + param_4 == pbVar3) || (param_1 + param_2 <= param0 + 4)) {
        *param0 = 0;
        return;
      }
      pbVar4 = pbVar3 + 1;
      bVar2 = *pbVar3;
      param3 = (uint)bVar2;
      pbVar3 = pbVar4;
      if (param3 != 0x1b) break;
      *param0 = 0x5c;
      param0[1] = 0x65;
LAB_000148e4:
      param0 = param0 + 2;
    }
    if (param3 < 0x1c) {
      if (param3 == 10) {
        bVar2 = 0x6e;
        *param0 = 0x5c;
      }
      else if (param3 == 0xd) {
        bVar2 = 0x72;
        *param0 = 0x5c;
      }
      else {
        if (param3 != 9) goto LAB_000148b0;
        bVar2 = 0x74;
        *param0 = 0x5c;
      }
      param0[1] = bVar2;
      goto LAB_000148e4;
    }
    if (param3 == 0x22) {
      *param0 = 0x5c;
    }
    else {
      if (param3 != 0x5c) {
LAB_000148b0:
        if (param3 - 0x20 < 0x5f) {
          *param0 = bVar2;
          param0 = param0 + 1;
        }
        else {
          iVar1 = snprintf((char *)param0,(int)(param_1 + param_2) - (int)param0,"\\x%02x",param3);
          param0 = param0 + iVar1;
        }
        goto LAB_00014888;
      }
      *param0 = bVar2;
    }
    param0[1] = bVar2;
    param0 = param0 + 2;
  } while( true );
}
