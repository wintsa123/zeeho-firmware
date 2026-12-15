// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003096c、fwrite、FUN_0001f628、fprintf、exit，使用字符串 "--help"，并访问全局量 LAB_00012b88，根据条件分支处理。
// 名称：FUN_00012b10
// 地址：0x12b10
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00012b10(int param_1,undefined4 *param_2)

{
  int iVar1;
  char **ppcVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint unaff_r4;
  int unaff_r5;
  char *unaff_r7;
  char *unaff_r8;
  char *unaff_r9;
  char *unaff_r10;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  int local_88;
  undefined4 local_84;
  undefined4 local_78;
  int local_74;
  char *local_68;
  int local_64;
  char *local_58;
  char *local_54;
  char *local_48;
  char *local_44;
  char *local_38;
  undefined4 local_34;

  iVar1 = FUN_0003096c(&local_78);
  if ((((iVar1 == 0) || (iVar1 = FUN_0003096c(&local_68), iVar1 == 0)) ||
      (iVar1 = FUN_0003096c(&local_58), iVar1 == 0)) ||
     (iVar1 = FUN_0003096c(&local_48), iVar1 == 0)) {
    return 1;
  }
  if (1 < param_1) {
    unaff_r8 = "--help";
    unaff_r10 = "--version";
    unaff_r9 = "--introspect";
    unaff_r4 = 8;
    unaff_r5 = 1;
    local_94 = 0;
    local_98 = 0;
    pcVar4 = (char *)0x0;
    local_9c = param_1;
    goto LAB_00012b88;
  }
  if (local_74 == 0) {
LAB_00012f02:
    fwrite("No configuration file specified.\n",1,0x21,stderr);
LAB_00012f1c:
    FUN_0001f628();
LAB_00012f20:
    if (0 < local_64) {
LAB_00013162:
      fprintf(stderr,"--%s specified but address %s already requested\n","address",local_68);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pcVar4 = strchr(unaff_r7,0x3d);
    iVar1 = FUN_00030b60(&local_68,pcVar4 + 1);
    if (iVar1 != 0) {
LAB_00012b80:
      do {
        unaff_r5 = unaff_r5 + 1;
        pcVar4 = unaff_r7;
        if (local_9c == unaff_r5) {
          if (local_74 == 0) goto LAB_00012f02;
          FUN_00030790(auStack_90);
          if ((local_98 == 0) || (FUN_00030770(auStack_90), (int)local_54 < 1)) {
LAB_00012cce:
            FUN_000309b0(&local_58);
            FUN_00030790(auStack_8c);
            if ((local_94 == 0) || (FUN_00030770(auStack_8c), (int)local_44 < 1)) goto LAB_00012d16;
            iVar1 = FUN_00034f24(&local_48,0,&local_88,&local_38);
            if ((iVar1 != 0) && ((local_44 == local_38 && (-1 < local_88)))) {
              FUN_0003076c(auStack_8c);
              goto LAB_00012d16;
            }
          }
          else {
            iVar1 = FUN_00034f24(&local_58,0,&local_88,&local_38);
            if ((iVar1 != 0) && ((local_54 == local_38 && (-1 < local_88)))) {
              FUN_0003076c(auStack_90);
              goto LAB_00012cce;
            }
            local_48 = local_58;
          }
LAB_000130f0:
          fprintf(stderr,"Invalid file descriptor: \"%s\"\n",local_48);
          break;
        }
LAB_00012b88:
        param_2 = param_2 + 1;
        unaff_r7 = (char *)*param_2;
        iVar1 = strcmp(unaff_r7,unaff_r8);
        if ((iVar1 == 0) ||
           ((*unaff_r7 == '-' &&
            (((unaff_r7[1] == 'h' && (unaff_r7[2] == '\0')) ||
             ((unaff_r7[1] == '?' && (unaff_r7[2] == '\0')))))))) goto LAB_00012f1c;
        iVar1 = strcmp(unaff_r7,unaff_r10);
        if (iVar1 == 0) {
          printf("D-Bus Message Bus Daemon %s\nCopyright (C) 2002, 2003 Red Hat, Inc., CodeFactory AB, and others\nThis is free software; see the source for copying conditions.\nThere is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n"
                 ,"1.8.18");
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar1 = strcmp(unaff_r7,unaff_r9);
        if (iVar1 == 0) {
          iVar1 = FUN_0003096c(&local_38);
          if (iVar1 != 0) {
            iVar1 = FUN_0001be80(&local_38);
            if (iVar1 != 0) {
              puts(local_38);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            FUN_000309b0(&local_38);
          }
          FUN_0002f488("Can not introspect - Out of memory\n");
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar1 = strcmp(unaff_r7,"--nofork");
        if (iVar1 == 0) {
          unaff_r4 = unaff_r4 & 0xfffffffd | 4;
          goto LAB_00012b80;
        }
        iVar1 = strcmp(unaff_r7,"--fork");
        if (iVar1 != 0) {
          iVar1 = strcmp(unaff_r7,"--systemd-activation");
          if (iVar1 == 0) {
            unaff_r4 = unaff_r4 | 0x10;
            goto LAB_00012b80;
          }
          iVar1 = strcmp(unaff_r7,"--nopidfile");
          if (iVar1 == 0) {
            unaff_r4 = unaff_r4 & 0xfffffff7;
            goto LAB_00012b80;
          }
          iVar1 = strcmp(unaff_r7,"--system");
          if (iVar1 == 0) {
            if (0 < local_74) {
LAB_00013154:
              FUN_0001f728(local_78,"system");
              goto LAB_00013162;
            }
            iVar1 = FUN_00036ca4(&local_78);
          }
          else {
            iVar1 = strcmp(unaff_r7,"--session");
            if (iVar1 == 0) {
              if (0 < local_74) {
                FUN_0001f728(local_78,"session");
                goto LAB_00013154;
              }
              iVar1 = FUN_00036cb0(&local_78);
            }
            else {
              iVar1 = strncmp(unaff_r7,"--config-file=",0xe);
              if (iVar1 == 0) {
                if (0 < local_74) {
LAB_00013128:
                  FUN_0001f728(local_78,"config-file");
                  goto LAB_000130f0;
                }
                pcVar4 = strchr(unaff_r7,0x3d);
                iVar1 = FUN_00030b60(&local_78,pcVar4 + 1);
              }
              else if ((pcVar4 == (char *)0x0) ||
                      (iVar1 = strcmp(pcVar4,"--config-file"), iVar1 != 0)) {
                iVar1 = strcmp(unaff_r7,"--config-file");
                if (iVar1 == 0) goto LAB_00012b80;
                iVar1 = strncmp(unaff_r7,"--address=",10);
                if (iVar1 == 0) goto LAB_00012f20;
                if ((pcVar4 == (char *)0x0) || (iVar1 = strcmp(pcVar4,"--address"), iVar1 != 0)) {
                  iVar1 = strcmp(unaff_r7,"--address");
                  if (iVar1 != 0) {
                    iVar1 = strncmp(unaff_r7,"--print-address=",0x10);
                    if (iVar1 == 0) {
                      if (0 < (int)local_54) {
LAB_00013068:
                        fprintf(stderr,
                                "--%s specified but printing address to %s already requested\n",
                                "print-address",local_58);
                    /* WARNING: Subroutine does not return */
                        exit(1);
                      }
                      pcVar4 = strchr(unaff_r7,0x3d);
                      iVar1 = FUN_00030b60(&local_58,pcVar4 + 1);
joined_r0x00013030:
                      if (iVar1 == 0) break;
                    }
                    else {
                      if ((pcVar4 != (char *)0x0) &&
                         (iVar1 = strcmp(pcVar4,"--print-address"), iVar1 == 0)) {
                        if (0 < (int)local_54) goto LAB_00013068;
                        iVar1 = FUN_00030b60(&local_58,unaff_r7);
                        goto joined_r0x00013030;
                      }
                      iVar1 = strcmp(unaff_r7,"--print-address");
                      if (iVar1 != 0) {
                        iVar1 = strncmp(unaff_r7,"--print-pid=",0xc);
                        if (iVar1 == 0) {
                          if (0 < (int)local_44) {
LAB_0001308e:
                            fprintf(stderr,
                                    "--%s specified but printing pid to %s already requested\n",
                                    "print-pid",local_48);
                    /* WARNING: Subroutine does not return */
                            exit(1);
                          }
                          pcVar4 = strchr(unaff_r7,0x3d);
                          iVar1 = FUN_00030b60(&local_48,pcVar4 + 1);
joined_r0x00013064:
                          if (iVar1 == 0) break;
                        }
                        else {
                          if ((pcVar4 != (char *)0x0) &&
                             (iVar1 = strcmp(pcVar4,"--print-pid"), iVar1 == 0)) {
                            if (0 < (int)local_44) goto LAB_0001308e;
                            iVar1 = FUN_00030b60(&local_48,unaff_r7);
                            goto joined_r0x00013064;
                          }
                          iVar1 = strcmp(unaff_r7,"--print-pid");
                          if (iVar1 != 0) goto LAB_00012f1c;
                        }
                        local_94 = 1;
                        goto LAB_00012b80;
                      }
                    }
                    local_98 = 1;
                  }
                  goto LAB_00012b80;
                }
                if (0 < local_64) goto LAB_00013162;
                iVar1 = FUN_00030b60(&local_68,unaff_r7);
              }
              else {
                if (0 < local_74) goto LAB_00013128;
                iVar1 = FUN_00030b60(&local_78,unaff_r7);
              }
            }
          }
          if (iVar1 == 0) break;
          goto LAB_00012b80;
        }
        unaff_r4 = unaff_r4 & 0xfffffffb | 2;
      } while( true );
    }
  }
  else {
    unaff_r4 = 8;
    FUN_00030790(auStack_90);
    FUN_000309b0(&local_58);
    FUN_00030790(auStack_8c);
LAB_00012d16:
    FUN_000309b0(&local_48);
    iVar1 = FUN_0001d188();
    if (iVar1 == 0) {
      FUN_0002f488("SELinux pre-initialization failed\n");
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    FUN_00023f68(&local_88);
    ppcVar2 = &local_68;
    if (local_64 < 1) {
      ppcVar2 = (char **)0x0;
    }
    DAT_000597d0 = FUN_000152ac(&local_78,unaff_r4,auStack_90,auStack_8c,ppcVar2,&local_88);
    FUN_000309b0(&local_78);
    if (DAT_000597d0 == 0) {
      FUN_0002f488("Failed to start message bus: %s\n",local_84);
      FUN_00023fb4(&local_88);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    uVar3 = FUN_0001509c();
    FUN_00023f68(&local_38);
    iVar1 = FUN_00033208(&DAT_000597c8,&DAT_000597cc,1,&local_38);
    if (iVar1 == 0) {
      pcVar4 = "Unable to create reload pipe: %s\n";
    }
    else {
      iVar1 = FUN_0002e718(DAT_000597c8,1,1,0x1f64d,0,0);
      if (iVar1 == 0) {
        pcVar4 = "Unable to create reload watch: %s\n";
      }
      else {
        iVar1 = FUN_000353f8(uVar3,iVar1);
        if (iVar1 != 0) {
          FUN_00036678(0xf,&DAT_0001f74d);
          FUN_00036678(1,&DAT_0001f74d);
          FUN_0001509c(DAT_000597d0);
          FUN_00035a34();
          FUN_00014f34(DAT_000597d0);
          FUN_00015068(DAT_000597d0);
          FUN_0001d1d0();
          return 0;
        }
        pcVar4 = "Unable to add reload watch to main loop: %s\n";
      }
    }
    FUN_0002f488(pcVar4,local_34);
    FUN_00023fb4(&local_38);
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
