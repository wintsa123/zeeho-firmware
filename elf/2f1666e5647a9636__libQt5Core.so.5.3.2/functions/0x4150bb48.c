// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64、__errno_location、fcntl、read、close，使用字符串 "/proc/self/auxv"，并访问全局量 LAB_4150bb74，根据条件分支处理。
// 名称：FUN_4150bb48
// 地址：0x4150bb48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150bb48(void)

{
  int __fd;
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint local_110 [64];

  while (__fd = open64("/proc/self/auxv",0x80000,0x1ff), __fd == -1) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      return 2;
    }
  }
  fcntl(__fd,2,1);
LAB_4150bb74:
  do {
    uVar2 = read(__fd,local_110,0x100);
    if (uVar2 != 0xffffffff) {
      if ((int)uVar2 < 1) goto LAB_4150bb8e;
      for (iVar3 = 0; iVar3 < (int)(uVar2 >> 2); iVar3 = iVar3 + 2) {
        if (local_110[iVar3] == 0x10) {
          uVar2 = local_110[iVar3 + 1];
          if ((int)(uVar2 << 0x13) < 0) {
            uVar2 = (uVar2 & 0x3ff) >> 9 | 2;
            goto LAB_4150bbbc;
          }
          if ((uVar2 & 0x200) != 0) {
            uVar2 = 1;
            goto LAB_4150bbbc;
          }
          break;
        }
      }
      goto LAB_4150bb74;
    }
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
LAB_4150bb8e:
      uVar2 = 0;
LAB_4150bbbc:
      do {
        iVar3 = close(__fd);
        if (iVar3 != -1) {
          return uVar2;
        }
        piVar1 = __errno_location();
      } while (*piVar1 == 4);
      return uVar2;
    }
  } while( true );
}
