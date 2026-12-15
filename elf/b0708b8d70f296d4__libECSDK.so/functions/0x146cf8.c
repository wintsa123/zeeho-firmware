// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、socket、__errno_location、perror、setsockopt，使用字符串 "intfAddr != NULL"，并访问全局量 LAB_00146dbe，根据条件分支处理。
// 名称：FUN_00146cf8
// 地址：0x146cf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00146cf8(short *param_1,short param_2,int *param_3)

{
  int __fd;
  uint uVar1;
  int *piVar2;
  char *__s;
  int iVar3;
  undefined4 local_38;
  undefined4 local_34;
  sockaddr local_30;

  if (param_1 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intfAddr != NULL","src/mDNSPosix/mDNSPosix.c",0x269,"SetupSocket");
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sktPtr != NULL","src/mDNSPosix/mDNSPosix.c",0x26a,"SetupSocket");
  }
  if (*param_3 != -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*sktPtr == -1","src/mDNSPosix/mDNSPosix.c",0x26b,"SetupSocket");
  }
  if (*param_1 != 2) {
    return 0x16;
  }
  __fd = socket(2,2,0x11);
  *param_3 = __fd;
  if (__fd < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (*param_1 == 2) {
      __s = "socket AF_INET";
    }
    else {
      __s = "socket AF_INET6";
    }
    perror(__s);
    if (iVar3 == 0) {
      __fd = *param_3;
      goto joined_r0x00146d98;
    }
    __fd = *param_3;
    if (*param_1 != 2) goto LAB_00146dbe;
LAB_00146dba:
    if (iVar3 != 0) goto LAB_00146dbe;
  }
  else {
joined_r0x00146d98:
    if (param_2 != 0) {
      iVar3 = setsockopt(__fd,1,2,&DAT_002b715c,4);
      if (iVar3 < 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        perror("setsockopt - SO_REUSExxxx");
      }
      __fd = *param_3;
      if (*param_1 == 2) {
        if (iVar3 != 0) goto LAB_00146dbe;
        goto LAB_00146dee;
      }
      goto LAB_00146dba;
    }
    if (*param_1 == 2) {
LAB_00146dee:
      iVar3 = setsockopt(__fd,0,8,&DAT_002b715c,4);
      if (iVar3 < 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        perror("setsockopt - IP_PKTINFO");
      }
      __fd = *param_3;
      if (iVar3 != 0) goto LAB_00146dbe;
      setsockopt(__fd,0,0xc,&DAT_002b715c,4);
      if (param_2 == 0) {
        __fd = *param_3;
      }
      else {
        local_34 = *(undefined4 *)(param_1 + 2);
        local_38 = 0xfb0000e0;
        iVar3 = setsockopt(*param_3,0,0x23,&local_38,8);
        if (iVar3 < 0) {
          piVar2 = __errno_location();
          iVar3 = *piVar2;
          perror("setsockopt - IP_ADD_MEMBERSHIP");
        }
        __fd = *param_3;
        if (iVar3 != 0) goto LAB_00146dbe;
        iVar3 = setsockopt(__fd,0,0x20,param_1 + 2,4);
        if (iVar3 < 0) {
          piVar2 = __errno_location();
          iVar3 = *piVar2;
          perror("setsockopt - IP_MULTICAST_IF");
        }
        __fd = *param_3;
        if (iVar3 != 0) goto LAB_00146dbe;
      }
      iVar3 = setsockopt(__fd,0,2,&DAT_002b7160,4);
      if (iVar3 < 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        perror("setsockopt - IP_TTL");
      }
      __fd = *param_3;
      if (iVar3 != 0) goto LAB_00146dbe;
      iVar3 = setsockopt(__fd,0,0x21,&DAT_002b7164,1);
      if (iVar3 < 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        if (iVar3 == 0x16) {
          iVar3 = setsockopt(*param_3,0,0x21,&DAT_002b7160,4);
          if (-1 < iVar3) goto LAB_00146e9e;
          iVar3 = *piVar2;
        }
        perror("setsockopt - IP_MULTICAST_TTL");
      }
LAB_00146e9e:
      __fd = *param_3;
      if (iVar3 != 0) goto LAB_00146dbe;
      local_30.sa_family = 2;
      local_30.sa_data._0_2_ = param_2;
      local_30.sa_data._2_4_ = iVar3;
      iVar3 = bind(__fd,&local_30,0x10);
      if (iVar3 < 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        perror("bind");
        fflush(stderr);
      }
      __fd = *param_3;
      goto LAB_00146dba;
    }
  }
  uVar1 = fcntl(__fd,3,0);
  if (((int)uVar1 < 0) || (iVar3 = fcntl(*param_3,4,uVar1 | 0x800), iVar3 < 0)) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
  }
  __fd = *param_3;
  if (iVar3 == 0) {
    if (__fd == -1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(err == 0) == (*sktPtr != -1)","src/mDNSPosix/mDNSPosix.c",0x336,"SetupSocket")
      ;
    }
    return 0;
  }
LAB_00146dbe:
  if (__fd != -1) {
    close(__fd);
    *param_3 = -1;
  }
  return iVar3;
}
