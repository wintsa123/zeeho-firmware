// 功能：实现 __system_property_set：设置、写入或发送数据；调用 strlen、memset、strlcpy、socket、connect，使用字符串 "/dev/socket/property_service"，并访问全局量 LAB_42185b58，根据条件分支处理。
// 名称：__system_property_set
// 地址：0x42185abc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 __system_property_set(char *param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  int __fd;
  int iVar3;
  int *piVar4;
  ssize_t sVar5;
  undefined4 uVar6;
  pollfd local_14c;
  sockaddr local_144 [7];
  undefined4 local_d4;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [128];

  if (param_1 != (char *)0x0) {
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
    sVar1 = strlen(param_1);
    if ((sVar1 < 0x40) && (sVar1 = strlen(param_2), sVar1 < 0x80)) {
      pvVar2 = memset(auStack_d0,0,0xc0);
      local_d4 = 1;
      strlcpy(pvVar2,param_1,0x40);
      strlcpy(auStack_90,param_2,0x80);
      __fd = socket(1,1,0);
      if (-1 < __fd) {
        memset(local_144,0,0x6e);
        strlcpy(local_144[0].sa_data,"/dev/socket/property_service",0x6c);
        local_144[0].sa_family = 1;
        do {
          iVar3 = connect(__fd,local_144,0x1f);
          if (iVar3 != -1) {
            if (-1 < iVar3) {
              goto LAB_42185b58;
            }
            break;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4);
        close(__fd);
      }
    }
  }
  return 0xffffffff;
  while( true ) {
    piVar4 = __errno_location();
    uVar6 = 0xffffffff;
    if (*piVar4 != 4) break;
LAB_42185b58:
    sVar5 = send(__fd,&local_d4,0xc4,0);
    if (sVar5 != -1) {
      if (sVar5 == 0xc4) {
        local_14c.events = 0;
        local_14c.fd = __fd;
        goto LAB_42185b8c;
      }
      uVar6 = 0xffffffff;
      break;
    }
  }
  goto LAB_42185b74;
  while (piVar4 = __errno_location(), *piVar4 == 4) {
LAB_42185b8c:
    iVar3 = poll(&local_14c,1,0xfa);
    if (iVar3 != -1) break;
  }
  uVar6 = 0;
LAB_42185b74:
  close(__fd);
  return uVar6;
}
