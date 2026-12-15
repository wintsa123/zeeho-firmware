// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、getopt_long、libusbmuxd_set_debug_level、FUN_00011af8、fwrite，使用字符串 "dhu:lns:v"，并访问全局量 DAT_00012f48，按多分支选择处理路径。
// 名称：FUN_00011004
// 地址：0x11004
// 组件：iproxy
// 反编译器：Ghidra 12.2

int FUN_00011004(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  int *__arg;
  undefined4 uVar11;
  size_t __n;
  uint *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  char *__s;
  int iVar21;
  bool bVar22;
  char *local_314;
  int local_310;
  pthread_t local_2ec;
  ushort local_2e8 [16];
  ushort local_2c8 [16];
  undefined1 auStack_2a8 [128];
  uint auStack_228 [32];
  fd_set fStack_1a8;
  byte *local_128;
  int local_124 [64];

  uVar15 = 0;
  local_314 = (char *)0x0;
  memcpy(auStack_2a8,&DAT_00012f48,0x80);
  pcVar17 = (char *)0x0;
  while (iVar4 = getopt_long(param_1,param_2,"dhu:lns:v",auStack_2a8,0), pcVar8 = optarg,
        iVar18 = optind, iVar4 != -1) {
    switch(iVar4) {
    case 100:
      DAT_000240f8 = DAT_000240f8 + 1;
      libusbmuxd_set_debug_level();
      break;
    default:
      FUN_00011af8(*param_2,1);
      return 2;
    case 0x68:
      FUN_00011af8(*param_2,0);
      return 0;
    case 0x6c:
      uVar15 = uVar15 | 2;
      break;
    case 0x6e:
      uVar15 = uVar15 | 4;
      break;
    case 0x73:
      if (*optarg == '\0') {
        __n = 0x29;
        pcVar17 = "ERROR: source address must not be empty!\n";
LAB_00011398:
        fwrite(pcVar17,1,__n,stderr);
        FUN_00011af8(*param_2,1);
        return 2;
      }
      free(local_314);
      local_314 = strdup(pcVar8);
      break;
    case 0x75:
      if (*optarg == '\0') {
        pcVar17 = "ERROR: UDID must not be empty!\n";
        __n = 0x1f;
        goto LAB_00011398;
      }
      free(pcVar17);
      pcVar17 = strdup(pcVar8);
      break;
    case 0x76:
      printf("%s %s\n","iproxy","2.0.2");
      return 0;
    }
  }
  if (uVar15 == 0) {
    uVar15 = 2;
  }
  puVar13 = param_2 + optind;
  local_310 = param_1 - optind;
  if (local_310 == 0) {
    fwrite("ERROR: Not enough parameters. Need at least one pair of ports.\n",1,0x3f,stderr);
    FUN_00011af8(puVar13[-optind],1);
    free(pcVar17);
    free(local_314);
    return 2;
  }
  if (local_310 == 2) {
    __s = (char *)param_2[optind];
    pcVar8 = strchr(__s,0x3a);
    if ((pcVar8 == (char *)0x0) &&
       (pbVar9 = (byte *)strchr((char *)puVar13[1],0x3a), pbVar9 == (byte *)0x0)) {
      local_128 = pbVar9;
      uVar19 = strtol(__s,(char **)&local_128,10);
      local_2e8[0] = (ushort)uVar19;
      if (((uVar19 & 0xffff) == 0) || ((byte *)(uint)*local_128 != (byte *)0x0)) {
        uVar11 = param_2[iVar18];
        pcVar8 = "Invalid listen port specified in argument \'%s\'!\n";
      }
      else {
        local_128 = (byte *)(uint)*local_128;
        uVar19 = strtol((char *)puVar13[1],(char **)&local_128,10);
        local_2c8[0] = (ushort)uVar19;
        if (((uVar19 & 0xffff) != 0) && (*local_128 == 0)) {
          local_310 = 1;
LAB_000111a4:
          signal(0xd,(__sighandler_t)0x1);
          iVar4 = 0;
          iVar18 = 0;
          do {
            if (local_310 <= iVar4) {
              iVar4 = 0;
              puVar12 = auStack_228;
              do {
                iVar4 = iVar4 + 1;
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              } while (iVar4 != 0x20);
              iVar4 = 0;
              while (iVar18 != iVar4) {
                uVar14 = (&fStack_1a8)[1].fds_bits[iVar4 * 2];
                iVar4 = iVar4 + 1;
                uVar19 = fcntl(uVar14,3,0);
                fcntl(uVar14,4,uVar19 | 0x800);
                uVar19 = uVar14;
                if ((int)uVar14 < 0) {
                  uVar19 = uVar14 + 0x1f;
                }
                uVar10 = uVar14 & 0x1f;
                if (-1 < (int)-uVar14) {
                  uVar10 = -(-uVar14 & 0x1f);
                }
                auStack_228[(int)uVar19 >> 5] = 1 << (uVar10 & 0xff) | auStack_228[(int)uVar19 >> 5]
                ;
              }
              do {
                do {
                  iVar5 = 0;
                  puts("waiting for connection");
                  memcpy(&fStack_1a8,auStack_228,0x80);
                  iVar4 = select(fStack_1a8.fds_bits[iVar18 * 2 + 0x1e] + 1,&fStack_1a8,
                                 (fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
                  if (iVar4 < 0) {
                    perror("select");
                    for (; iVar18 != iVar5; iVar5 = iVar5 + 1) {
                      close((&fStack_1a8)[1].fds_bits[iVar5 * 2]);
                    }
                    free(pcVar17);
                    free(local_314);
                    return 0;
                  }
                  bVar22 = true;
                } while (iVar18 == 0);
                piVar7 = local_124;
                do {
                  uVar10 = piVar7[-1];
                  uVar19 = uVar10 & 0x1f;
                  uVar14 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
                  if (!bVar22) {
                    uVar14 = uVar10;
                  }
                  if (-1 < (int)-uVar10) {
                    uVar19 = -(-uVar10 & 0x1f);
                  }
                  if ((1 << (uVar19 & 0xff) & fStack_1a8.fds_bits[(int)uVar14 >> 5]) != 0) {
                    iVar5 = *piVar7;
                    uVar1 = local_2e8[iVar5];
                    iVar4 = FUN_000127a0();
                    pFVar3 = stderr;
                    if (iVar4 < 0) {
                      piVar7 = __errno_location();
                      pcVar8 = strerror(*piVar7);
                      fprintf(pFVar3,"accept: %s\n",pcVar8);
                      break;
                    }
                    uVar2 = local_2c8[iVar5];
                    printf("New connection for %d->%d, fd = %d\n",(uint)uVar1,(uint)uVar2,iVar4);
                    __arg = malloc(0x14);
                    if (__arg == (int *)0x0) {
                      close(iVar4);
                      fwrite("ERROR: Out of memory\n",1,0x15,stderr);
                      free(pcVar17);
                      return -1;
                    }
                    *__arg = iVar4;
                    __arg[1] = -1;
                    pcVar8 = (char *)0x0;
                    if (pcVar17 != (char *)0x0) {
                      pcVar8 = strdup(pcVar17);
                    }
                    __arg[2] = (int)pcVar8;
                    *(ushort *)(__arg + 4) = uVar2;
                    __arg[3] = uVar15;
                    pthread_create(&local_2ec,(pthread_attr_t *)0x0,FUN_00011754 + 1,__arg);
                    pthread_detach(local_2ec);
                  }
                  piVar7 = piVar7 + 2;
                  bVar22 = piVar7 <= local_124 + iVar18 * 2;
                } while (local_124 + iVar18 * 2 != piVar7);
              } while( true );
            }
            uVar19 = (uint)local_2e8[iVar4];
            printf("Creating listening port %d for device port %d\n",uVar19,(uint)local_2c8[iVar4]);
            if (local_314 == (char *)0x0) {
              iVar21 = iVar18 + 1;
              iVar5 = FUN_00011ebc("127.0.0.1",uVar19);
              pFVar3 = stderr;
              (&fStack_1a8)[1].fds_bits[iVar18 * 2] = iVar5;
              if (iVar5 < 0) {
                piVar7 = __errno_location();
                pcVar8 = strerror(*piVar7);
                fprintf(pFVar3,"Error creating socket for listen port %u: %s\n",uVar19,pcVar8);
                free(pcVar17);
                do {
                  close((&fStack_1a8)[1].fds_bits[iVar18 * 2]);
                  bVar22 = iVar18 != 0;
                  iVar18 = iVar18 + -1;
                } while (bVar22);
LAB_0001128e:
                return -*piVar7;
              }
              local_124[iVar18 * 2] = iVar4;
              iVar16 = iVar18 + 2;
              iVar6 = FUN_00011ebc(&DAT_00012ee4,uVar19);
              pFVar3 = stderr;
              iVar5 = iVar21 * 8;
              (&fStack_1a8)[1].fds_bits[iVar18 * 2 + 2] = iVar6;
              if (iVar6 < 0) {
                piVar7 = __errno_location();
                pcVar8 = strerror(*piVar7);
                fprintf(pFVar3,"Error creating socket for listen port %u: %s\n",uVar19,pcVar8);
                free(pcVar17);
                do {
                  iVar18 = iVar21 * 2;
                  iVar21 = iVar21 + -1;
                  close((&fStack_1a8)[1].fds_bits[iVar18]);
                } while (iVar21 != -1);
                goto LAB_0001128e;
              }
            }
            else {
              iVar21 = FUN_00011ebc(local_314,uVar19);
              pFVar3 = stderr;
              iVar5 = iVar18 << 3;
              (&fStack_1a8)[1].fds_bits[iVar18 * 2] = iVar21;
              if (iVar21 < 0) {
                piVar7 = __errno_location();
                pcVar8 = strerror(*piVar7);
                fprintf(pFVar3,"Error creating socket for listen port %u: %s\n",uVar19,pcVar8);
                free(local_314);
                free(pcVar17);
                do {
                  close((&fStack_1a8)[1].fds_bits[iVar18 * 2]);
                  bVar22 = iVar18 != 0;
                  iVar18 = iVar18 + -1;
                } while (bVar22);
                goto LAB_0001128e;
              }
              iVar16 = iVar18 + 1;
            }
            *(int *)((int)local_124 + iVar5) = iVar4;
            iVar4 = iVar4 + 1;
            iVar18 = iVar16;
          } while( true );
        }
        pcVar8 = "Invalid device port specified in argument \'%s\'!\n";
        uVar11 = puVar13[1];
      }
      goto LAB_000112e2;
    }
  }
  iVar18 = 0;
  puVar20 = puVar13;
  do {
    if (local_310 <= iVar18) goto LAB_000111a4;
    local_128 = (byte *)0x0;
    uVar19 = strtol((char *)*puVar20,(char **)&local_128,10);
    local_2e8[iVar18] = (ushort)uVar19;
    if (((uVar19 & 0xffff) == 0) || (*local_128 != 0x3a)) {
      uVar11 = *puVar20;
      pcVar8 = "Invalid listen port specified in argument \'%s\'!\n";
      goto LAB_000112e2;
    }
    uVar19 = strtol((char *)(local_128 + 1),(char **)&local_128,10);
    local_2c8[iVar18] = (ushort)uVar19;
    iVar18 = iVar18 + 1;
  } while (((uVar19 & 0xffff) != 0) && (puVar20 = puVar20 + 1, *local_128 == 0));
  pcVar8 = "Invalid device port specified in argument \'%s\'!\n";
  uVar11 = puVar13[iVar18];
LAB_000112e2:
  fprintf(stderr,pcVar8,uVar11);
  free(pcVar17);
  free(local_314);
  return -0x16;
}
