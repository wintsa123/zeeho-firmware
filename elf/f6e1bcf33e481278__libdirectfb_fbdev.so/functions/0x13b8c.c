// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、ioctl、__errno_location、strlen、write，使用字符串 "\x1b[?1;0;0c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013b8c
// 地址：0x13b8c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00013b8c(undefined4 param_1,ulong param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  byte bVar4;
  int iVar5;
  char local_34 [8];
  char local_2c [16];

  builtin_strncpy(local_2c,"\x1b[?1;0;0c",10);
  builtin_strncpy(local_34,"\x1b[9;0]",7);
  if (*(char *)(dfb_config + 0xc4) != '\0') {
    if (param_2 == 0x4601) {
      bVar4 = (*(byte *)(dfb_config + 0x28) ^ 1) & 1;
    }
    else {
      bVar4 = 0;
    }
    if (bVar4 != 0) {
      ioctl(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),0x4b3a,1);
    }
  }
  iVar1 = ioctl(*(int *)(dfb_fbdev + 0xc),param_2,param_3);
  iVar5 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar5 = *piVar2;
  }
  if (*(char *)(dfb_config + 0xc4) != '\0') {
    if (param_2 == 0x4601) {
      bVar4 = (*(byte *)(dfb_config + 0x28) ^ 1) & 1;
    }
    else {
      bVar4 = 0;
    }
    if (bVar4 != 0) {
      ioctl(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),0x4b3a,0);
      sVar3 = strlen(local_2c);
      write(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),local_2c,sVar3);
      sVar3 = strlen(local_34);
      write(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),local_34,sVar3);
    }
  }
  *param_6 = iVar5;
  return 0;
}
