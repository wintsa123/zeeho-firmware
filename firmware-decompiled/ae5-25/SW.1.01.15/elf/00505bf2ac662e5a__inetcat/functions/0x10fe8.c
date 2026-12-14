// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、getopt_long、libusbmuxd_set_debug_level、FUN_000114a8、fwrite，使用字符串 "dhu:lnv"，并访问全局量 DAT_000126c0，按多分支选择处理路径。
// 名称：FUN_00010fe8
// 地址：0x10fe8
// 组件：inetcat
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fe8(int param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  char *__s;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  size_t sVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  bool bVar11;
  int *local_1298;
  undefined1 auStack_1294 [112];
  uint local_1224 [32];
  fd_set local_11a4;
  int local_1124 [13];
  int local_10f0;
  undefined1 local_1020 [4096];

  memcpy(auStack_1294,&DAT_000126c0,0x70);
  pcVar10 = (char *)0x0;
  while (iVar2 = getopt_long(param_1,param_2,"dhu:lnv",auStack_1294,0), __s = optarg, iVar2 != -1) {
    switch(iVar2) {
    case 100:
      DAT_000230f8 = DAT_000230f8 + 1;
      libusbmuxd_set_debug_level();
      break;
    default:
      goto switchD_0001103c_caseD_65;
    case 0x68:
      FUN_000114a8(*param_2,0);
      return 0;
    case 0x6c:
      DAT_000230fc = DAT_000230fc | 2;
      break;
    case 0x6e:
      DAT_000230fc = DAT_000230fc | 4;
      break;
    case 0x75:
      if (*optarg == '\0') {
        fwrite("ERROR: UDID must not be empty!\n",1,0x1f,stderr);
        FUN_000114a8(*param_2,1);
        return 2;
      }
      free(pcVar10);
      pcVar10 = strdup(__s);
      break;
    case 0x76:
      printf("%s %s\n","inetcat","2.0.2");
      return 0;
    }
  }
  if (DAT_000230fc == 0) {
    DAT_000230fc = 2;
  }
  if (param_1 - optind < 1) {
switchD_0001103c_caseD_65:
    FUN_000114a8(*param_2,1);
    return 2;
  }
  uVar3 = strtol((char *)param_2[optind],(char **)0x0,10);
  if (uVar3 == 0) {
    fwrite("Invalid device_port specified!\n",1,0x1f,stderr);
    return 0xffffffea;
  }
  signal(0xd,(__sighandler_t)0x1);
  local_1298 = (int *)0x0;
  if (pcVar10 == (char *)0x0) {
    iVar2 = usbmuxd_get_device_list(&local_1298);
    if (iVar2 < 0) {
      puts("Connecting to usbmuxd failed, terminating.");
      free(local_1298);
      return 1;
    }
    if ((local_1298 == (int *)0x0) || (*local_1298 == 0)) {
      sVar6 = 0x28;
      pcVar10 = "No connected device found, terminating.\n";
      goto LAB_00011180;
    }
    iVar5 = 0;
    piVar4 = local_1298;
    while (bVar11 = iVar5 != iVar2, iVar5 = iVar5 + 1, bVar11) {
      if (piVar4[0xd] == 1) {
        if ((DAT_000230fc & 2) != 0) {
          local_1124[0] = *piVar4;
          if (local_1124[0] != 0) goto LAB_000111de;
          break;
        }
      }
      else if ((piVar4[0xd] == 2) && ((DAT_000230fc & 4) != 0)) {
        if (*piVar4 != 0) goto LAB_000112d8;
        break;
      }
      piVar4 = piVar4 + 0x41;
    }
  }
  else {
    iVar2 = usbmuxd_get_device(pcVar10,local_1124,DAT_000230fc);
    if ((0 < iVar2) && (local_1124[0] != 0)) {
      if (local_10f0 == 2) {
        piVar4 = local_1124;
LAB_000112d8:
        local_11a4.fds_bits[7] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_11a4.fds_bits[0]._0_2_ = 0;
        local_11a4.fds_bits[0]._2_2_ = 0;
        local_11a4.fds_bits[1]._0_2_ = (undefined2)local_11a4.fds_bits[7];
        local_11a4.fds_bits[5]._0_2_ = (undefined2)local_11a4.fds_bits[1];
        local_11a4.fds_bits[1]._2_2_ = (undefined2)((uint)local_11a4.fds_bits[7] >> 0x10);
        local_11a4.fds_bits[5]._2_2_ = local_11a4.fds_bits[1]._2_2_;
        local_11a4.fds_bits[2]._0_2_ =
             (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_11a4.fds_bits[2]._2_2_ =
             (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
        local_11a4.fds_bits[3]._0_2_ =
             (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_11a4.fds_bits[3]._2_2_ =
             (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10);
        local_11a4.fds_bits[4]._0_2_ = 0;
        local_11a4.fds_bits[4]._2_2_ = 0;
        local_11a4.fds_bits[6]._0_2_ = 0;
        local_11a4.fds_bits[6]._2_2_ = 0;
        uVar8 = (uint)*(byte *)((int)piVar4 + 0x39);
        if (uVar8 == 2) {
          local_11a4.fds_bits[0]._0_2_ = (ushort)*(byte *)((int)piVar4 + 0x39);
          local_11a4.fds_bits[0]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3a);
          local_11a4.fds_bits[1]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3a) >> 0x10);
          local_11a4.fds_bits[2]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x42);
          local_11a4.fds_bits[3]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x42) >> 0x10);
          local_11a4.fds_bits[1]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3e);
          local_11a4.fds_bits[2]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3e) >> 0x10);
          local_11a4.fds_bits[3]._2_2_ = *(undefined2 *)((int)piVar4 + 0x46);
        }
        else {
          if (uVar8 != 0x1e) {
            fprintf(stderr,"Unsupported address family 0x%02x\n",uVar8);
            free(local_1298);
            return 1;
          }
          local_11a4.fds_bits[0]._0_2_ = 10;
          local_11a4.fds_bits[0]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3a);
          local_11a4.fds_bits[1]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3a) >> 0x10);
          local_11a4.fds_bits[1]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3e);
          local_11a4.fds_bits[2]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3e) >> 0x10);
          local_11a4.fds_bits[2]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x42);
          local_11a4.fds_bits[3]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x42) >> 0x10);
          local_11a4.fds_bits[3]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x46);
          local_11a4.fds_bits[4]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x46) >> 0x10);
          local_11a4.fds_bits[5]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x4e);
          local_11a4.fds_bits[6]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x4e) >> 0x10);
          local_11a4.fds_bits[4]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x4a);
          local_11a4.fds_bits[5]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x4a) >> 0x10);
          local_11a4.fds_bits[6]._2_2_ = *(undefined2 *)((int)piVar4 + 0x52);
        }
        local_1020[0] = 0;
        iVar2 = FUN_000115c8(&local_11a4,local_1020,0x30);
        pFVar1 = stderr;
        if (iVar2 == 0) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          pcVar10 = strerror(iVar2);
          fprintf(pFVar1,"Failed to convert network address: %d (%s)\n",iVar2,pcVar10);
        }
        uVar3 = FUN_00011a30(&local_11a4,uVar3 & 0xffff);
      }
      else {
        if (local_10f0 != 1) {
          free(local_1298);
          goto LAB_0001113c;
        }
LAB_000111de:
        uVar3 = usbmuxd_connect(local_1124[0],uVar3 & 0xffff);
      }
      free(local_1298);
      if (-1 < (int)uVar3) {
        iVar2 = 0;
        puVar7 = local_1224;
        do {
          iVar2 = iVar2 + 1;
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        } while (iVar2 != 0x20);
        iVar2 = (int)uVar3 >> 5;
        local_1224[0] = local_1224[0] | 1;
        uVar8 = 1 << (uVar3 & 0x1f);
        local_1224[iVar2] = local_1224[iVar2] | uVar8;
LAB_00011228:
        memcpy(&local_11a4,local_1224,0x80);
        iVar5 = select(uVar3 + 1,&local_11a4,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
        if (-1 < iVar5) {
          if (-1 < CONCAT22(local_11a4.fds_bits[0]._2_2_,(ushort)local_11a4.fds_bits[0]) << 0x1f)
          goto LAB_0001124c;
          sVar6 = FUN_00011508(0,local_1020);
          if (sVar6 != 0) {
            write(uVar3,local_1020,sVar6);
            goto LAB_0001124c;
          }
          goto LAB_000112bc;
        }
        perror("select");
        uVar9 = 1;
LAB_0001128e:
        close(uVar3);
        return uVar9;
      }
LAB_0001113c:
      pFVar1 = stderr;
      piVar4 = __errno_location();
      pcVar10 = strerror(*piVar4);
      fprintf(pFVar1,"Error connecting to device: %s\n",pcVar10);
      return 1;
    }
  }
  pcVar10 = "No connected/matching device found, disconnecting client.\n";
  sVar6 = 0x3a;
LAB_00011180:
  fwrite(pcVar10,1,sVar6,stderr);
  free(local_1298);
  return 1;
LAB_0001124c:
  if ((uVar8 & local_11a4.fds_bits[iVar2]) != 0) {
    sVar6 = FUN_00011508(uVar3,local_1020);
    if (sVar6 == 0) {
LAB_000112bc:
      uVar9 = 0;
      goto LAB_0001128e;
    }
    write(1,local_1020,sVar6);
  }
  goto LAB_00011228;
}
