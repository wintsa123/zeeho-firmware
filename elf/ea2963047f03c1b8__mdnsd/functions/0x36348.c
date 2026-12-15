// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、recv、__errno_location、strerror、d，使用字符串 "%3d: ERROR: read_msg called with transfer sta…"，并访问全局量 LAB_0003635c，根据条件分支处理。
// 名称：FUN_00036348
// 地址：0x36348
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036348(int param_1)

{
  ssize_t sVar1;
  void *pvVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  iovec local_150 [2];
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_134;
  msghdr local_f4 [3];
  sockaddr local_88 [7];

  iVar10 = *(int *)(param_1 + 0x40);
  if (iVar10 - 3U < 2) {
    iVar10 = *(int *)(param_1 + 8);
    pcVar5 = "%3d: ERROR: read_msg called with transfer state terminated or error";
LAB_0003635c:
    FUN_0003cd9c(0,pcVar5,iVar10);
  }
  else if (iVar10 == 2) {
    sVar1 = recv(*(int *)(param_1 + 8),local_88,4,0);
    if (sVar1 == 0) goto LAB_0003637a;
    if (-1 < sVar1) {
      iVar10 = *(int *)(param_1 + 8);
      pcVar5 = "%3d: ERROR: read data from a completed request";
      goto LAB_0003635c;
    }
LAB_000365ec:
    piVar3 = __errno_location();
    pcVar5 = (char *)*piVar3;
    if (pcVar5 == (char *)0xb) {
      return;
    }
    if (pcVar5 == (char *)0x4) {
      return;
    }
    uVar9 = *(undefined4 *)(param_1 + 8);
    pcVar4 = strerror((int)pcVar5);
    pcVar7 = "%3d: ERROR: read_msg errno %d (%s)";
LAB_000363e8:
    FUN_0003cd9c(0,pcVar7,uVar9,pcVar5,pcVar4);
  }
  else {
    if (iVar10 == 1) {
      uVar6 = *(uint *)(param_1 + 0x44);
      if (uVar6 < 0x1c) {
        sVar1 = recv(*(int *)(param_1 + 8),(void *)(uVar6 + param_1 + 0x48),0x1c - uVar6,0);
        if (sVar1 != 0) {
          if (sVar1 < 0) goto LAB_000365ec;
          uVar6 = sVar1 + *(int *)(param_1 + 0x44);
          *(uint *)(param_1 + 0x44) = uVar6;
          if (0x1c < uVar6) {
            iVar10 = *(int *)(param_1 + 8);
            pcVar5 = "%3d: ERROR: read_msg - read too many header bytes";
            goto LAB_0003635c;
          }
          if (uVar6 != 0x1c) {
            return;
          }
          FUN_0003ceb4(param_1 + 0x48);
          pcVar5 = *(char **)(param_1 + 0x48);
          if (pcVar5 == (char *)0x1) {
            pcVar5 = *(char **)(param_1 + 0x4c);
            if (pcVar5 < (char *)((int)&__DT_JMPREL[0x45].r_info + 1)) {
              pvVar2 = malloc((size_t)(pcVar5 + 5));
              *(void **)(param_1 + 0x68) = pvVar2;
              if (pvVar2 == (void *)0x0) {
                FUN_00036178("ERROR: malloc");
                goto LAB_0003639c;
              }
              *(void **)(param_1 + 0x6c) = pvVar2;
              *(char **)(param_1 + 0x70) = (char *)((int)pvVar2 + (int)pcVar5);
              FUN_00011e5e(pvVar2,pcVar5 + 5);
              goto LAB_00036424;
            }
            uVar9 = *(undefined4 *)(param_1 + 8);
            pcVar7 = "%3d: ERROR: read_msg: hdr.datalen %u (0x%X) > 70000";
            pcVar4 = pcVar5;
          }
          else {
            uVar9 = *(undefined4 *)(param_1 + 8);
            pcVar7 = "%3d: ERROR: client version 0x%08X daemon version 0x%08X";
            pcVar4 = (char *)0x1;
          }
          goto LAB_000363e8;
        }
LAB_0003637a:
        uVar9 = 4;
        goto LAB_0003637c;
      }
LAB_00036424:
      if (*(uint *)(param_1 + 0x44) != 0x1c) {
        return;
      }
      uVar6 = *(uint *)(param_1 + 100);
      if (uVar6 < *(uint *)(param_1 + 0x4c)) {
        local_150[0].iov_len = *(uint *)(param_1 + 0x4c) - uVar6;
        local_f4[0].msg_iov = local_150;
        local_150[0].iov_base = (void *)(*(int *)(param_1 + 0x68) + uVar6);
        local_f4[0].msg_name = (void *)0x0;
        local_f4[0].msg_namelen = 0;
        local_f4[0].msg_iovlen = 1;
        local_f4[0].msg_control = local_88;
        local_f4[0].msg_flags = 0;
        local_f4[0].msg_controllen = *(uint *)(param_1 + 0x44);
        sVar1 = recvmsg(*(int *)(param_1 + 8),local_f4,0);
        if (sVar1 == 0) goto LAB_0003637a;
        if (sVar1 < 0) goto LAB_000365ec;
        uVar8 = *(uint *)(param_1 + 0x4c);
        uVar6 = sVar1 + *(int *)(param_1 + 100);
        *(uint *)(param_1 + 100) = uVar6;
        if (uVar8 < uVar6) {
          iVar10 = *(int *)(param_1 + 8);
          pcVar5 = "%3d: ERROR: read_msg - read too many data bytes";
          goto LAB_0003635c;
        }
        if ((((0xb < local_f4[0].msg_controllen) && (local_f4[0].msg_control != (sockaddr *)0x0)) &&
            (*(int *)((char *)((int)local_f4[0].msg_control + 2) + 2) == 1)) &&
           (*(int *)((char *)((int)local_f4[0].msg_control + 2) + 6) == 1)) {
          uVar9 = *(undefined4 *)((char *)((int)local_f4[0].msg_control + 2) + 10);
          *(undefined4 *)(param_1 + 0x34) = uVar9;
          if (uVar6 < uVar8) {
            FUN_0003cd9c(0,
                         "%3d: Client(PID [%d](%s)) sent result code socket %d via SCM_RIGHTS with req->data_bytes %d < req->hdr.datalen %d"
                         ,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 0x10
                         ,uVar9,uVar6,uVar8);
            goto LAB_0003639c;
          }
        }
        if (*(int *)(param_1 + 0x44) != 0x1c) {
          return;
        }
      }
      if (*(int *)(param_1 + 100) != *(int *)(param_1 + 0x4c)) {
        return;
      }
      if ((*(int *)(param_1 + 0x84) != 0) && (*(int *)(param_1 + 0x54) != 0x3f)) {
        FUN_0003ce4c(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x70),local_f4);
        FUN_00011e5e(local_88,0x6e);
        local_88[0].sa_family = 1;
        FUN_00011df8(local_88[0].sa_data,local_f4);
        if (((uint)local_f4[0].msg_name & 0xff) != 0) {
          iVar10 = socket(1,1,0);
          *(int *)(param_1 + 0x34) = iVar10;
          if (iVar10 < 0) {
            FUN_000361a0("ERROR: socket");
          }
          else {
            iVar10 = connect(iVar10,local_88,0x6e);
            if (-1 < iVar10) goto LAB_0003659c;
            piVar3 = __errno_location();
            uVar9 = *(undefined4 *)(param_1 + 8);
            iVar10 = *piVar3;
            pcVar5 = strerror(iVar10);
            FUN_0003cd9c(0,&DAT_0004e475,uVar9,local_88[0].sa_data,iVar10,pcVar5);
            iVar10 = FUN_0003e1d8(local_88[0].sa_data,local_150);
            if (iVar10 < 0) {
              iVar10 = *piVar3;
              uVar9 = *(undefined4 *)(param_1 + 8);
              pcVar5 = strerror(iVar10);
              FUN_0003cd9c(0,&DAT_0004e4c6,uVar9,local_88[0].sa_data,iVar10,pcVar5);
            }
            else {
              FUN_0003cd9c(0,&DAT_0004e4f6,*(undefined4 *)(param_1 + 8),local_88[0].sa_data,
                           local_140,local_138,local_134);
            }
          }
          goto LAB_0003639c;
        }
        iVar10 = *(int *)(param_1 + 0x34);
        if (iVar10 == *(int *)(param_1 + 8)) {
          pcVar5 = "%3d: read_msg: ERROR failed to get errsd via SCM_RIGHTS";
          goto LAB_0003635c;
        }
LAB_0003659c:
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(1,"%3d: Result code socket %d created %08X %08X",*(undefined4 *)(param_1 + 8)
                       ,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x5c),
                       *(undefined4 *)(param_1 + 0x58));
        }
        iVar10 = *(int *)(param_1 + 0x34);
        uVar6 = fcntl(iVar10,3,0);
        iVar10 = fcntl(iVar10,4,uVar6 | 0x800);
        if (iVar10 != 0) {
          piVar3 = __errno_location();
          uVar9 = *(undefined4 *)(param_1 + 8);
          pcVar5 = (char *)*piVar3;
          pcVar4 = strerror((int)pcVar5);
          pcVar7 = "%3d: ERROR: could not set control socket to non-blocking mode errno %d (%s)";
          goto LAB_000363e8;
        }
      }
      uVar9 = 2;
      goto LAB_0003637c;
    }
    FUN_0003cd9c(0,"%3d: ERROR: read_msg called with invalid transfer state (%d)",
                 *(undefined4 *)(param_1 + 8),iVar10);
  }
LAB_0003639c:
  uVar9 = 3;
LAB_0003637c:
  *(undefined4 *)(param_1 + 0x40) = uVar9;
  return;
}
