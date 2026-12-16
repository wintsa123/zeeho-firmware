// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、havege_version、error_exit、access、signal，使用字符串 "1.9.3"，并访问全局量 DAT_000240f4，按多分支选择处理路径。
// 名称：FUN_000110d8
// 地址：0x110d8
// 组件：haveged
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000110d8(uint *param_1,undefined4 *param_2)

{
  uint *puVar1;
  longlong lVar2;
  __fd_mask _Var3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  int *piVar9;
  int iVar10;
  FILE *pFVar11;
  __pid_t _Var12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  undefined4 uVar21;
  char *pcVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  byte *__src;
  bool bVar26;
  double dVar27;
  double dVar28;
  longlong lVar29;
  uint *local_1238;
  char local_1204 [4];
  timespec local_1200;
  char local_11f8 [32];
  timeval local_11d8;
  undefined4 local_11d0;
  undefined4 local_11cc;
  uint local_11c8;
  undefined4 uStack_11c4;
  undefined4 local_11c0;
  undefined4 uStack_11bc;
  undefined4 local_11b8;
  undefined4 uStack_11b4;
  undefined4 uStack_11b0;
  undefined4 local_11ac;
  fd_set local_11a8;
  __fd_mask local_1128 [2];
  undefined8 uStack_1120;
  undefined4 uStack_103c;
  fd_set local_1038 [32];

  pcVar22 = (char *)*param_2;
  pcVar5 = strdup(pcVar22);
  iVar6 = havege_version("1.9.3");
  if (iVar6 == 0) {
    uVar21 = havege_version();
                    /* WARNING: Subroutine does not return */
    error_exit("version conflict %s!=%s","1.9.3",uVar21);
  }
  iVar6 = access("/etc/initrd-release",0);
  if (-1 < iVar6) {
    *pcVar22 = '@';
    *pcVar5 = '/';
  }
  puVar23 = &DAT_000240f4;
  signal(1,(__sighandler_t)&LAB_00011e68_1);
  signal(2,(__sighandler_t)&LAB_00011e68_1);
  signal(0xf,(__sighandler_t)&LAB_00011e68_1);
  signal(0xd,(__sighandler_t)0x1);
  sigemptyset((sigset_t *)&DAT_00024264);
  sigaddset((sigset_t *)&DAT_00024264,1);
  sigaddset((sigset_t *)&DAT_00024264,2);
  sigaddset((sigset_t *)&DAT_00024264,0xf);
  sigaddset((sigset_t *)&DAT_00024264,0xd);
  sigprocmask(1,(sigset_t *)&DAT_00024264,(sigset_t *)0x0);
  iVar6 = 0;
  local_11f8[0] = '\0';
  do {
    cVar4 = *(char *)*puVar23;
    if (cVar4 == 'F') {
switchD_000111be_caseD_70:
      if (-1 < (int)(DAT_000240f0[2] << 0x1f)) goto switchD_000111be_caseD_71;
    }
    else {
      if ((byte)(cVar4 + 0x90U) < 8) {
        switch(cVar4) {
        case 'p':
        case 'r':
        case 'w':
          goto switchD_000111be_caseD_70;
        default:
          goto switchD_000111be_caseD_71;
        case 's':
          iVar13 = DAT_000240f0[2] << 0x1b;
          break;
        case 't':
          iVar13 = DAT_000240f0[2] << 0x18;
        }
        if (-1 < iVar13) goto LAB_00011218;
      }
switchD_000111be_caseD_71:
      pcVar22 = (char *)puVar23[2];
      (&local_11a8)[1].fds_bits[iVar6 * 4] = puVar23[1];
      lVar7 = strtol(pcVar22,(char **)0x0,10);
      __src = (byte *)*puVar23;
      (&local_11a8)[1].fds_bits[iVar6 * 4 + 1] = lVar7;
      *(undefined4 *)(&uStack_1120 + iVar6 * 2) = 0;
      *(uint *)((int)&uStack_1120 + iVar6 * 0x10 + 4) = (uint)*__src;
      sVar8 = strlen(local_11f8);
      pcVar22 = stpcpy(local_11f8 + sVar8,(char *)__src);
      if (lVar7 != 0) {
        pcVar22[0] = ':';
        pcVar22[1] = '\0';
      }
      iVar6 = iVar6 + 1;
    }
LAB_00011218:
    puVar23 = puVar23 + 4;
  } while (puVar23 != &DAT_000241d4);
  uVar24 = 0;
  uVar25 = 0;
  ((&local_11a8)[1].fds_bits + iVar6 * 4)[0] = 0;
  ((&local_11a8)[1].fds_bits + iVar6 * 4)[1] = 0;
  (&uStack_1120)[iVar6 * 2] = 0;
  do {
    iVar6 = getopt_long(param_1,param_2,local_11f8,local_1128,0);
    pcVar22 = optarg;
    puVar23 = DAT_000240f0;
    local_1238 = param_1;
    switch(iVar6) {
    case 0x3f:
    case 0x68:
      goto switchD_00011266_caseD_3f;
    default:
      if (iVar6 == -1) {
        if ((int)(DAT_000240f0[2] << 0x17) < 0) {
          local_1238 = &socket_fd;
          socket_fd = cmd_connect();
          iVar6 = -1;
          if (-1 < (int)socket_fd) {
            cVar4 = getcmd(DAT_000240f0[0x15]);
            pcVar5 = optarg;
            if (cVar4 == 'R') {
              local_1200.tv_sec = strlen(optarg);
              sVar8 = strlen(pcVar5);
              uVar25 = snprintf((char *)local_1038,0x1005,"%c\x02%c%s%n",0x52,sVar8 + 1,pcVar5,
                                &local_1200);
              if (uVar25 < 0x1005) {
LAB_00011c92:
                local_1200.tv_sec = local_1200.tv_sec + 1;
                safeout(*local_1238,local_1038);
              }
              else {
                fprintf(stderr,"%s: can not store message\n",(char *)*DAT_000240f0);
              }
            }
            puVar23 = &local_11ac;
            local_1204[0] = '\0';
            local_1200.tv_sec = 2;
            do {
              puVar23 = puVar23 + 1;
              *puVar23 = 0;
            } while (local_11a8.fds_bits + 0x1f != puVar23);
            uVar24 = *local_1238;
            uVar25 = uVar24;
            if ((int)uVar24 < 0) {
              uVar25 = uVar24 + 0x1f;
            }
            uVar18 = uVar24 & 0x1f;
            if (-1 < (int)-uVar24) {
              uVar18 = -(-uVar24 & 0x1f);
            }
            local_11a8.fds_bits[(int)uVar25 >> 5] =
                 1 << (uVar18 & 0xff) | local_11a8.fds_bits[(int)uVar25 >> 5];
            while( true ) {
              local_11d8.tv_sec = 2;
              local_11d8.tv_usec = 0;
              iVar6 = select(*local_1238 + 1,&local_11a8,(fd_set *)0x0,(fd_set *)0x0,&local_11d8);
              if (-1 < iVar6) break;
              piVar9 = __errno_location();
              iVar10 = *piVar9;
              if (iVar10 != 4) {
LAB_00011bea:
                pcVar5 = strerror(iVar10);
                    /* WARNING: Subroutine does not return */
                error_exit("Select error: %s",pcVar5);
              }
            }
            iVar6 = safein(*local_1238,local_1204,local_1200.tv_sec);
            close(*local_1238);
            if ((-1 < iVar6) && (iVar6 = 0, local_1204[0] != '\x06')) {
              iVar6 = -1;
            }
          }
          return iVar6;
        }
        socket_fd = cmd_listen();
        local_1238 = &socket_fd;
        fprintf(stderr,"%s: listening socket at %d\n",(char *)*DAT_000240f0,socket_fd);
        puVar23 = DAT_000240f0;
        if (DAT_000240f0[0xb] == 0) {
          pcVar22 = "ta8b";
          if ((DAT_000240f0[2] & 1) == 0) {
            pcVar22 = "ta8bcb";
          }
          DAT_000240f0[0xb] = pcVar22;
        }
        uStack_11b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_11d8.tv_sec = 0;
        local_11b8 = 0;
        local_11c0 = 0;
        uStack_11b4 = 0;
        local_11d8.tv_usec = puVar23[4];
        local_11cc = puVar23[8];
        local_11d0 = puVar23[9];
        uStack_11c4 = puVar23[3];
        local_11c8 = puVar23[0x12] & 0xff;
        local_11ac = puVar23[0xb];
        uStack_11bc = 0x11e79;
        if ((int)(puVar23[2] << 0x1f) < 0) {
          local_11d8.tv_sec = 0x1000;
          if (puVar23[0x12] != 0) {
            if (-1 < (int)(puVar23[2] << 0x1e)) {
              puVar23[7] = 1;
            }
            goto LAB_000117b2;
          }
        }
        else {
          pFVar11 = fopen((char *)puVar23[0xe],"rb");
          if (pFVar11 == (FILE *)0x0) {
            sVar8 = 0xffffffff;
          }
          else {
            iVar6 = __isoc99_fscanf(pFVar11,"%d",&local_1200);
            if (iVar6 != 1) {
              local_1200.tv_sec = 0xffffffff;
            }
            fclose(pFVar11);
            pFVar11 = fopen((char *)DAT_000240f0[0xc],"rb");
            if (pFVar11 != (FILE *)0x0) {
              iVar6 = __isoc99_fscanf(pFVar11,"%d.%d",&local_11a8,local_1038);
              if (iVar6 < 2) {
                local_1038[0].fds_bits[0] = 0;
                local_11a8.fds_bits[0] = 0;
              }
              fclose(pFVar11);
              if ((local_11a8.fds_bits[0] == 2) &&
                 ((char *)local_1038[0].fds_bits[0] == (char *)0x4)) {
                local_1200.tv_sec = local_1200.tv_sec << 3;
              }
            }
            sVar8 = local_1200.tv_sec;
            if (local_1200.tv_sec == 0) {
                    /* WARNING: Subroutine does not return */
              error_exit("Couldn\'t get poolsize");
            }
          }
          local_11d8.tv_sec = (sVar8 + 7 >> 3) * 0x10 + 8;
          DAT_000242e4 = sVar8;
LAB_000117b2:
          puVar23 = DAT_000240f0;
          if ((int)(DAT_000240f0[0x12] << 0x1d) < 0) {
            local_11c0 = 0x11f25;
          }
        }
        if (((int)(puVar23[2] << 0x1c) < 0) && (puVar23[7] == 2)) {
          local_11c8 = local_11c8 | 0x100;
        }
        piVar9 = (int *)havege_create(&local_11d8);
        DAT_00024260 = piVar9;
        if (piVar9 == (int *)0x0) {
          iVar6 = 1;
LAB_00011d40:
                    /* WARNING: Subroutine does not return */
          error_exit("Couldn\'t initialize haveged (%d)",iVar6);
        }
        iVar6 = piVar9[0xc];
        if (iVar6 != 0) {
          if (iVar6 == 6) {
                    /* WARNING: Subroutine does not return */
            error_exit("unrecognized test setup: %s",local_11ac);
          }
          goto LAB_00011d40;
        }
        uVar18 = DAT_000240f0[2];
        if ((int)(uVar18 << 0x1f) < 0) {
          uVar16 = DAT_000240f0[7];
          if (uVar16 != 1) {
            if ((uVar18 & 0x18) == 0) {
              if (uVar16 < 2) {
                if (((int)(uVar18 << 0x1e) < 0) && ((uVar18 & 4) != 0 || uVar25 + uVar24 != 0))
                goto LAB_0001172c;
              }
              else if (-1 < (int)(uVar18 << 0x1e)) {
                uVar25 = uVar16 >> 2;
                uVar24 = (uVar16 & 3) << 10;
LAB_0001172c:
                FUN_00012174(piVar9,uVar25,uVar24);
                goto LAB_00011736;
              }
            }
            else if ((uVar18 & 4) != 0 || uVar25 + uVar24 != 0) {
              FUN_00012174(piVar9,uVar25,uVar24);
              goto LAB_00011736;
            }
switchD_00011266_caseD_3f:
            FUN_00011fd0(0xe,local_1128);
            goto LAB_00011c92;
          }
        }
        else if (DAT_000240f0[7] == 0) {
          if (DAT_000240f0[6] == 0) {
            openlog((char *)*DAT_000240f0,2,0x18);
            syslog(5,"%s starting up",*DAT_000240f0);
            iVar6 = daemon(0,0);
            if (iVar6 == -1) {
                    /* WARNING: Subroutine does not return */
              error_exit("Cannot fork into the background");
            }
            pFVar11 = fopen((char *)DAT_000240f0[0xd],"w");
            if (pFVar11 == (FILE *)0x0) {
              uVar21 = DAT_000240f0[0xd];
              piVar9 = __errno_location();
              pcVar5 = strerror(*piVar9);
                    /* WARNING: Subroutine does not return */
              error_exit("Couldn\'t open PID file \"%s\" for writing: %s.",uVar21,pcVar5);
            }
            _Var12 = getpid();
            fprintf(pFVar11,"%i",_Var12);
            fclose(pFVar11);
            DAT_000240f0[5] = 1;
          }
          else {
            printf("%s starting up\n",(char *)*DAT_000240f0);
          }
          iVar6 = havege_run(piVar9);
          if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            error_exit("Couldn\'t initialize HAVEGE rng %d",piVar9[0xc]);
          }
          if ((int)(DAT_000240f0[0x12] << 0x1f) < 0) {
            FUN_00011edc(piVar9);
          }
          uVar25 = DAT_000240f0[10];
          if (uVar25 != 0) {
            uVar24 = DAT_000242e4 - 0x20;
            if (uVar25 <= DAT_000242e4 - 0x20) {
              uVar24 = uVar25;
            }
            pFVar11 = fopen((char *)DAT_000240f0[0x14],"w");
            if (pFVar11 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
              error_exit("Fail:set_watermark()!");
            }
            fprintf(pFVar11,"%d\n",uVar24);
            fclose(pFVar11);
          }
          uVar25 = open((char *)DAT_000240f0[0xf],2);
          if (uVar25 == 0xffffffff) {
            piVar9 = __errno_location();
            pcVar5 = strerror(*piVar9);
                    /* WARNING: Subroutine does not return */
            error_exit("Couldn\'t open random device: %s",pcVar5);
          }
          piVar19 = (int *)*piVar9;
          sigprocmask(0,(sigset_t *)&DAT_00024264,(sigset_t *)&DAT_000242e8);
          uVar24 = DAT_000240f0[1];
          if (0x80 < uVar24) goto LAB_00011a8a;
          uVar24 = uVar25;
          if ((int)uVar25 < 0) {
            uVar24 = uVar25 + 0x1f;
          }
          iVar6 = (int)uVar24 >> 5;
          uVar24 = uVar25 & 0x1f;
          if (-1 < (int)-uVar25) {
            uVar24 = -(-uVar25 & 0x1f);
          }
          uVar16 = 1 << (uVar24 & 0xff);
          uVar18 = 0xffffffff;
          goto LAB_0001190a;
        }
        FUN_00011edc();
LAB_00011736:
        havege_destroy(DAT_00024260);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      break;
    case 0x46:
      puVar1 = DAT_000240f0 + 2;
      DAT_000240f0[6] = 1;
      puVar23[2] = *puVar1 | 0x20;
      break;
    case 0x62:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[4] = lVar7 * 0x400;
      if ((uint)(lVar7 * 0x400) < 4) {
                    /* WARNING: Subroutine does not return */
        error_exit("invalid size %s",optarg);
      }
      break;
    case 99:
      puVar1 = DAT_000240f0 + 2;
      DAT_000240f0[0x15] = optarg;
      puVar23[2] = *puVar1 | 0x100;
      break;
    case 100:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[8] = lVar7;
      break;
    case 0x66:
      DAT_000240f0[0x11] = optarg;
      if ((*pcVar22 == '-') && (pcVar22[1] == '\0')) {
        puVar23[2] = puVar23[2] | 4;
      }
      break;
    case 0x69:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[9] = lVar7;
      break;
    case 0x6e:
      dVar27 = strtod(optarg,(char **)local_1038);
      _Var3 = local_1038[0].fds_bits[0];
      if ((dVar27 < 0.0) || (sVar8 = strlen((char *)local_1038[0].fds_bits[0]), 1 < sVar8))
      goto switchD_000114b8_caseD_48;
      cVar4 = *(char *)_Var3;
      if (cVar4 != '\0') {
        if (0x2d < (byte)(cVar4 + 0xb9U)) goto switchD_000114b8_caseD_48;
        switch(cVar4) {
        case 'G':
        case 'g':
          iVar6 = 0;
          break;
        default:
          goto switchD_000114b8_caseD_48;
        case 'K':
        case 'k':
          iVar6 = 0;
          goto LAB_000114f8;
        case 'M':
        case 'm':
          iVar6 = 0;
          goto LAB_000114f2;
        case 'T':
        case 't':
          iVar6 = 1;
        }
        iVar6 = iVar6 + 1;
LAB_000114f2:
        iVar6 = iVar6 + 1;
LAB_000114f8:
        do {
          bVar26 = iVar6 != 0;
          dVar27 = dVar27 * 1024.0;
          iVar6 = iVar6 + -1;
        } while (bVar26);
      }
      lVar29 = FUN_000126d0(SUB84(dVar27,0),(int)((ulonglong)dVar27 >> 0x20));
      iVar6 = (int)lVar29;
      if ((lVar29 == 0 && dVar27 != 0.0) ||
         (dVar28 = (double)FUN_00012674((int)(lVar29 + 1),(int)((ulonglong)(lVar29 + 1) >> 0x20)),
         puVar23 = DAT_000240f0, dVar28 < dVar27)) {
switchD_000114b8_caseD_48:
                    /* WARNING: Subroutine does not return */
        error_exit("invalid count: %s",optarg);
      }
      lVar2 = lVar29;
      if (lVar29 < 0) {
        lVar2 = lVar29 + 0xfff;
      }
      uVar25 = (uint)(lVar2 >> 0xc);
      if ((int)((ulonglong)(lVar2 >> 0xc) >> 0x20) != 0) {
        lVar29 = lVar29 + -1;
        lVar2 = lVar29;
        if (lVar29 < 0) {
          lVar2 = CONCAT44((int)((ulonglong)lVar29 >> 0x20) + (uint)(0xfffff000 < (uint)lVar29),
                           iVar6 + 0xffe);
        }
        uVar25 = (uint)(lVar2 >> 0xc);
        if ((int)((ulonglong)(lVar2 >> 0xc) >> 0x20) != 0) goto switchD_000114b8_caseD_48;
      }
      uVar24 = (uint)lVar29 & 0xfff;
      if (lVar29 < 0) {
        uVar24 = (uVar24 - 1 | 0xfffff000) + 1;
      }
      uVar18 = DAT_000240f0[2];
      DAT_000240f0[2] = uVar18 | 3;
      if ((uVar25 == 0) && (uVar24 == 0)) {
        puVar23[2] = uVar18 | 7;
        uVar25 = 0;
      }
      break;
    case 0x6f:
      DAT_000240f0[0xb] = optarg;
      break;
    case 0x70:
      DAT_000240f0[0xd] = optarg;
      break;
    case 0x72:
      lVar7 = strtol(optarg,(char **)0x0,10);
      puVar23 = DAT_000240f0;
      DAT_000240f0[7] = lVar7;
      if (lVar7 != 0) {
        puVar23[2] = puVar23[2] | 1;
      }
      break;
    case 0x73:
      DAT_000240f0[0x10] = optarg;
      break;
    case 0x74:
      uVar18 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[3] = uVar18;
      if (1 < uVar18) {
                    /* WARNING: Subroutine does not return */
        error_exit("invalid thread count: %s",optarg);
      }
      break;
    case 0x76:
      lVar7 = strtol(optarg,(char **)0x0,10);
      DAT_000240f0[0x12] = lVar7;
      break;
    case 0x77:
      DAT_000240f0[2] = DAT_000240f0[2] | 0x40;
      lVar7 = strtol(pcVar22,(char **)0x0,10);
      DAT_000240f0[10] = lVar7;
    }
  } while( true );
LAB_0001190a:
  do {
    puVar23 = &local_11ac;
    do {
      puVar23 = puVar23 + 1;
      *puVar23 = 0;
    } while (local_11a8.fds_bits + 0x1f != puVar23);
    puVar23 = &uStack_103c;
    do {
      puVar23 = puVar23 + 1;
      *puVar23 = 0;
    } while (local_1038[0].fds_bits + 0x1f != puVar23);
    uVar24 = socket_fd & 0x1f;
    uVar17 = socket_fd + 0x1f & (int)socket_fd >> 0x20;
    if (local_1038[0].fds_bits + 0x1f < puVar23) {
      uVar17 = socket_fd;
    }
    uVar20 = socket_fd & ~((int)socket_fd >> 0x1f);
    if (-1 < (int)-socket_fd) {
      uVar24 = -(-socket_fd & 0x1f);
    }
    if ((int)uVar20 < (int)uVar25) {
      uVar20 = uVar25;
    }
    uVar15 = local_1038[0].fds_bits[(int)uVar17 >> 5];
    local_11a8.fds_bits[iVar6] = local_11a8.fds_bits[iVar6] | uVar16;
    local_1038[0].fds_bits[(int)uVar17 >> 5] = uVar15 | 1 << (uVar24 & 0xff);
    iVar13 = (int)uVar18 >> 5;
    if (-1 < (int)uVar18) {
      if ((int)uVar20 < (int)uVar18) {
        uVar20 = uVar18;
      }
      local_1038[0].fds_bits[iVar13] = 1 << (uVar18 & 0x1f) | local_1038[0].fds_bits[iVar13];
    }
    while( true ) {
      local_1200.tv_sec = 2;
      local_1200.tv_nsec = 0;
      iVar10 = pselect(uVar20 + 1,local_1038,&local_11a8,(fd_set *)0x0,&local_1200,
                       (__sigset_t *)&DAT_000242e8);
      if (-1 < iVar10) break;
      uVar24 = DAT_000240f0[1];
      if (0x80 < uVar24) goto LAB_00011a8a;
      piVar14 = __errno_location();
      iVar10 = *piVar14;
      if (iVar10 != 4) goto LAB_00011bea;
    }
    uVar24 = DAT_000240f0[1];
    if (0x80 < uVar24) break;
    uVar17 = socket_fd & 0x1f;
    uVar20 = socket_fd + 0x1f & (int)socket_fd >> 0x20;
    if (uVar24 < 0x80) {
      uVar20 = socket_fd;
    }
    if (-1 < (int)-socket_fd) {
      uVar17 = -(-socket_fd & 0x1f);
    }
    if ((1 << (uVar17 & 0xff) & local_1038[0].fds_bits[(int)uVar20 >> 5]) == 0) {
      if (-1 < (int)uVar18) goto LAB_00011a16;
LAB_00011a28:
      if ((uVar16 & local_11a8.fds_bits[iVar6]) != 0) {
        iVar13 = ioctl(uVar25,0x80045200,&local_1200);
        if (iVar13 == -1) {
                    /* WARNING: Subroutine does not return */
          error_exit("Couldn\'t query entropy-level from kernel");
        }
        uVar24 = DAT_000242e4 - local_1200.tv_sec >> 3;
        if (uVar24 != 0) {
          iVar13 = havege_rng(piVar9,piVar19 + 2,uVar24 + 3 >> 2);
          if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
            error_exit("RNG failed! %d",piVar9[0xc]);
          }
          piVar19[1] = uVar24;
          *piVar19 = uVar24 << 3;
          iVar13 = ioctl(uVar25,0x40085203,piVar19);
          if (iVar13 == -1) {
                    /* WARNING: Subroutine does not return */
            error_exit("RNDADDENTROPY failed!");
          }
        }
      }
LAB_00011a7e:
      uVar24 = DAT_000240f0[1];
    }
    else {
      if (-1 < (int)uVar18) {
LAB_00011a16:
        if ((1 << (uVar18 & 0x1f) & local_1038[0].fds_bits[iVar13]) != 0) {
          uVar18 = socket_handler(uVar18,pcVar5,param_2);
        }
        goto LAB_00011a28;
      }
      uVar18 = accept4(socket_fd,(sockaddr *)0x0,(socklen_t *)0x0,0x80800);
      if (-1 < (int)uVar18) goto LAB_00011a7e;
      piVar14 = __errno_location();
      if ((*piVar14 != 0x5f && *piVar14 != 0x26) ||
         (uVar18 = accept(socket_fd,(sockaddr *)0x0,(socklen_t *)0x0), (int)uVar18 < 0))
      goto LAB_00011a28;
      fcntl(uVar18,4,0x800);
      fcntl(uVar18,2,1);
      uVar24 = DAT_000240f0[1];
    }
  } while (uVar24 < 0x81);
LAB_00011a8a:
                    /* WARNING: Subroutine does not return */
  error_exit("Stopping due to signal %d\n",uVar24 - 0x80);
}
