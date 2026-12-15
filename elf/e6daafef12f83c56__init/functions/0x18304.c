// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、FUN_00017bd8、socket、connect，使用字符串 "/dev/socket/property_service"，并访问全局量 LAB_000183a0，根据条件分支处理。
// 名称：FUN_00018304
// 地址：0x18304
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00018304(char *param_1,char *param_2)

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
      FUN_00017bd8(pvVar2,param_1,0x40);
      FUN_00017bd8(auStack_90,param_2,0x80);
      __fd = socket(1,1,0);
      if (-1 < __fd) {
        memset(local_144,0,0x6e);
        FUN_00017bd8(local_144[0].sa_data,"/dev/socket/property_service",0x6c);
        local_144[0].sa_family = 1;
        do {
          iVar3 = connect(__fd,local_144,0x1f);
          if (iVar3 != -1) {
            if (-1 < iVar3) {
              goto LAB_000183a0;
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
LAB_000183a0:
    sVar5 = send(__fd,&local_d4,0xc4,0);
    if (sVar5 != -1) {
      if (sVar5 == 0xc4) {
        local_14c.events = 0;
        local_14c.fd = __fd;
        goto LAB_000183d4;
      }
      uVar6 = 0xffffffff;
      break;
    }
  }
  goto LAB_000183bc;
  while (piVar4 = __errno_location(), *piVar4 == 4) {
LAB_000183d4:
    iVar3 = poll(&local_14c,1,0xfa);
    if (iVar3 != -1) break;
  }
  uVar6 = 0;
LAB_000183bc:
  close(__fd);
  return uVar6;
}
