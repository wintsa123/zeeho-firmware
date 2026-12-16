// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001826c、opendir、FUN_00013230、readdir、closedir，使用字符串 "/dev/bus/usb"，并访问全局量 LAB_0001a746，根据条件分支处理。
// 名称：FUN_0001a1f0
// 地址：0x1a1f0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0001a1f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  DIR *pDVar3;
  dirent *pdVar4;
  int iVar5;
  ushort **ppuVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  undefined1 local_1c4 [4];
  undefined1 local_1c0 [4];
  undefined1 auStack_1bc [4];
  undefined4 local_1b8;
  undefined4 local_1b4;
  utsname uStack_1b0;

  pcVar11 = "/dev/bus/usb";
  iVar1 = FUN_0001826c("/dev/bus/usb");
  if (iVar1 == 0) {
    pcVar11 = "/proc/bus/usb";
    iVar1 = FUN_0001826c("/proc/bus/usb");
    if (iVar1 == 0) {
      pDVar3 = opendir("/dev");
      if (pDVar3 == (DIR *)0x0) {
LAB_0001a746:
        DAT_00030244 = (char *)0x0;
        FUN_00013230(param_1,1,"op_init","could not find usbfs");
        return -99;
      }
      do {
        pdVar4 = readdir(pDVar3);
        if (pdVar4 == (dirent *)0x0) {
          closedir(pDVar3);
          goto LAB_0001a746;
        }
        iVar1 = __isoc99_sscanf(pdVar4->d_name,"usbdev%d.%d",auStack_1bc,&uStack_1b0);
      } while (iVar1 != 2);
      FUN_00013230(0,4,"_is_usbdev_entry","found: %s",pdVar4->d_name);
      pcVar11 = "/dev";
      DAT_00030240 = 1;
      closedir(pDVar3);
    }
  }
  FUN_00013230(0,4,"find_usbfs_path","found usbfs at %s",pcVar11);
  DAT_00030244 = pcVar11;
  if (DAT_000301dc == 0xffffffff) {
    iVar1 = clock_gettime(1,(timespec *)&uStack_1b0);
    if (iVar1 != 0) {
      piVar10 = __errno_location();
      FUN_00013230(0,4,"find_monotonic_clock","monotonic clock doesn\'t work, errno %d",*piVar10);
    }
    DAT_000301dc = (uint)(iVar1 == 0);
  }
  iVar1 = uname(&uStack_1b0);
  if (iVar1 < 0) {
    piVar10 = __errno_location();
    FUN_00013230(param_1,1,"get_kernel_version","uname failed, errno %d",*piVar10);
    return -99;
  }
  pcVar11 = uStack_1b0.release;
  iVar1 = __isoc99_sscanf(pcVar11,"%d.%d.%d",auStack_1bc,&local_1b8,&local_1b4);
  if (iVar1 < 1) {
    FUN_00013230(param_1,1,"get_kernel_version","failed to parse uname release \'%s\'",pcVar11);
    return -99;
  }
  if (iVar1 == 1) {
    local_1b8 = 0xffffffff;
LAB_0001a5da:
    local_1b4 = 0xffffffff;
  }
  else if (iVar1 == 2) goto LAB_0001a5da;
  FUN_00013230(0,4,"get_kernel_version","reported kernel version is %s",pcVar11);
  if (DAT_000301d4 == -1) {
    DAT_000301d4 = FUN_0001829c(auStack_1bc,2,6,0x17);
  }
  if (DAT_000301e0 == -1) {
    DAT_000301e0 = FUN_0001829c(auStack_1bc,2,6,0x20);
  }
  if (DAT_000301e0 != 0) {
    FUN_00013230(0,4,"op_init","bulk continuation flag supported",pcVar11);
  }
  if (DAT_000301e4 == -1) {
    DAT_000301e4 = FUN_0001829c(auStack_1bc,2,6,0x1f);
  }
  if (DAT_000301e4 != 0) {
    FUN_00013230(0,4,"op_init","zero length packet flag supported",pcVar11);
  }
  if (DAT_00030248 == 0) {
    iVar1 = FUN_0001829c(auStack_1bc,3,10);
    if (iVar1 == 0) {
      iVar1 = FUN_0001829c(auStack_1bc,2,6,0x12);
      if (iVar1 == 0) {
        DAT_00030248 = 0x3ff;
      }
      else {
        DAT_00030248 = 0x2000;
      }
    }
    else {
      DAT_00030248 = 0xc000;
    }
  }
  iVar1 = DAT_00030248;
  FUN_00013230(0,4,"op_init","max iso packet length is (likely) %u bytes",DAT_00030248);
  if (DAT_000301d0 == -1) {
    DAT_000301d0 = FUN_0001829c(auStack_1bc,2,6,0x1a);
  }
  iVar5 = DAT_000301d0;
  if (DAT_000301d8 == -1) {
    DAT_000301d8 = FUN_0001829c(auStack_1bc,2,6,0x16);
  }
  iVar8 = DAT_000301d8;
  if (iVar5 != 0 || DAT_000301d8 != 0) {
    iVar2 = __xstat(3,"/sys/bus/usb/devices",(stat *)&uStack_1b0);
    if ((iVar2 == 0) && ((uStack_1b0.sysname._16_4_ & 0xf000) == 0x4000)) {
      if (iVar8 != 0) {
        FUN_00013230(0,4,"op_init","sysfs can relate devices",iVar1);
        iVar5 = DAT_000301d0;
      }
      if (iVar5 != 0) {
        FUN_00013230(0,4,"op_init","sysfs has complete descriptors");
      }
    }
    else {
      FUN_00013230(param_1,2,"op_init","sysfs not mounted",iVar1);
      DAT_000301d8 = 0;
      DAT_000301d0 = 0;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003024c);
  if ((DAT_00030264 == 0) && (iVar1 = FUN_0001b0f8(), iVar1 != 0)) {
    FUN_00013230(param_1,1,"op_init","error starting hotplug event monitor");
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
    if (DAT_000301d8 == 0) {
      pDVar3 = opendir(DAT_00030244);
      if (pDVar3 != (DIR *)0x0) {
        iVar1 = 0;
LAB_0001a40e:
        do {
          pdVar4 = readdir(pDVar3);
          while( true ) {
            if (pdVar4 == (dirent *)0x0) {
              closedir(pDVar3);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
              if (iVar1 == 0) goto LAB_0001a568;
              goto LAB_0001a4a6;
            }
            if (pdVar4->d_name[0] == '.') goto LAB_0001a40e;
            pcVar11 = pdVar4->d_name;
            if (DAT_00030240 == 0) break;
            iVar5 = __isoc99_sscanf(pcVar11,"usbdev%d.%d",local_1c4,local_1c0);
            if (iVar5 != 2) goto LAB_0001a40e;
            FUN_00013230(0,4,"_is_usbdev_entry","found: %s",pcVar11);
            iVar1 = FUN_00019c68(param_1,local_1c4[0],local_1c0[0],0);
            if (-1 < iVar1) goto LAB_0001a40e;
            FUN_00013230(0,4,"usbfs_get_device_list","failed to enumerate dir entry %s",pcVar11);
            pdVar4 = readdir(pDVar3);
          }
          uVar9 = strtol(pcVar11,(char **)0x0,10);
          if (uVar9 == 0) {
            FUN_00013230(0,4,"usbfs_get_device_list","unknown dir entry %s",pcVar11);
          }
          else {
            iVar1 = FUN_0001a0e0(param_1,uVar9 & 0xff);
            if (iVar1 < 0) {
              closedir(pDVar3);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
              goto LAB_0001a4a6;
            }
          }
        } while( true );
      }
      piVar10 = __errno_location();
      iVar1 = -1;
      FUN_00013230(param_1,1,"usbfs_get_device_list","opendir buses failed errno=%d",*piVar10);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
    }
    else {
      pDVar3 = opendir("/sys/bus/usb/devices");
      if (pDVar3 == (DIR *)0x0) {
        piVar10 = __errno_location();
        iVar1 = -1;
        FUN_00013230(param_1,1,"sysfs_get_device_list","opendir devices failed errno=%d",*piVar10);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
      }
      else {
        iVar5 = 0;
        iVar1 = 0;
LAB_0001a4dc:
        pdVar4 = readdir(pDVar3);
        if (pdVar4 != (dirent *)0x0) {
          while( true ) {
            ppuVar6 = __ctype_b_loc();
            if ((-1 < (int)((uint)(*ppuVar6)[(byte)pdVar4->d_name[0]] << 0x14)) &&
               (((pdVar4->d_name[0] != 'u' || (pdVar4->d_name[1] != 's')) ||
                (pdVar4->d_name[2] != 'b')))) goto LAB_0001a4dc;
            pcVar11 = pdVar4->d_name;
            pcVar7 = strchr(pcVar11,0x3a);
            if (pcVar7 != (char *)0x0) goto LAB_0001a4dc;
            iVar8 = FUN_0001a0b0(param_1,pcVar11);
            iVar1 = iVar1 + 1;
            if (iVar8 != 0) break;
            iVar5 = iVar5 + 1;
            pdVar4 = readdir(pDVar3);
            if (pdVar4 == (dirent *)0x0) goto LAB_0001a544;
          }
          FUN_00013230(0,4,"sysfs_get_device_list","failed to enumerate dir entry %s",pcVar11);
          goto LAB_0001a4dc;
        }
LAB_0001a544:
        closedir(pDVar3);
        if (iVar5 != 0 || iVar1 == 0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
LAB_0001a568:
          iVar1 = 0;
          DAT_00030264 = DAT_00030264 + 1;
          goto LAB_0001a574;
        }
        iVar1 = -1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
      }
    }
LAB_0001a4a6:
    if (DAT_00030264 == 0) {
      FUN_0001b354();
    }
  }
LAB_0001a574:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003024c);
  return iVar1;
}
