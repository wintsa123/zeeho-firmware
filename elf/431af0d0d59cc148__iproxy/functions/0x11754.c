// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、fwrite、usbmuxd_get_device_list、usbmuxd_get_device、fprintf，使用字符串 "invalid client_data provided! "，并访问全局量 LAB_00011786，根据条件分支处理。
// 名称：FUN_00011754
// 地址：0x11754
// 组件：iproxy
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001186e) */

undefined4 FUN_00011754(uint *param_1)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int **ppiVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int *local_8230;
  int *local_822c [32];
  fd_set local_81ac;
  int local_812c [65];
  ushort uStack_8028;
  undefined4 local_8026;
  undefined4 local_8022;
  undefined4 local_801e;
  undefined4 local_801a;
  undefined4 local_8016;
  undefined4 local_8012;
  undefined2 local_800e;

  local_8230 = (int *)0x0;
  if (param_1 == (uint *)0x0) {
    fwrite("invalid client_data provided!\n",1,0x1e,stderr);
    return 0;
  }
  if (param_1[2] == 0) {
    iVar2 = usbmuxd_get_device_list(&local_8230);
    if (iVar2 < 0) {
      pcVar6 = "Connecting to usbmuxd failed, terminating.";
    }
    else {
      if ((local_8230 != (int *)0x0) && (*local_8230 != 0)) {
        iVar8 = 0;
        piVar5 = local_8230;
        if (iVar2 != 0) {
          do {
            iVar8 = iVar8 + 1;
            if (piVar5[0xd] == 1) {
              iVar4 = param_1[3] << 0x1e;
joined_r0x00011986:
              if (iVar4 < 0) goto LAB_00011786;
            }
            else if (piVar5[0xd] == 2) {
              iVar4 = param_1[3] << 0x1d;
              goto joined_r0x00011986;
            }
            piVar5 = piVar5 + 0x41;
          } while (iVar2 != iVar8);
        }
        goto LAB_000118bc;
      }
      pcVar6 = "No connected device found, terminating.";
    }
  }
  else {
    iVar2 = usbmuxd_get_device(param_1[2],local_812c,param_1[3]);
    piVar5 = local_812c;
    if (0 < iVar2) {
LAB_00011786:
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        iVar8 = piVar5[0xd];
        param_1[1] = 0xffffffff;
        if (iVar8 == 2) {
          uVar12 = (uint)*(byte *)((int)piVar5 + 0x39);
          if (uVar12 == 2) {
            uStack_8028 = (ushort)*(byte *)((int)piVar5 + 0x39);
            local_8026 = *(undefined4 *)((int)piVar5 + 0x3a);
            local_801e = *(undefined4 *)((int)piVar5 + 0x42);
            local_8022 = *(undefined4 *)((int)piVar5 + 0x3e);
            local_801a = CONCAT22(local_801a._2_2_,*(undefined2 *)((int)piVar5 + 0x46));
          }
          else {
            if (uVar12 != 0x1e) {
              fprintf(stderr,"Unsupported address family 0x%02x\n",uVar12);
              uVar12 = *param_1;
              goto joined_r0x000119be;
            }
            uStack_8028 = 10;
            local_8026 = *(undefined4 *)((int)piVar5 + 0x3a);
            local_8022 = *(undefined4 *)((int)piVar5 + 0x3e);
            local_801e = *(undefined4 *)((int)piVar5 + 0x42);
            local_801a = *(undefined4 *)((int)piVar5 + 0x46);
            local_8016 = *(undefined4 *)((int)piVar5 + 0x4a);
            local_8012 = *(undefined4 *)((int)piVar5 + 0x4e);
            local_800e = *(undefined2 *)((int)piVar5 + 0x52);
          }
          local_81ac.fds_bits[0]._0_1_ = 0;
          iVar2 = FUN_00011bc0(&uStack_8028,&local_81ac,0x30);
          pFVar1 = stderr;
          if (iVar2 == 0) {
            piVar7 = __errno_location();
            iVar2 = *piVar7;
            pcVar6 = strerror(iVar2);
            fprintf(pFVar1,"Failed to convert network address: %d (%s)\n",iVar2,pcVar6);
          }
          fprintf(stdout,"Requesting connecion to NETWORK device %s (serial: %s), port %d\n",
                  (char *)&local_81ac,(char *)(piVar5 + 2),(uint)(ushort)param_1[4]);
          uVar12 = FUN_00012028(&uStack_8028,(short)param_1[4]);
          param_1[1] = uVar12;
        }
        else if (iVar8 == 1) {
          fprintf(stdout,"Requesting connecion to USB device handle %d (serial: %s), port %d\n",
                  iVar2,(char *)(piVar5 + 2),(uint)(ushort)param_1[4]);
          uVar12 = usbmuxd_connect(*piVar5,(short)param_1[4]);
          param_1[1] = uVar12;
        }
        free(local_8230);
        pFVar1 = stderr;
        uVar12 = param_1[1];
        if ((int)uVar12 < 0) {
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          fprintf(pFVar1,"Error connecting to device: %s\n",pcVar6);
LAB_00011950:
          uVar12 = *param_1;
        }
        else {
          ppiVar9 = &local_8230;
          do {
            ppiVar9 = ppiVar9 + 1;
            *ppiVar9 = (int *)0x0;
          } while (local_822c + 0x1f != ppiVar9);
          uVar10 = *param_1;
          uVar3 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
          if (((int)uVar12 >> 4 & 1U) == 0) {
            uVar3 = uVar10;
          }
          uVar11 = uVar10 & 0x1f;
          if (-1 < (int)-uVar10) {
            uVar11 = -(-uVar10 & 0x1f);
          }
          local_822c[(int)uVar3 >> 5] =
               (int *)(1 << (uVar11 & 0xff) | (uint)local_822c[(int)uVar3 >> 5]);
          local_822c[(int)uVar12 >> 5] =
               (int *)(1 << (uVar12 & 0x1f) | (uint)local_822c[(int)uVar12 >> 5]);
          while( true ) {
            memcpy(&local_81ac,local_822c,0x80);
            iVar2 = select(uVar12 + 1,&local_81ac,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
            if (iVar2 < 0) break;
            uVar3 = *param_1;
            uVar12 = uVar3 & 0x1f;
            bVar13 = uVar3 == 0;
            if (-1 < (int)-uVar3) {
              uVar12 = -(-uVar3 & 0x1f);
            }
            if ((1 << (uVar12 & 0xff) &
                local_81ac.fds_bits[(int)(uVar3 + 0x1f & (int)uVar3 >> 0x20) >> 5]) != 0) {
              uVar12 = FUN_000127c0(uVar3,&uStack_8028,0x8000,0,100);
              if ((int)uVar12 < 1) goto LAB_00011950;
              uVar3 = 0;
              do {
                iVar2 = FUN_00012868(param_1[1],(int)&uStack_8028 + uVar3,uVar12 - uVar3);
                bVar13 = true;
                uVar3 = uVar3 + iVar2;
                if (iVar2 < 1) break;
                bVar13 = uVar3 <= uVar12;
              } while ((int)uVar3 < (int)uVar12);
            }
            uVar12 = param_1[1];
            uVar3 = uVar12 & 0x1f;
            uVar10 = uVar12 + 0x1f & (int)uVar12 >> 0x20;
            if (!bVar13) {
              uVar10 = uVar12;
            }
            if (-1 < (int)-uVar12) {
              uVar3 = -(-uVar12 & 0x1f);
            }
            if ((1 << (uVar3 & 0xff) & local_81ac.fds_bits[(int)uVar10 >> 5]) != 0) {
              iVar2 = FUN_000127c0(uVar12,&uStack_8028,0x8000,0,100);
              if (iVar2 < 1) goto LAB_00011950;
              iVar8 = 0;
              do {
                iVar4 = FUN_00012868(*param_1,(int)&uStack_8028 + iVar8,iVar2 - iVar8);
                iVar8 = iVar8 + iVar4;
                if (iVar4 < 1) break;
              } while (iVar8 < iVar2);
              uVar12 = param_1[1];
            }
          }
          perror("select");
          uVar12 = *param_1;
        }
        goto joined_r0x000119be;
      }
    }
LAB_000118bc:
    pcVar6 = "No connected/matching device found, disconnecting client.";
  }
  puts(pcVar6);
  free(local_8230);
  uVar12 = *param_1;
joined_r0x000119be:
  if (0 < (int)uVar12) {
    close(uVar12);
  }
  if (0 < (int)param_1[1]) {
    close(param_1[1]);
  }
  free((void *)param_1[2]);
  free(param_1);
  return 0;
}
