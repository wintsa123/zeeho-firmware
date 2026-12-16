// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::Socket::open、socket、__errno_location、strerror、ecLog，使用字符串 "Socket"，并访问全局量 LAB_00141866，根据条件分支处理。
// 名称：open
// 地址：0x1416f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::open() */

undefined4 __thiscall CarbitECSDK::Socket::open(Socket *this)

{
  Socket SVar1;
  uint __fd;
  in_addr_t iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_d0;
  int local_cc;
  timeval local_c8;
  socklen_t local_c0;
  int iStack_bc;
  sockaddr local_b8;
  fd_set local_a8;

  __fd = socket(2,1,0);
  if ((int)__fd < 0) {
    if (*(code **)(*(int *)this + 0x24) == getName) {
      pcVar4 = "Socket";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x24))(this);
    }
    piVar5 = __errno_location();
    uVar9 = *(undefined4 *)(this + 4);
    uVar8 = *(undefined4 *)(this + 0x1c);
    pcVar6 = strerror(*piVar5);
    ecLog(1,4,"ERROR","[%s]open: failed to create socket for {ip=%s, port=%d}, %s",pcVar4,uVar9,
          uVar8,pcVar6);
    return 0xfffffffd;
  }
  local_b8.sa_data[4] = '\0';
  local_b8.sa_data[5] = '\0';
  local_b8.sa_data[6] = '\0';
  local_b8.sa_data[7] = '\0';
  local_b8.sa_data[0] = '\0';
  local_b8.sa_data[1] = '\0';
  local_b8.sa_data[2] = '\0';
  local_b8.sa_data[3] = '\0';
  local_b8.sa_data[8] = '\0';
  local_b8.sa_data[9] = '\0';
  local_b8.sa_data[10] = '\0';
  local_b8.sa_data[0xb] = '\0';
  local_b8.sa_data[0xc] = '\0';
  local_b8.sa_data[0xd] = '\0';
  local_b8.sa_family = 2;
  iVar2 = inet_addr(*(char **)(this + 4));
  local_b8.sa_data._2_2_ = SUB42(iVar2,0);
  local_b8.sa_data._4_2_ = SUB42(iVar2 >> 0x10,0);
  local_b8.sa_data._0_2_ =
       (ushort)((*(uint *)(this + 0x1c) & 0xff) << 8) | (ushort)(*(uint *)(this + 0x1c) >> 8) & 0xff
  ;
  fcntl(__fd,2,1);
  local_d0 = 1;
  iVar3 = ioctl(__fd,0x5421,&local_d0);
  if (iVar3 < 0) {
    ::close(__fd);
    if (*(code **)(*(int *)this + 0x24) == getName) {
      pcVar4 = "Socket";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x24))(this);
    }
    ecLog(1,4,"ERROR","[%s]ioctl: failed to ioctl %s:%d",pcVar4,*(undefined4 *)(this + 4),
          *(undefined4 *)(this + 0x1c));
    return 0xfffffffd;
  }
  iVar3 = connect(__fd,&local_b8,0x10);
  if (iVar3 < 0) {
    piVar5 = __errno_location();
    if (*piVar5 != 0x73) {
      local_d0 = 0;
      ioctl(__fd,0x5421,&local_d0);
LAB_00141866:
      if (*(code **)(*(int *)this + 0x24) == getName) {
        pcVar4 = "Socket";
      }
      else {
        pcVar4 = (char *)(**(code **)(*(int *)this + 0x24))(this);
      }
      uVar9 = *(undefined4 *)(this + 4);
      uVar8 = *(undefined4 *)(this + 0x1c);
      pcVar6 = strerror(*piVar5);
      ecLog(1,4,"ERROR","[%s]open: failed to connect %s:%d, %s",pcVar4,uVar9,uVar8,pcVar6);
      ::close(__fd);
      return 0xfffffffd;
    }
    pcVar4 = local_b8.sa_data + 10;
    local_c8.tv_sec = 1;
    local_c8.tv_usec = 0;
    local_c0 = 4;
    do {
      pcVar4 = pcVar4 + 4;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
    } while (local_a8.fds_bits + 0x1f != (__fd_mask *)pcVar4);
    local_a8.fds_bits[(int)__fd >> 5] = 1 << (__fd & 0x1f) | local_a8.fds_bits[(int)__fd >> 5];
    iVar3 = select(__fd + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_c8);
    if (iVar3 < 1) {
      local_d0 = 0;
      ioctl(__fd,0x5421,&local_d0);
      goto LAB_00141866;
    }
    getsockopt(__fd,1,4,&local_cc,&local_c0);
    local_d0 = 0;
    iVar3 = ioctl(__fd,0x5421,&local_d0);
    if (iVar3 < 0 || local_cc != 0) goto LAB_00141866;
  }
  else {
    local_d0 = 0;
    iVar3 = ioctl(__fd,0x5421,&local_d0);
    if (iVar3 < 0) {
      piVar5 = __errno_location();
      goto LAB_00141866;
    }
  }
  local_cc = 1;
  iStack_bc = setsockopt(__fd,6,1,&local_cc,4);
  if (iStack_bc != 0) {
    if (*(code **)(*(int *)this + 0x24) == getName) {
      pcVar4 = "Socket";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x24))(this);
    }
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    ecLog(1,4,"ERROR","[%s]open: failed to setsockopt TCP_NODELAY, %s",pcVar4,pcVar6);
    return 0xfffffffd;
  }
  local_c0 = 1;
  iVar3 = setsockopt(__fd,1,0x15,&local_c0,8);
  if (iVar3 != 0) {
    if (*(code **)(*(int *)this + 0x24) == getName) {
      pcVar4 = "Socket";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x24))(this);
    }
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_SNDTIMEO, %s",pcVar4,pcVar6);
    return 0xfffffffd;
  }
  iVar3 = setsockopt(__fd,1,0x14,&local_c0,8);
  if (iVar3 != 0) {
    if (*(code **)(*(int *)this + 0x24) == getName) {
      pcVar4 = "Socket";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x24))(this);
    }
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    ecLog(1,4,"ERROR","[%s]open: failed to setsockopt SO_SNDTIMEO, %s",pcVar4,pcVar6);
    return 0xfffffffd;
  }
  *(uint *)(this + 0x24) = __fd;
  DataMemoryBarrier(0x1b);
  this[0x31] = (Socket)0x1;
  DataMemoryBarrier(0x1b);
  pcVar7 = *(code **)(*(int *)this + 0x24);
  if (pcVar7 == getName) {
LAB_00141802:
    if (pcVar7 == getName) goto LAB_00141806;
    pcVar4 = (char *)(*pcVar7)(this);
    iVar3 = strcmp(pcVar4,"CtrlSocket");
    if (iVar3 != 0) goto LAB_00141806;
  }
  else {
    pcVar4 = (char *)(*pcVar7)(this);
    iVar3 = strcmp(pcVar4,"DataSocket");
    if (iVar3 != 0) {
      pcVar7 = *(code **)(*(int *)this + 0x24);
      goto LAB_00141802;
    }
  }
  DataMemoryBarrier(0x1b);
  this[0x31] = (Socket)0x0;
  DataMemoryBarrier(0x1b);
LAB_00141806:
  DataMemoryBarrier(0x1b);
  SVar1 = this[0x31];
  DataMemoryBarrier(0x1b);
  if (*(code **)(*(int *)this + 0x24) == getName) {
    pcVar4 = "Socket";
  }
  else {
    pcVar4 = (char *)(**(code **)(*(int *)this + 0x24))(this);
  }
  ecLog(1,1,"DEBUG","[%s]open: {ip=%s, port=%d} mSock=%d, mMirrorFlag=%d",pcVar4,
        *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x24),
        SVar1 != (Socket)0x0);
  return 0;
}
