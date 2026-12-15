// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strchr、av_find_info_tag、strtol、av_strlcpy，使用字符串 "reuse"，并访问全局量 DAT_000c75b4，根据条件分支处理。
// 名称：FUN_0009b410
// 地址：0x9b410
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0009b410(void *param_1,char *param_2,uint param_3)

{
  char *__nptr;
  addrinfo **ppaVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  addrinfo *__ai;
  int *piVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  short sVar14;
  undefined4 uVar15;
  char *pcVar16;
  int *piVar17;
  int iVar18;
  addrinfo *paVar19;
  long lVar20;
  int iVar21;
  undefined8 uVar22;
  int local_b1c;
  int local_b18;
  int local_b14;
  socklen_t local_b10;
  undefined4 local_b0c;
  undefined4 local_b08;
  undefined4 uStack_b04;
  undefined4 uStack_b00;
  undefined4 local_afc;
  sockaddr asStack_aa8 [7];
  int iStack_a2c;
  int local_a28 [31];
  int iStack_9ac;
  int local_9a8 [32];
  char acStack_928 [256];
  char *local_828 [256];
  char local_428 [1028];

  local_428[0] = '\0';
  local_428[1] = '\0';
  local_428[2] = '\0';
  local_428[3] = '\0';
  pcVar7 = local_428;
  memset(local_428 + 4,0,0x3fc);
  iVar21 = *(int *)((int)param_1 + 8);
  *(undefined4 *)((int)param_1 + 0x18) = 1;
  uVar3 = param_3 & 1;
  local_b14 = -1;
  if (*(int *)(iVar21 + 0x10) == 0) {
    if (uVar3 == 0) {
      uVar15 = 0x8000;
    }
    else {
      uVar15 = 0x10000;
    }
    *(undefined4 *)(iVar21 + 0x10) = uVar15;
  }
  pcVar4 = strchr(param_2,0x3f);
  if (pcVar4 == (char *)0x0) {
    lVar20 = *(long *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x20);
    bVar2 = true;
    iVar5 = 0;
    iVar18 = 0;
  }
  else {
    __nptr = acStack_928;
    iVar5 = av_find_info_tag(__nptr,0x100,"reuse",pcVar4);
    if (iVar5 == 0) {
      bVar2 = true;
    }
    else {
      local_828[0] = (char *)0x0;
      lVar20 = strtol(__nptr,local_828,10);
      pcVar16 = local_828[0];
      if (local_828[0] == __nptr) {
        pcVar16 = (char *)0x1;
      }
      *(long *)(iVar21 + 0x20) = lVar20;
      if (local_828[0] == __nptr) {
        *(char **)(iVar21 + 0x20) = pcVar16;
      }
      bVar2 = false;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"overrun_nonfatal",pcVar4);
    if (iVar5 != 0) {
      local_828[0] = (char *)0x0;
      lVar20 = strtol(__nptr,local_828,10);
      pcVar16 = local_828[0];
      if (local_828[0] == __nptr) {
        pcVar16 = (char *)0x1;
      }
      *(long *)(iVar21 + 0x24) = lVar20;
      if (local_828[0] == __nptr) {
        *(char **)(iVar21 + 0x24) = pcVar16;
      }
    }
    iVar5 = av_find_info_tag(__nptr,0x100,&DAT_000c75b4,pcVar4);
    if (iVar5 != 0) {
      lVar20 = strtol(__nptr,(char **)0x0,10);
      *(long *)(iVar21 + 8) = lVar20;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"udplite_coverage",pcVar4);
    if (iVar5 != 0) {
      lVar20 = strtol(__nptr,(char **)0x0,10);
      *(long *)(iVar21 + 0xc) = lVar20;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"localport",pcVar4);
    if (iVar5 != 0) {
      lVar20 = strtol(__nptr,(char **)0x0,10);
      *(long *)(iVar21 + 0x1c) = lVar20;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"pkt_size",pcVar4);
    if (iVar5 != 0) {
      lVar20 = strtol(__nptr,(char **)0x0,10);
      *(long *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x1c) = lVar20;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"buffer_size",pcVar4);
    if (iVar5 != 0) {
      lVar20 = strtol(__nptr,(char **)0x0,10);
      *(long *)(iVar21 + 0x10) = lVar20;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"connect",pcVar4);
    if (iVar5 != 0) {
      lVar20 = strtol(__nptr,(char **)0x0,10);
      *(long *)(iVar21 + 0xac) = lVar20;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,&DAT_000c760c,pcVar4);
    if (iVar5 != 0) {
      local_b14 = strtol(__nptr,(char **)0x0,10);
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"fifo_size",pcVar4);
    if (iVar5 != 0) {
      lVar20 = strtol(__nptr,(char **)0x0,10);
      *(long *)(iVar21 + 0xb0) = lVar20;
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"localaddr",pcVar4);
    if (iVar5 != 0) {
      av_strlcpy(pcVar7,__nptr,0x400);
    }
    iVar5 = av_find_info_tag(__nptr,0x100,"sources",pcVar4);
    iVar18 = 0;
    if (iVar5 != 0) {
      piVar8 = &iStack_a2c;
      iVar18 = 0;
      pcVar16 = __nptr;
      do {
        pcVar6 = strchr(pcVar16,0x2c);
        if (pcVar6 != (char *)0x0) {
          *pcVar6 = '\0';
        }
        iVar5 = av_strdup(pcVar16);
        piVar8 = piVar8 + 1;
        *piVar8 = iVar5;
        if (iVar5 == 0) {
          av_fifo_freep(iVar21 + 0xb4);
          iVar5 = 0;
          if (iVar18 == 0) {
            return 0xfffffffb;
          }
          goto LAB_0009b704;
        }
        iVar18 = iVar18 + 1;
      } while ((iVar18 != 0x20) && (pcVar16 = pcVar6 + 1, pcVar6 != (char *)0x0));
    }
    iVar9 = av_find_info_tag(__nptr,0x100,"block",pcVar4);
    iVar5 = 0;
    if (iVar9 != 0) {
      piVar8 = &iStack_9ac;
      iVar5 = 0;
      pcVar16 = __nptr;
      do {
        pcVar6 = strchr(pcVar16,0x2c);
        if (pcVar6 != (char *)0x0) {
          *pcVar6 = '\0';
        }
        iVar9 = av_strdup(pcVar16);
        piVar8 = piVar8 + 1;
        *piVar8 = iVar9;
        if (iVar9 == 0) goto LAB_0009b6fa;
        iVar5 = iVar5 + 1;
      } while ((iVar5 != 0x20) && (pcVar16 = pcVar6 + 1, pcVar6 != (char *)0x0));
    }
    if (uVar3 == 0) {
      iVar9 = av_find_info_tag(__nptr,0x100,"broadcast",pcVar4);
      if (iVar9 == 0) goto LAB_0009b78e;
      lVar11 = strtol(__nptr,(char **)0x0,10);
      lVar20 = *(long *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x20);
      *(long *)(iVar21 + 0x18) = lVar11;
    }
    else {
      iVar9 = av_find_info_tag(__nptr,0x100,"timeout",pcVar4);
      if (iVar9 == 0) {
LAB_0009b78e:
        lVar20 = *(long *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x20);
      }
      else {
        lVar20 = strtol(__nptr,(char **)0x0,10);
        *(long *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x20) = lVar20;
      }
    }
  }
  uVar22 = VectorShiftRight(CONCAT44(lVar20,lVar20),0x20);
  *(int *)(iVar21 + 0xb0) = *(int *)(iVar21 + 0xb0) * 0xbc;
  if ((int)(param_3 << 0x1e) < 0) {
    uVar15 = *(undefined4 *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x1c);
  }
  else {
    uVar15 = 0x10000;
  }
  *(undefined4 *)((int)param_1 + 0x14) = uVar15;
  *(undefined8 *)((int)param_1 + 0x28) = uVar22;
  av_url_split(0,0,0,0,local_828,0x400,&local_b1c,0,0,param_2);
  if (((uint)local_828[0] & 0xff) == 0x3f || ((uint)local_828[0] & 0xff) == 0) {
    if (uVar3 == 0) goto LAB_0009b6fa;
  }
  else {
    iVar9 = FUN_0009b31c(param_1,param_2);
    if (iVar9 < 0) goto LAB_0009b6fa;
  }
  if ((*(int *)(iVar21 + 0x14) == 0) && (iVar9 = *(int *)(iVar21 + 0x1c), iVar9 != 0)) {
    if (local_428[0] == '\0') goto LAB_0009b690;
LAB_0009b74c:
    uVar12 = *(undefined2 *)(iVar21 + 0x28);
  }
  else {
    if (*(int *)((int)param_1 + 0x10) << 0x1f < 0) {
      *(int *)(iVar21 + 0x1c) = local_b1c;
      iVar9 = local_b1c;
    }
    else {
      iVar9 = *(int *)(iVar21 + 0x1c);
    }
    if (local_428[0] != '\0') goto LAB_0009b74c;
LAB_0009b690:
    pcVar7 = *(char **)((int)DWORD_ARRAY_000100fc + iVar21 + 0x18);
    uVar12 = *(undefined2 *)(iVar21 + 0x28);
    if (*pcVar7 == '\0') {
      pcVar7 = (char *)0x0;
    }
  }
  __ai = (addrinfo *)FUN_0009b108(pcVar7,iVar9,uVar12,1);
  paVar19 = __ai;
  if (__ai != (addrinfo *)0x0) {
    while( true ) {
      uVar15 = 0x88;
      if (*(int *)(iVar21 + 0xc) == 0) {
        uVar15 = 0;
      }
      iVar9 = FUN_00070374(paVar19->ai_family,2,uVar15);
      if (iVar9 != -1) break;
      piVar8 = __errno_location();
      av_strerror(-*piVar8,asStack_aa8,100);
      av_log(0,0x10,"%s: %s\n","socket",asStack_aa8);
      ppaVar1 = &paVar19->ai_next;
      paVar19 = *ppaVar1;
      if (*ppaVar1 == (addrinfo *)0x0) goto LAB_0009b6f4;
    }
    if (iVar9 < 0) goto LAB_0009b6f4;
    memcpy(asStack_aa8,paVar19->ai_addr,paVar19->ai_addrlen);
    local_b10 = paVar19->ai_addrlen;
    freeaddrinfo(__ai);
    memcpy((void *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x24),asStack_aa8,0x80);
    if (*(int *)(iVar21 + 0x20) == 0) {
      if (*(int *)(iVar21 + 0x14) == 0) {
        bVar2 = false;
      }
      if (bVar2) goto LAB_0009b980;
    }
    else {
LAB_0009b980:
      *(undefined4 *)(iVar21 + 0x20) = 1;
      iVar10 = setsockopt(iVar9,1,2,(undefined4 *)(iVar21 + 0x20),4);
      if (iVar10 != 0) goto LAB_0009b99a;
    }
    if ((*(int *)(iVar21 + 0x18) != 0) &&
       (iVar10 = setsockopt(iVar9,1,6,(void *)(iVar21 + 0x18),4), iVar10 != 0)) goto LAB_0009b99a;
    if (*(int *)(iVar21 + 0xc) != 0) {
      iVar10 = setsockopt(iVar9,0x88,10,(void *)(iVar21 + 0xc),4);
      if (iVar10 != 0) {
        av_log(param_1,0x18,"socket option UDPLITE_SEND_CSCOV not available");
      }
      iVar10 = setsockopt(iVar9,0x88,0xb,(void *)(iVar21 + 0xc),4);
      if (iVar10 != 0) {
        av_log(param_1,0x18,"socket option UDPLITE_RECV_CSCOV not available");
      }
    }
    if (-1 < local_b14) {
      local_b14 = local_b14 << 2;
      iVar10 = setsockopt(iVar9,0,1,&local_b14,4);
      if (iVar10 != 0) goto LAB_0009b99a;
    }
    if ((((*(int *)(iVar21 + 0x14) == 0) || (*(int *)((int)param_1 + 0x10) << 0x1e < 0)) ||
        (iVar10 = bind(iVar9,(sockaddr *)(iVar21 + 0x28),local_b10), iVar10 < 0)) &&
       (iVar10 = bind(iVar9,asStack_aa8,local_b10), iVar10 < 0)) {
      piVar8 = __errno_location();
      av_strerror(-*piVar8,&local_b0c,100);
      av_log(param_1,0x10,"%s: %s\n","bind failed",&local_b0c);
      goto LAB_0009b99a;
    }
    local_b10 = 0x80;
    getsockname(iVar9,asStack_aa8,&local_b10);
    iVar10 = getnameinfo(asStack_aa8,local_b10,(char *)0x0,0,(char *)&local_b0c,0xd,2);
    if (iVar10 == 0) {
      lVar20 = strtol((char *)&local_b0c,(char **)0x0,10);
    }
    else {
      pcVar7 = gai_strerror(iVar10);
      av_log(0,0x10,"getnameinfo: %s\n",pcVar7);
      lVar20 = -1;
    }
    *(long *)(iVar21 + 0x1c) = lVar20;
    if (*(int *)(iVar21 + 0x14) != 0) {
      iVar10 = *(int *)((int)param_1 + 0x10);
      if (iVar10 << 0x1e < 0) {
        sVar14 = *(short *)(iVar21 + 0x28);
        local_b0c = *(undefined4 *)(iVar21 + 8);
        if (sVar14 == 2) {
          iVar10 = setsockopt(iVar9,0,0x21,&local_b0c,4);
          if (iVar10 < 0) {
            FUN_0009ad38(0,0x10,"setsockopt(IP_MULTICAST_TTL)");
            goto LAB_0009b99a;
          }
          sVar14 = *(short *)(iVar21 + 0x28);
        }
        if ((sVar14 == 10) && (iVar10 = setsockopt(iVar9,0x29,0x12,&local_b0c,4), iVar10 < 0)) {
          FUN_0009ad38(0,0x10,"setsockopt(IPV6_MULTICAST_HOPS)");
          goto LAB_0009b99a;
        }
        iVar10 = *(int *)((int)param_1 + 0x10);
      }
      if (iVar10 << 0x1f < 0) {
        if (iVar18 == 0) {
          sVar14 = *(short *)(iVar21 + 0x28);
          if (sVar14 == 2) {
            local_b08 = *(undefined4 *)((int)DWORD_ARRAY_000100fc + iVar21 + 0x28);
            local_b0c = *(undefined4 *)(iVar21 + 0x2c);
            iVar10 = setsockopt(iVar9,0,0x23,&local_b0c,8);
            if (iVar10 < 0) {
              FUN_0009ad38(0,0x10,"setsockopt(IP_ADD_MEMBERSHIP)");
              goto LAB_0009b99a;
            }
            sVar14 = *(short *)(iVar21 + 0x28);
          }
          if (sVar14 == 10) {
            local_b0c = *(undefined4 *)(iVar21 + 0x30);
            local_b08 = *(undefined4 *)(iVar21 + 0x34);
            uStack_b04 = *(undefined4 *)(iVar21 + 0x38);
            uStack_b00 = *(undefined4 *)(iVar21 + 0x3c);
            local_afc = 0;
            iVar10 = setsockopt(iVar9,0x29,0x14,&local_b0c,0x14);
            if (iVar10 < 0) {
              FUN_0009ad38(0,0x10,"setsockopt(IPV6_ADD_MEMBERSHIP)");
              goto LAB_0009b99a;
            }
          }
          if (iVar5 == 0) goto LAB_0009b8c2;
          uVar13 = *(undefined4 *)(iVar21 + 0xa8);
          piVar8 = local_9a8;
          uVar15 = 0;
          iVar10 = iVar5;
        }
        else {
          if (iVar5 != 0) {
            av_log(param_1,0x10,
                   "Simultaneously including and excluding multicast sources is not supported\n");
            goto LAB_0009b99a;
          }
          piVar8 = local_a28;
          uVar15 = 1;
          uVar13 = *(undefined4 *)(iVar21 + 0xa8);
          iVar10 = iVar18;
        }
        iVar10 = FUN_0009b19c(iVar9,iVar21 + 0x28,uVar13,piVar8,iVar10,uVar15);
        if (iVar10 < 0) goto LAB_0009b99a;
      }
    }
LAB_0009b8c2:
    if (uVar3 == 0) {
      local_b18 = *(int *)(iVar21 + 0x10);
      iVar10 = setsockopt(iVar9,1,7,&local_b18,4);
      if (iVar10 < 0) {
        piVar8 = __errno_location();
        av_strerror(-*piVar8,&local_b0c,100);
        av_log(param_1,0x10,"%s: %s\n","setsockopt(SO_SNDBUF)",&local_b0c);
        goto LAB_0009b99a;
      }
    }
    else {
      local_b18 = *(int *)(iVar21 + 0x10);
      iVar10 = setsockopt(iVar9,1,8,&local_b18,4);
      if (iVar10 < 0) {
        piVar8 = __errno_location();
        av_strerror(-*piVar8,&local_b0c,100);
        av_log(param_1,0x18,"%s: %s\n","setsockopt(SO_RECVBUF)",&local_b0c);
      }
      local_b10 = 4;
      iVar10 = getsockopt(iVar9,1,8,&local_b18,&local_b10);
      if (iVar10 < 0) {
        piVar8 = __errno_location();
        av_strerror(-*piVar8,&local_b0c,100);
        av_log(param_1,0x18,"%s: %s\n","getsockopt(SO_RCVBUF)",&local_b0c);
      }
      else {
        av_log(param_1,0x30,"end receive buffer size reported is %d\n",local_b18);
        if (local_b18 < *(int *)(iVar21 + 0x10)) {
          av_log(param_1,0x18,
                 "attempted to set receive buffer to size %d but it only ended up set as %d",
                 *(int *)(iVar21 + 0x10),local_b18);
        }
      }
      ff_socket_nonblock(iVar9,1);
    }
    if ((*(int *)(iVar21 + 0xac) == 0) ||
       (iVar10 = connect(iVar9,(sockaddr *)(iVar21 + 0x28),*(socklen_t *)(iVar21 + 0xa8)),
       iVar10 == 0)) {
      piVar8 = local_a28;
      if (iVar18 != 0) {
        do {
          piVar17 = piVar8 + 1;
          av_freep(piVar8);
          piVar8 = piVar17;
        } while (local_a28 + iVar18 != piVar17);
      }
      piVar8 = local_9a8;
      if (iVar5 != 0) {
        do {
          piVar17 = piVar8 + 1;
          av_freep(piVar8);
          piVar8 = piVar17;
        } while (local_9a8 + iVar5 != piVar17);
      }
      *(int *)(iVar21 + 4) = iVar9;
      if (uVar3 == 0) {
        return 0;
      }
      if (*(int *)(iVar21 + 0xb0) == 0) {
        return 0;
      }
      uVar15 = av_fifo_alloc(*(int *)(iVar21 + 0xb0));
      *(undefined4 *)(iVar21 + 0xb4) = uVar15;
      iVar10 = pthread_mutex_init((pthread_mutex_t *)(iVar21 + 0xc0),(pthread_mutexattr_t *)0x0);
      if (iVar10 == 0) {
        iVar10 = pthread_cond_init((pthread_cond_t *)(iVar21 + 0xd8),(pthread_condattr_t *)0x0);
        if (iVar10 == 0) {
          iVar10 = pthread_create((pthread_t *)(iVar21 + 0xbc),(pthread_attr_t *)0x0,
                                  FUN_0009afa8 + 1,param_1);
          if (iVar10 == 0) {
            *(undefined4 *)(iVar21 + 0x108) = 1;
            return 0;
          }
          pcVar7 = strerror(iVar10);
          av_log(param_1,0x10,"pthread_create failed : %s\n",pcVar7);
          pthread_cond_destroy((pthread_cond_t *)(iVar21 + 0xd8));
        }
        else {
          pcVar7 = strerror(iVar10);
          av_log(param_1,0x10,"pthread_cond_init failed : %s\n",pcVar7);
        }
        pthread_mutex_destroy((pthread_mutex_t *)(iVar21 + 0xc0));
      }
      else {
        pcVar7 = strerror(iVar10);
        av_log(param_1,0x10,"pthread_mutex_init failed : %s\n",pcVar7);
      }
    }
    else {
      piVar8 = __errno_location();
      av_strerror(-*piVar8,&local_b0c,100);
      av_log(param_1,0x10,"%s: %s\n","connect",&local_b0c);
    }
LAB_0009b99a:
    close(iVar9);
  }
LAB_0009b6fa:
  av_fifo_freep(iVar21 + 0xb4);
  if (iVar18 != 0) {
LAB_0009b704:
    piVar8 = local_a28;
    iVar21 = 0;
    do {
      iVar21 = iVar21 + 1;
      av_freep(piVar8);
      piVar8 = piVar8 + 1;
    } while (iVar21 < iVar18);
  }
  if (iVar5 != 0) {
    piVar8 = local_9a8;
    do {
      piVar17 = piVar8 + 1;
      av_freep(piVar8);
      piVar8 = piVar17;
    } while (piVar17 != local_9a8 + iVar5);
  }
  return 0xfffffffb;
LAB_0009b6f4:
  freeaddrinfo(__ai);
  goto LAB_0009b6fa;
}
