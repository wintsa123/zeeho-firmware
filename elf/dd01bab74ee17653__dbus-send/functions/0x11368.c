// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、strncmp、strchr、fwrite、fprintf，使用字符串 "--system"，并访问全局量 DAT_00023114，根据条件分支处理。
// 名称：FUN_00011368
// 地址：0x11368
// 组件：dbus-send
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00011368(char *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *unaff_r4;
  undefined4 *unaff_r5;
  char *unaff_r7;
  char *unaff_r8;
  char *pcVar8;
  int iVar9;
  uint unaff_r10;
  char *pcVar10;
  char *local_108;
  int local_104;
  int local_fc;
  undefined4 local_f8;
  char *local_f4;
  char *local_f0;
  char *local_ec;
  long local_e4;
  char *local_e0;
  char *local_dc;
  undefined1 auStack_d0 [56];
  undefined1 auStack_98 [56];
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;

  DAT_00023114 = (char *)*param_2;
  if ((int)param_1 < 3) goto LAB_0001145a;
  bVar1 = false;
  local_104 = 4;
  unaff_r8 = "--system";
  unaff_r10 = 0;
  iVar9 = 0;
  unaff_r4 = (char *)0x1;
  local_108 = (char *)0x0;
  local_ec = (char *)0x0;
  local_f4 = (char *)0x0;
  local_f0 = (char *)0x0;
  local_fc = 0;
  local_f8 = 0;
  local_e4 = -1;
  unaff_r5 = param_2;
LAB_00011440:
  unaff_r5 = unaff_r5 + 1;
  pcVar10 = (char *)*unaff_r5;
  iVar3 = strcmp(pcVar10,unaff_r8);
  unaff_r7 = param_1;
  if (iVar3 == 0) goto code_r0x00011450;
  iVar2 = strcmp(pcVar10,"--session");
  iVar3 = 0;
  if (iVar2 == 0) goto LAB_00011460;
  iVar3 = strncmp(pcVar10,"--bus=",6);
  if (((iVar3 == 0) || (iVar3 = strncmp(pcVar10,"--peer=",7), iVar3 == 0)) ||
     (iVar3 = strncmp(pcVar10,"--address=",10), iVar3 == 0)) {
    pcVar5 = strchr(pcVar10,0x3d);
    unaff_r10 = (uint)(pcVar10[2] == 'b');
    local_108 = pcVar5 + 1;
    if (pcVar5[1] != '\0') goto LAB_0001143a;
    fwrite("\"--peer=\" and \"--bus=\" require an ADDRESS\n",1,0x2a,stderr);
    goto LAB_0001145a;
  }
  iVar3 = strncmp(pcVar10,"--print-reply",0xd);
  if (iVar3 == 0) {
    iVar3 = strcmp(pcVar10 + 0xd,"=literal");
    if (iVar3 == 0) {
      local_104 = 1;
      local_fc = 1;
      local_f8 = 1;
      goto LAB_0001143a;
    }
    if (pcVar10[0xd] == '\0') {
      local_104 = 1;
      local_fc = 1;
      goto LAB_0001143a;
    }
    fprintf(stderr,"invalid value (%s) of \"--print-reply\"\n",pcVar10 + 0xd);
    FUN_0001217c(1);
    goto LAB_0001196c;
  }
  iVar3 = strncmp(pcVar10,"--reply-timeout=",0x10);
  if (iVar3 == 0) {
    pcVar5 = strchr(pcVar10,0x3d);
    if (pcVar5[1] == '\0') {
      fwrite("\"--reply-timeout=\" requires an MSEC\n",1,0x24,stderr);
      FUN_0001217c(1);
      unaff_r4 = unaff_r8;
      goto LAB_0001196c;
    }
    local_e4 = strtol(pcVar5 + 1,(char **)0x0,10);
    if (0 < local_e4) goto LAB_0001143a;
    pcVar5 = strchr(pcVar10,0x3d);
    fprintf(stderr,"invalid value (%s) of \"--reply-timeout\"\n",pcVar5 + 1);
    FUN_0001217c(1);
LAB_00011778:
    pcVar10 = strchr(pcVar10,0x3d);
    if (pcVar10[1] != '\0') {
      local_f0 = pcVar10 + 1;
      goto LAB_0001143a;
    }
    fwrite("\"--dest=\" requires an NAME\n",1,0x1b,stderr);
    FUN_0001217c(1);
    goto LAB_00011a72;
  }
  iVar3 = strncmp(pcVar10,"--dest=",7);
  if (iVar3 == 0) goto LAB_00011778;
  iVar3 = strncmp(pcVar10,"--type=",7);
  if (iVar3 == 0) {
    pcVar10 = strchr(pcVar10,0x3d);
    local_ec = pcVar10 + 1;
    goto LAB_0001143a;
  }
  iVar3 = strcmp(pcVar10,"--help");
  uVar4 = 0;
  if (iVar3 == 0) goto LAB_0001145c;
  if (*pcVar10 == '-') goto LAB_0001145a;
  if (local_f4 == (char *)0x0) {
LAB_000117bc:
    local_f4 = pcVar10;
    goto LAB_0001143a;
  }
  unaff_r4 = unaff_r4 + 1;
  if ((local_108 != (char *)0x0) && (bVar1)) {
    fwrite("\"--peer\" and \"--bus\" may not be used with \"--system\" or \"--session\"\n",1,0x44,
           stderr);
    FUN_0001217c(1);
    goto LAB_000117bc;
  }
  if ((local_ec != (char *)0x0) &&
     ((local_104 = dbus_message_type_from_string(local_ec), local_104 != 1 && (local_104 != 4)))) {
    fprintf(stderr,"Message type \"%s\" is not supported\n",local_ec);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  dbus_error_init(&local_e0);
  if ((local_f0 == (char *)0x0) || (iVar3 = dbus_validate_bus_name(local_f0,&local_e0), iVar3 != 0))
  {
    if (local_108 == (char *)0x0) {
      local_ec = (char *)dbus_bus_get(iVar9,&local_e0);
      if (local_ec == (char *)0x0) {
        local_108 = "system";
        if (iVar9 == 0) {
          local_108 = "session";
        }
        goto LAB_000117f6;
      }
    }
    else {
      local_ec = (char *)dbus_connection_open(local_108);
      if (local_ec == (char *)0x0) {
LAB_000117f6:
        pcVar10 = "Failed to open connection to \"%s\" message bus: %s\n";
LAB_00011826:
        fprintf(stderr,pcVar10,local_108,local_dc);
        dbus_error_free(&local_e0);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if ((unaff_r10 != 0) && (iVar9 = dbus_bus_register(local_ec,&local_e0), iVar9 == 0)) {
        pcVar10 = "Failed to register on connection to \"%s\" message bus: %s\n";
        goto LAB_00011826;
      }
    }
    if (local_104 != 1) {
      if (local_104 != 4) {
        fwrite("Internal error, unknown message type\n",1,0x25,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      pcVar5 = strrchr(pcVar10,0x2e);
      if (pcVar5 == (char *)0x0) {
        fprintf(stderr,"Must use org.mydomain.Interface.Signal notation, no dot in \"%s\"\n",pcVar10
               );
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      *pcVar5 = '\0';
      local_104 = dbus_message_new_signal(local_f4,pcVar10,pcVar5 + 1);
      goto LAB_000115b8;
    }
  }
  else {
    fprintf(stderr,"invalid value (%s) of \"--dest\"\n",local_f0);
    FUN_0001217c(1);
  }
  pcVar5 = strrchr(pcVar10,0x2e);
  if (pcVar5 == (char *)0x0) {
    fprintf(stderr,"Must use org.mydomain.Interface.Method notation, no dot in \"%s\"\n",pcVar10);
                    /* WARNING: Subroutine does not return */
    exit(local_104);
  }
  *pcVar5 = '\0';
  iVar9 = dbus_message_new_method_call(0,local_f4,pcVar10,pcVar5 + 1);
  dbus_message_set_auto_start(iVar9,local_104);
  local_104 = iVar9;
LAB_000115b8:
  if (local_104 == 0) {
    fwrite("Couldn\'t allocate D-Bus message\n",1,0x20,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if ((local_f0 != (char *)0x0) &&
     (iVar9 = dbus_message_set_destination(local_104,local_f0), iVar9 == 0)) {
    fwrite("Not enough memory\n",1,0x12,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  dbus_message_iter_init_append(local_104,auStack_d0);
  pcVar10 = unaff_r4;
  do {
    if ((int)param_1 <= (int)pcVar10) {
      if (local_fc == 0) {
LAB_00011a72:
        dbus_connection_send(local_ec,local_104,local_fc);
        dbus_connection_flush(local_ec);
      }
      else {
        dbus_error_init(&local_e0);
        iVar9 = dbus_connection_send_with_reply_and_block(local_ec,local_104,local_e4,&local_e0);
        iVar3 = dbus_error_is_set(&local_e0);
        if (iVar3 != 0) {
          fprintf(stderr,"Error %s: %s\n",local_e0,local_dc);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        if (iVar9 != 0) {
          FUN_00012074(iVar9,local_f8);
          dbus_message_unref(iVar9);
        }
      }
      dbus_message_unref(local_104);
      dbus_connection_unref(local_ec);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    unaff_r4 = (char *)param_2[(int)pcVar10];
    pcVar5 = strchr(unaff_r4,0x3a);
    if (pcVar5 == (char *)0x0) {
LAB_0001196c:
      fprintf(stderr,"%s: Data item \"%s\" is badly formed\n",(char *)*param_2,unaff_r4);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pcVar8 = pcVar5 + 1;
    *pcVar5 = '\0';
    iVar9 = strcmp(unaff_r4,"variant");
    if (iVar9 == 0) {
      iVar9 = 0x76;
LAB_00011650:
      pcVar6 = strchr(pcVar8,0x3a);
      unaff_r4 = pcVar8;
      if (pcVar6 == (char *)0x0) goto LAB_0001196c;
      unaff_r4 = pcVar6 + 1;
      *pcVar6 = '\0';
      if (pcVar5[1] == '\0') {
        uVar4 = 0x73;
        if (iVar9 == 0x65) goto LAB_00011678;
LAB_00011868:
        local_60 = (undefined1)uVar4;
        local_5f = 0;
        dbus_message_iter_open_container(auStack_d0,iVar9,&local_60,auStack_98);
        if (iVar9 == 0x61) {
          pcVar8 = strdup(unaff_r4);
          pcVar5 = strtok(pcVar8,",");
          while (pcVar5 != (char *)0x0) {
            FUN_000121a8(auStack_98,uVar4,pcVar5);
            pcVar5 = strtok((char *)0x0,",");
          }
          free(pcVar8);
        }
        else {
          FUN_000121a8(auStack_98,uVar4,unaff_r4);
        }
      }
      else {
        uVar4 = FUN_00012364(pcVar8);
        if (iVar9 != 0x65) goto LAB_00011868;
LAB_00011678:
        pcVar5 = strchr(unaff_r4,0x3a);
        if (pcVar5 == (char *)0x0) goto LAB_0001196c;
        *pcVar5 = '\0';
        uVar7 = FUN_00012364(unaff_r4);
        local_5c = 0;
        local_60 = 0x7b;
        local_5f = (undefined1)uVar4;
        local_5d = 0x7d;
        local_5e = (undefined1)uVar7;
        dbus_message_iter_open_container(auStack_d0,0x61,&local_60,auStack_98);
        pcVar8 = strdup(pcVar5 + 1);
        pcVar5 = strtok(pcVar8,",");
        while (pcVar5 != (char *)0x0) {
          dbus_message_iter_open_container(auStack_98,0x65,0,&local_60);
          FUN_000121a8(&local_60,uVar4,pcVar5);
          pcVar5 = strtok((char *)0x0,",");
          if (pcVar5 == (char *)0x0) {
            fprintf(stderr,"%s: Malformed dictionary\n",DAT_00023114);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          FUN_000121a8(&local_60,uVar7,pcVar5);
          dbus_message_iter_close_container(auStack_98,&local_60);
          pcVar5 = strtok((char *)0x0,",");
        }
        free(pcVar8);
      }
      dbus_message_iter_close_container(auStack_d0,auStack_98);
    }
    else {
      iVar9 = strcmp(unaff_r4,"array");
      if (iVar9 == 0) {
        iVar9 = 0x61;
        goto LAB_00011650;
      }
      iVar9 = strcmp(unaff_r4,"dict");
      if (iVar9 == 0) {
        iVar9 = 0x65;
        goto LAB_00011650;
      }
      if (*unaff_r4 == '\0') {
        uVar4 = 0x73;
      }
      else {
        uVar4 = FUN_00012364(unaff_r4);
      }
      FUN_000121a8(auStack_d0,uVar4,pcVar8);
    }
    pcVar10 = pcVar10 + 1;
  } while( true );
code_r0x00011450:
  unaff_r4 = unaff_r4 + 1;
  bVar1 = true;
  iVar9 = 1;
  if (param_1 == unaff_r4) {
LAB_0001145a:
    do {
      uVar4 = 1;
      param_1 = unaff_r7;
LAB_0001145c:
      iVar3 = FUN_0001217c(uVar4);
LAB_00011460:
      bVar1 = true;
      iVar9 = iVar3;
LAB_0001143a:
      unaff_r4 = unaff_r4 + 1;
      unaff_r7 = param_1;
    } while (param_1 == unaff_r4);
  }
  goto LAB_00011440;
}
