// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00030acc、strrchr、__isoc99_sscanf、open64、getpid，使用字符串 "/loop%d"，并访问全局量 LAB_00032f34，根据条件分支处理。
// 名称：FUN_00032ea8
// 地址：0x32ea8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00032ea8(int param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  int iVar3;
  __pid_t _Var4;
  uint uVar5;
  uint uVar6;
  int local_1c;

  local_1c = -1;
  pcVar2 = (char *)FUN_00030acc();
  if (pcVar2 != (char *)0x0) {
    if (-1 < *(int *)(param_1 + 0x98) << 0x17) {
      uVar6 = 0xffffffda;
      goto LAB_00032f34;
    }
    pcVar2 = strrchr(pcVar2,0x2f);
    if (pcVar2 != (char *)0x0) {
      iVar3 = __isoc99_sscanf(pcVar2,"/loop%d",&local_1c);
      if (((iVar3 == 1) || (iVar3 = __isoc99_sscanf(pcVar2,&DAT_0003c8c8,&local_1c), iVar3 == 1)) &&
         (-1 < local_1c)) {
        iVar3 = open64("/dev/loop-control",0x80002);
        pFVar1 = stderr;
        if (iVar3 < 0) {
          uVar5 = 0;
          uVar6 = 0xffffffea;
        }
        else {
          if (DAT_0004f8a4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            FUN_0003034c(param_1,"add_device %d",local_1c);
          }
          uVar6 = ioctl(iVar3,0x4c80,local_1c);
          close(iVar3);
          uVar5 = ~uVar6 >> 0x1f;
        }
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7 | (byte)(uVar5 << 3);
        goto LAB_00032f34;
      }
    }
  }
  uVar6 = 0xffffffea;
LAB_00032f34:
  pFVar1 = stderr;
  if (DAT_0004f8a4 << 0x1d < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
    FUN_0003034c(param_1,"add_device done [rc=%d]",uVar6);
    return uVar6;
  }
  return uVar6;
}
