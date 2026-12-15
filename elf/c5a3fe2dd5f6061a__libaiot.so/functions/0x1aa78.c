// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00038594、signal、getaddrinfo、socket、fcntl，使用字符串 "connect error, errno: %d "，并访问全局量 LAB_0001ac68，根据条件分支处理。
// 名称：FUN_0001aa78
// 地址：0x1aa78
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0001aa78(char *param_1,uint param_2,int param_3,int param_4,uint param_5,uint *param_6)

{
  char *pcVar1;
  int iVar2;
  sockaddr *psVar3;
  int *piVar4;
  char extraout_r1;
  char *pcVar5;
  __fd_mask *p_Var6;
  socklen_t __len;
  uint uVar7;
  addrinfo *paVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  addrinfo *local_f0;
  socklen_t local_ec;
  char local_e8 [8];
  timeval local_e0;
  short local_d8;
  ushort local_d6;
  addrinfo local_c8;
  uint local_a8;
  undefined2 local_a4;

  local_c8.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_c8.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_c8.ai_next = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_ec = 4;
  local_e8[0] = '\0';
  local_e8[1] = '\0';
  local_e8[2] = '\0';
  local_e8[3] = '\0';
  local_e8[4] = '\0';
  local_e8[5] = '\0';
  local_f0 = (addrinfo *)0x0;
  local_c8.ai_addrlen = 0;
  local_c8.ai_family = 0;
  local_c8.ai_flags = 0;
  local_a8 = 0;
  local_a4 = 0;
  uVar7 = 0;
  local_c8.ai_socktype = param_3;
  local_c8.ai_protocol = param_4;
  do {
    uVar10 = uVar7;
    FUN_00038594(param_2,10,param_3);
    param_3 = (int)((ulonglong)param_2 * 0xcccccccd);
    *(char *)((int)&local_a8 + uVar10) = extraout_r1 + '0';
    bVar11 = 9 < param_2;
    uVar7 = uVar10 + 1 & 0xff;
    param_2 = ((uint)((ulonglong)param_2 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3;
  } while (bVar11);
  uVar7 = 0;
  pcVar5 = local_e8 + uVar10;
  do {
    bVar11 = uVar10 != uVar7;
    pcVar1 = (char *)((int)&local_a8 + uVar7);
    uVar7 = uVar7 + 1 & 0xff;
    *pcVar5 = *pcVar1;
    pcVar5 = pcVar5 + -1;
  } while (bVar11);
  signal(0xd,(__sighandler_t)0x1);
  iVar2 = getaddrinfo(param_1,local_e8,&local_c8,&local_f0);
  if (iVar2 == 0) {
    iVar2 = 0;
    for (paVar8 = local_f0; paVar8 != (addrinfo *)0x0; paVar8 = paVar8->ai_next) {
      uVar7 = socket(paVar8->ai_family,paVar8->ai_socktype,paVar8->ai_protocol);
      if (-1 < (int)uVar7) {
        iVar2 = fcntl(uVar7,3);
        if ((iVar2 == -1) || (iVar2 = fcntl(uVar7,4,0x800), iVar2 == -1)) {
          iVar2 = connect(uVar7,paVar8->ai_addr,paVar8->ai_addrlen);
          if (iVar2 != 0) goto LAB_0001ac68;
        }
        else {
          iVar2 = 0;
          p_Var6 = (__fd_mask *)&local_a8;
          do {
            iVar2 = iVar2 + 1;
            *p_Var6 = 0;
            p_Var6 = p_Var6 + 1;
          } while (iVar2 != 0x20);
          iVar9 = (int)uVar7 >> 5;
          __len = paVar8->ai_addrlen;
          psVar3 = paVar8->ai_addr;
          uVar10 = 1 << (uVar7 & 0x1f);
          (&local_a8)[iVar9] = (&local_a8)[iVar9] | uVar10;
          local_e0.tv_sec = param_5 / 1000;
          local_e0.tv_usec = (param_5 % 1000) * 1000;
          iVar2 = connect(uVar7,psVar3,__len);
          if (iVar2 != 0) {
            piVar4 = __errno_location();
            if (*piVar4 == 0x73) {
              iVar2 = select(uVar7 + 1,(fd_set *)0x0,(fd_set *)&local_a8,(fd_set *)0x0,&local_e0);
              if (iVar2 != 0) {
                if (-1 < iVar2) {
                  if ((uVar10 & (&local_a8)[iVar9]) == 0) goto LAB_0001ac6c;
                  iVar2 = connect(uVar7,paVar8->ai_addr,paVar8->ai_addrlen);
                  if ((iVar2 == 0) || (*piVar4 == 0x6a)) goto LAB_0001ab8a;
                }
                goto LAB_0001ac68;
              }
              iVar2 = -0x315;
            }
            else {
LAB_0001ac68:
              iVar2 = -0xf10;
            }
LAB_0001ac6c:
            close(uVar7);
            piVar4 = __errno_location();
            FUN_0001a44a("connect error, errno: %d\n",*piVar4);
            goto LAB_0001ab6e;
          }
        }
LAB_0001ab8a:
        *param_6 = uVar7;
        goto LAB_0001ab8c;
      }
      FUN_0001a44a("create socket error\n");
      iVar2 = -0xf0c;
LAB_0001ab6e:
    }
    if (-1 < iVar2) {
LAB_0001ab8c:
      FUN_0001a44a("success to establish tcp, fd=%d\n",*param_6);
      psVar3 = memset(&local_d8,0,local_ec);
      iVar2 = getsockname(*param_6,psVar3,&local_ec);
      if (iVar2 == 0) {
        iVar2 = 0;
        if (local_d8 == 2) {
          FUN_0001a44a("local port: %u\n",local_d6 << 8 | local_d6 >> 8);
        }
      }
      else {
        iVar2 = 0;
      }
      goto LAB_0001ab46;
    }
  }
  else {
    iVar2 = -0xf0b;
  }
  FUN_0001a44a("fail to establish tcp\n");
LAB_0001ab46:
  if (local_f0 != (addrinfo *)0x0) {
    freeaddrinfo(local_f0);
  }
  return iVar2;
}
