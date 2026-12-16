// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 socket、connect、__errno_location、strerror、FUN_0003cd9c，使用字符串 "mDNSPlatformSourceAddrForDest: connect %#a fa…"，并访问全局量 LAB_0003d1e0，根据条件分支处理。
// 名称：FUN_0003d184
// 地址：0x3d184
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0003d184(int *param_1,int *param_2)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int extraout_r1;
  int iVar4;
  socklen_t __len;
  int extraout_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  socklen_t local_38;
  sockaddr local_34;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;

  local_38 = 0x1c;
  __fd = socket(2,2,0);
  *param_1 = 0;
  if (__fd == -1) {
    return;
  }
  if (*param_2 == 4) {
    __len = 0x10;
    local_34.sa_family = 2;
    local_34.sa_data[0] = '\x01';
    local_34.sa_data[1] = '\0';
    local_34.sa_data._2_4_ = param_2[1];
  }
  else {
    if (*param_2 != 6) goto LAB_0003d1e0;
    local_1c = 0;
    local_34.sa_family = 10;
    local_34.sa_data[0] = '\x01';
    local_34.sa_data[1] = '\0';
    local_34.sa_data[2] = '\0';
    local_34.sa_data[3] = '\0';
    local_34.sa_data[4] = '\0';
    local_34.sa_data[5] = '\0';
    local_34.sa_data._6_4_ = param_2[1];
    local_34.sa_data._10_4_ = param_2[2];
    iStack_24 = param_2[3];
    iStack_20 = param_2[4];
    __len = 0x1c;
  }
  iVar1 = connect(__fd,&local_34,__len);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pcVar3 = strerror(iVar1);
    FUN_0003cd9c(0,"mDNSPlatformSourceAddrForDest: connect %#a failed errno %d (%s)",param_2,iVar1,
                 pcVar3);
  }
  else {
    iVar1 = getsockname(__fd,&local_34,&local_38);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      pcVar3 = strerror(iVar1);
      FUN_0003cd9c(0,"mDNSPlatformSourceAddrForDest: getsockname failed errno %d (%s)",iVar1,pcVar3)
      ;
    }
    else {
      iVar6 = *param_2;
      *param_1 = iVar6;
      if (iVar6 != 4) {
        param_1 = param_1 + 1;
        iVar1 = local_34.sa_data._6_4_;
        iVar4 = local_34.sa_data._10_4_;
        iVar5 = iStack_24;
        iVar7 = iStack_20;
      }
      else {
        iVar4 = extraout_r1;
        iVar5 = extraout_r2;
        iVar7 = local_34.sa_data._2_4_;
      }
      if (iVar6 != 4) {
        *param_1 = iVar1;
        param_1[1] = iVar4;
        param_1[2] = iVar5;
        param_1[3] = iVar7;
      }
      else {
        param_1[1] = iVar7;
      }
    }
  }
LAB_0003d1e0:
  close(__fd);
  return;
}
