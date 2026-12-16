// 功能：实现 mDNSPlatformSourceAddrForDest：处理相关业务逻辑；调用 socket、connect、__errno_location、strerror、LogMsgWithLevel，使用字符串 "mDNSPlatformSourceAddrForDest: connect %#a fa…"，根据条件分支处理，读写参数对象字段。
// 名称：mDNSPlatformSourceAddrForDest
// 地址：0x1581c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void mDNSPlatformSourceAddrForDest(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int __fd;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int extraout_r1;
  int extraout_r2;
  socklen_t __len;
  socklen_t local_38;
  sockaddr local_34;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;

  __len = 0x1c;
  local_38 = 0x1c;
  __fd = socket(2,2,0);
  *param_1 = 0;
  if (__fd == -1) {
    return;
  }
  if (*param_2 == 4) {
    local_34.sa_data._2_4_ = param_2[1];
    __len = 0x10;
    local_34.sa_family = 2;
    local_34.sa_data[0] = '\x01';
    local_34.sa_data[1] = '\0';
  }
  else {
    if (*param_2 != 6) {
      return;
    }
    local_34.sa_data._6_4_ = param_2[1];
    local_34.sa_data._10_4_ = param_2[2];
    iStack_24 = param_2[3];
    iStack_20 = param_2[4];
    local_34.sa_data[2] = '\0';
    local_34.sa_data[3] = '\0';
    local_34.sa_data[4] = '\0';
    local_34.sa_data[5] = '\0';
    local_1c = 0;
    local_34.sa_family = 10;
    local_34.sa_data[0] = '\x01';
    local_34.sa_data[1] = '\0';
  }
  iVar4 = connect(__fd,&local_34,__len);
  if (iVar4 < 0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    pcVar6 = strerror(iVar4);
    LogMsgWithLevel(0,"mDNSPlatformSourceAddrForDest: connect %#a failed errno %d (%s)",param_2,
                    iVar4,pcVar6);
  }
  else {
    iVar4 = getsockname(__fd,&local_34,&local_38);
    if (iVar4 < 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pcVar6 = strerror(iVar4);
      LogMsgWithLevel(0,"mDNSPlatformSourceAddrForDest: getsockname failed errno %d (%s)",iVar4,
                      pcVar6);
    }
    else {
      *param_1 = *param_2;
      if (*param_2 != 4) {
        param_1 = param_1 + 1;
        iVar4 = local_34.sa_data._6_4_;
        iVar1 = local_34.sa_data._10_4_;
        iVar2 = iStack_24;
        iVar3 = iStack_20;
      }
      else {
        iVar1 = extraout_r1;
        iVar2 = extraout_r2;
        iVar3 = local_34.sa_data._2_4_;
      }
      if (*param_2 != 4) {
        *param_1 = iVar4;
        param_1[1] = iVar1;
        param_1[2] = iVar2;
        param_1[3] = iVar3;
      }
      else {
        param_1[1] = iVar3;
      }
    }
  }
  close(__fd);
  return;
}
