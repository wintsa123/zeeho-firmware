// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、open64、snprintf、ioctl、__errno_location，使用字符串 "%s%d"，并访问全局量 LAB_00015544，根据条件分支处理。
// 名称：FUN_000154c4
// 地址：0x154c4
// 组件：init
// 反编译器：Ghidra 12.2

undefined4
FUN_000154c4(undefined4 *param_1,int param_2,char *param_3,char *param_4,uint param_5,
            undefined4 param_6,void *param_7)

{
  size_t sVar1;
  int __fd;
  uint uVar2;
  int __fd_00;
  int *piVar3;
  int iVar4;
  int __oflag;
  char local_f4 [8];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [144];

  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = 0;
  local_f4[4] = '\0';
  local_f4[5] = '\0';
  local_f4[6] = '\0';
  local_f4[7] = '\0';
  local_c0 = 0;
  local_f4[0] = '\0';
  local_f4[1] = '\0';
  local_f4[2] = '\0';
  local_f4[3] = '\0';
  local_e0 = 0;
  if ((param_5 & 1) == 0) {
    __oflag = 2;
  }
  else {
    __oflag = 0;
  }
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  uStack_bc = 0;
  uStack_dc = uStack_ec;
  uStack_d4 = uStack_ec;
  uStack_cc = uStack_ec;
  uStack_c4 = uStack_ec;
  uStack_b8 = uStack_ec;
  sVar1 = strlen((char *)*param_1);
  __fd = open64((char *)(sVar1 + param_2),__oflag);
  if (-1 < __fd) {
    while (uVar2 = snprintf(local_f4,0x40,"%s%d",param_1[1],iVar4), uVar2 < 0x40) {
      __fd_00 = open64(local_f4,__oflag);
      if (__fd_00 < 0) goto LAB_00015544;
      iVar4 = ioctl(__fd_00,0x4c03,auStack_b4);
      if (((iVar4 < 0) && (piVar3 = __errno_location(), *piVar3 == 6)) &&
         (iVar4 = ioctl(__fd_00,0x4c00,__fd), -1 < iVar4)) {
        iVar4 = mount(local_f4,param_3,param_4,param_5,param_7);
        if (-1 < iVar4) {
          close(__fd_00);
          close(__fd);
          return 0;
        }
        iVar4 = ioctl(__fd_00,0x4c01,0);
        if (iVar4 < 0) {
          FUN_00017cdc(5,"<5>init: clear fd fail\n");
        }
        close(__fd_00);
        goto LAB_00015544;
      }
      iVar4 = uVar2 + 1;
      close(__fd_00);
    }
    FUN_00017cdc(3,"<3>init: %s:maybe need more memory to record tmp data\n","_loop_mnt");
LAB_00015544:
    close(__fd);
    FUN_00017cdc(3,"<3>init: out of loopback devices");
  }
  return 0xffffffff;
}
