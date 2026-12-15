// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00013230、FUN_00012d88、libusb_unref_device、d、FUN_00012f7c，使用字符串 "linux_enumerate_device"，并访问全局量 LAB_00019d34，根据条件分支处理。
// 名称：FUN_00019c68
// 地址：0x19c68
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00019c68(undefined4 param_1,int param_2,uint param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  ssize_t sVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  size_t sVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  size_t __size;
  void *__ptr;
  uint uVar15;
  uint uVar16;
  int local_48;
  char *local_40;
  byte local_3b;

  uVar14 = param_3 | param_2 << 8;
  uVar15 = param_3;
  uVar16 = uVar14;
  FUN_00013230(0,4,"linux_enumerate_device","busnum %d devaddr %d session_id %ld",param_2,param_3,
               uVar14);
  iVar1 = FUN_00012d88(param_1,uVar14);
  if (iVar1 != 0) {
    FUN_00013230(0,4,"linux_enumerate_device","session_id %ld already exists",uVar14,uVar15,uVar16);
    libusb_unref_device(iVar1);
    return 0;
  }
  uVar15 = param_3;
  uVar16 = uVar14;
  FUN_00013230(0,4,"linux_enumerate_device","allocating new device for %d/%d (session %ld)",param_2,
               param_3,uVar14);
  iVar1 = FUN_00012f7c(param_1,uVar14);
  if (iVar1 == 0) {
    return -0xb;
  }
  uVar13 = *(undefined4 *)(iVar1 + 0x1c);
  *(char *)(iVar1 + 0x20) = (char)param_2;
  *(char *)(iVar1 + 0x28) = (char)param_3;
  if (param_4 == (char *)0x0) {
LAB_00019d34:
    if (DAT_000301d0 == 0) {
      iVar3 = FUN_000185b0(iVar1,0);
    }
    else {
      iVar3 = FUN_00018434(iVar1,"descriptors");
    }
    iVar7 = iVar3;
    if (iVar3 < 0) goto LAB_00019db4;
    __size = 0x200;
    do {
      __ptr = *(void **)(iVar1 + 0x58);
      __size = __size * 2;
      pvVar5 = realloc(__ptr,__size);
      iVar7 = DAT_000301d0;
      if (pvVar5 == (void *)0x0) {
        free(__ptr);
        *(undefined4 *)(iVar1 + 0x58) = 0;
        iVar7 = -0xb;
        close(iVar3);
        goto LAB_00019db4;
      }
      *(void **)(iVar1 + 0x58) = pvVar5;
      if (iVar7 == 0) {
        memset((void *)((int)pvVar5 + *(int *)(iVar1 + 0x5c)),0,__size - *(int *)(iVar1 + 0x5c));
        pvVar5 = *(void **)(iVar1 + 0x58);
      }
      sVar4 = read(iVar3,(void *)((int)pvVar5 + *(int *)(iVar1 + 0x5c)),
                   __size - *(int *)(iVar1 + 0x5c));
      if (sVar4 < 0) {
        piVar6 = __errno_location();
        FUN_00013230(uVar13,1,"initialize_device","read descriptor failed ret=%d errno=%d",iVar3,
                     *piVar6);
        close(iVar3);
        libusb_unref_device(iVar1);
        return -1;
      }
      sVar11 = *(int *)(iVar1 + 0x5c) + sVar4;
      *(size_t *)(iVar1 + 0x5c) = sVar11;
    } while (__size == sVar11);
    close(iVar3);
    if (*(int *)(iVar1 + 0x5c) < 0x12) {
      iVar7 = -1;
      FUN_00013230(uVar13,1,"initialize_device","short descriptor read (%d)",*(int *)(iVar1 + 0x5c))
      ;
      goto LAB_00019db4;
    }
    if (DAT_000301d8 == 0) {
      iVar3 = FUN_000185b0(iVar1,2,1);
      if (iVar3 < 0) {
        FUN_00013230(uVar13,2,"initialize_device",
                     "Missing rw usbfs access; cannot determine active configuration descriptor");
        if (*(int *)(iVar1 + 0x5c) < 0x1b) {
          *(undefined4 *)(iVar1 + 0x60) = 0xffffffff;
        }
        else {
          FUN_00014654(*(int *)(iVar1 + 0x58) + 0x12,"bbwbbbbb",&local_40,0);
          *(uint *)(iVar1 + 0x60) = (uint)local_3b;
        }
      }
      else {
        iVar7 = FUN_00018b28(iVar1,iVar3);
        close(iVar3);
        if (iVar7 < 0) goto LAB_00019db4;
      }
    }
    iVar7 = FUN_00013250(iVar1);
    if (iVar7 < 0) goto LAB_00019db4;
    if ((param_4 == (char *)0x0) ||
       (((*param_4 == 'u' && (param_4[1] == 's')) && (param_4[2] == 'b')))) {
LAB_00019f0a:
      FUN_00012f2c(iVar1);
      return 0;
    }
    iVar3 = *(int *)(iVar1 + 0x1c);
    pcVar2 = strdup(param_4);
    local_40 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      pcVar8 = strrchr(pcVar2,0x2e);
      if ((pcVar8 == (char *)0x0) && (pcVar8 = strrchr(pcVar2,0x2d), pcVar8 == (char *)0x0)) {
        FUN_00013230(iVar3,2,"linux_get_parent_info","Can not parse sysfs_dir: %s, no parent info",
                     pcVar2);
        free(local_40);
        goto LAB_00019f0a;
      }
      lVar9 = strtol(pcVar8 + 1,(char **)0x0,10);
      pcVar2 = local_40;
      *(char *)(iVar1 + 0x21) = (char)lVar9;
      *pcVar8 = '\0';
      pcVar8 = strchr(local_40,0x2d);
      if (pcVar8 != (char *)0x0) {
LAB_00019e88:
        local_48 = 2;
        do {
          pthread_mutex_lock((pthread_mutex_t *)(iVar3 + 0x18));
          pcVar2 = local_40;
          for (iVar7 = *(int *)(iVar3 + 0x14); iVar3 + 0x10 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
            if ((*(char **)(iVar7 + 0x24) != (char *)0x0) &&
               (iVar10 = strcmp(*(char **)(iVar7 + 0x24),pcVar2), iVar10 == 0)) {
              uVar13 = libusb_ref_device(iVar7 + -0x30);
              *(undefined4 *)(iVar1 + 0x24) = uVar13;
              break;
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
          if ((*(int *)(iVar1 + 0x24) != 0) || (local_48 == 1)) goto LAB_00019ee0;
          local_48 = 1;
          FUN_00013230(0,4,"linux_get_parent_info",
                       "parent_dev %s not enumerated yet, enumerating now",local_40);
          FUN_0001a0b0(iVar3,local_40);
        } while( true );
      }
      iVar7 = asprintf(&local_40,"usb%s",pcVar2);
      free(pcVar2);
      if (-1 < iVar7) goto LAB_00019e88;
    }
  }
  else {
    pcVar2 = strdup(param_4);
    *(char **)(iVar1 + 0x54) = pcVar2;
    if (pcVar2 != (char *)0x0) {
      iVar3 = FUN_000182f8(uVar13,param_4,"speed");
      if (-1 < iVar3) {
        if (iVar3 == 0x1e0) {
          *(undefined4 *)(iVar1 + 0x2c) = 3;
        }
        else if (iVar3 < 0x1e1) {
          uVar12 = 1;
          if (iVar3 != 1) {
            if (iVar3 != 0xc) {
LAB_00019f3a:
              FUN_00013230(*(undefined4 *)(iVar1 + 0x1c),2,"initialize_device",
                           "Unknown device speed: %d Mbps",iVar3,uVar15,uVar16);
              goto LAB_00019d34;
            }
            uVar12 = 2;
          }
          *(undefined4 *)(iVar1 + 0x2c) = uVar12;
        }
        else if (iVar3 == 5000) {
          *(undefined4 *)(iVar1 + 0x2c) = 4;
        }
        else {
          if (iVar3 != 10000) goto LAB_00019f3a;
          *(undefined4 *)(iVar1 + 0x2c) = 5;
        }
      }
      goto LAB_00019d34;
    }
  }
  iVar7 = -0xb;
LAB_00019db4:
  libusb_unref_device(iVar1);
  return iVar7;
LAB_00019ee0:
  FUN_00013230(0,4,"linux_get_parent_info","Dev %p (%s) has parent %p (%s) port %d",iVar1,param_4,
               *(int *)(iVar1 + 0x24),local_40,*(undefined1 *)(iVar1 + 0x21));
  free(local_40);
  goto LAB_00019f0a;
}
