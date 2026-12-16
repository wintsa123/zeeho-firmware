// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、dbus_message_iter_append_basic、fprintf、exit、strtod，使用字符串 "true"，并访问全局量 DAT_00023114，按多分支选择处理路径。
// 名称：FUN_000121a8
// 地址：0x121a8
// 组件：dbus-send
// 反编译器：Ghidra 12.2

void FUN_000121a8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  char *local_24;
  undefined8 local_20;

  local_24 = param_3;
  switch(param_2) {
  case 0x62:
    iVar1 = strcmp(param_3,"true");
    if (iVar1 == 0) {
      local_20 = (double)CONCAT44(local_20._4_4_,1);
      dbus_message_iter_append_basic(param_1,0x62,&local_20);
    }
    else {
      iVar1 = strcmp(param_3,"false");
      if (iVar1 != 0) {
        fprintf(stderr,"%s: Expected \"true\" or \"false\" instead of \"%s\"\n",DAT_00023114,param_3
               );
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      local_20 = (double)((ulonglong)local_20._4_4_ << 0x20);
      dbus_message_iter_append_basic(param_1,0x62,&local_20);
    }
    break;
  default:
    fprintf(stderr,"%s: Unsupported data type %c\n",DAT_00023114,(uchar)param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  case 100:
    local_20 = strtod(param_3,(char **)0x0);
    dbus_message_iter_append_basic(param_1,100,&local_20);
    break;
  case 0x69:
    lVar2 = strtol(param_3,(char **)0x0,0);
    local_20 = (double)CONCAT44(local_20._4_4_,lVar2);
    dbus_message_iter_append_basic(param_1,0x69,&local_20);
    break;
  case 0x6e:
    lVar2 = strtol(param_3,(char **)0x0,0);
    local_20 = (double)CONCAT62(local_20._2_6_,(short)lVar2);
    dbus_message_iter_append_basic(param_1,0x6e,&local_20);
    break;
  case 0x6f:
    dbus_message_iter_append_basic(param_1,0x6f,&local_24);
    break;
  case 0x71:
    uVar3 = strtoul(param_3,(char **)0x0,0);
    local_20 = (double)CONCAT62(local_20._2_6_,(short)uVar3);
    dbus_message_iter_append_basic(param_1,0x71,&local_20);
    break;
  case 0x73:
    dbus_message_iter_append_basic(param_1,0x73,&local_24);
    break;
  case 0x74:
    local_20 = (double)strtoull(param_3,(char **)0x0,0);
    dbus_message_iter_append_basic(param_1,0x74,&local_20);
    break;
  case 0x75:
    uVar3 = strtoul(param_3,(char **)0x0,0);
    local_20 = (double)CONCAT44(local_20._4_4_,uVar3);
    dbus_message_iter_append_basic(param_1,0x75,&local_20);
    break;
  case 0x78:
    local_20 = (double)strtoll(param_3,(char **)0x0,0);
    dbus_message_iter_append_basic(param_1,0x78,&local_20);
    break;
  case 0x79:
    uVar3 = strtoul(param_3,(char **)0x0,0);
    local_20 = (double)CONCAT71(local_20._1_7_,(char)uVar3);
    dbus_message_iter_append_basic(param_1,0x79,&local_20);
  }
  return;
}
