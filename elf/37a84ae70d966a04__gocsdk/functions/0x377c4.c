// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 opendir、FUN_0001e62c、get_log_level、__android_log_print、readdir，使用字符串 "/proc"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_000377c4
// 地址：0x377c4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000377c4(char *param_1)

{
  byte bVar1;
  DIR *__dirp;
  dirent *pdVar2;
  ushort **ppuVar3;
  FILE *__stream;
  char *pcVar4;
  int iVar5;
  long lVar6;
  char local_c8 [52];
  char local_94 [52];
  char local_60 [52];
  int local_2c;

  local_c8[0] = '\0';
  local_c8[1] = '\0';
  local_c8[2] = '\0';
  local_c8[3] = '\0';
  local_2c = __stack_chk_guard;
  local_c8[4] = '\0';
  local_c8[5] = '\0';
  local_c8[6] = '\0';
  local_c8[7] = '\0';
  local_c8[8] = '\0';
  local_c8[9] = '\0';
  local_c8[10] = '\0';
  local_c8[0xb] = '\0';
  local_c8[0xc] = '\0';
  local_c8[0xd] = '\0';
  local_c8[0xe] = '\0';
  local_c8[0xf] = '\0';
  local_c8[0x10] = '\0';
  local_c8[0x11] = '\0';
  local_c8[0x12] = '\0';
  local_c8[0x13] = '\0';
  local_c8[0x14] = '\0';
  local_c8[0x15] = '\0';
  local_c8[0x16] = '\0';
  local_c8[0x17] = '\0';
  local_c8[0x18] = '\0';
  local_c8[0x19] = '\0';
  local_c8[0x1a] = '\0';
  local_c8[0x1b] = '\0';
  local_c8[0x1c] = '\0';
  local_c8[0x1d] = '\0';
  local_c8[0x1e] = '\0';
  local_c8[0x1f] = '\0';
  local_c8[0x20] = '\0';
  local_c8[0x21] = '\0';
  local_c8[0x22] = '\0';
  local_c8[0x23] = '\0';
  local_c8[0x24] = '\0';
  local_c8[0x25] = '\0';
  local_c8[0x26] = '\0';
  local_c8[0x27] = '\0';
  local_c8[0x28] = '\0';
  local_c8[0x29] = '\0';
  local_c8[0x2a] = '\0';
  local_c8[0x2b] = '\0';
  local_c8[0x2c] = '\0';
  local_c8[0x2d] = '\0';
  local_c8[0x2e] = '\0';
  local_c8[0x2f] = '\0';
  local_c8[0x30] = '\0';
  local_c8[0x31] = '\0';
  local_94[0] = '\0';
  local_94[1] = '\0';
  local_94[2] = '\0';
  local_94[3] = '\0';
  local_94[4] = '\0';
  local_94[5] = '\0';
  local_94[6] = '\0';
  local_94[7] = '\0';
  local_94[8] = '\0';
  local_94[9] = '\0';
  local_94[10] = '\0';
  local_94[0xb] = '\0';
  local_94[0xc] = '\0';
  local_94[0xd] = '\0';
  local_94[0xe] = '\0';
  local_94[0xf] = '\0';
  local_94[0x10] = '\0';
  local_94[0x11] = '\0';
  local_94[0x12] = '\0';
  local_94[0x13] = '\0';
  local_94[0x14] = '\0';
  local_94[0x15] = '\0';
  local_94[0x16] = '\0';
  local_94[0x17] = '\0';
  local_94[0x18] = '\0';
  local_94[0x19] = '\0';
  local_94[0x1a] = '\0';
  local_94[0x1b] = '\0';
  local_94[0x1c] = '\0';
  local_94[0x1d] = '\0';
  local_94[0x1e] = '\0';
  local_94[0x1f] = '\0';
  local_94[0x20] = '\0';
  local_94[0x21] = '\0';
  local_94[0x22] = '\0';
  local_94[0x23] = '\0';
  local_94[0x24] = '\0';
  local_94[0x25] = '\0';
  local_94[0x26] = '\0';
  local_94[0x27] = '\0';
  local_94[0x28] = '\0';
  local_94[0x29] = '\0';
  local_94[0x2a] = '\0';
  local_94[0x2b] = '\0';
  local_94[0x2c] = '\0';
  local_94[0x2d] = '\0';
  local_94[0x2e] = '\0';
  local_94[0x2f] = '\0';
  local_94[0x30] = '\0';
  local_94[0x31] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  local_60[0x10] = '\0';
  local_60[0x11] = '\0';
  local_60[0x12] = '\0';
  local_60[0x13] = '\0';
  local_60[0x14] = '\0';
  local_60[0x15] = '\0';
  local_60[0x16] = '\0';
  local_60[0x17] = '\0';
  local_60[0x18] = '\0';
  local_60[0x19] = '\0';
  local_60[0x1a] = '\0';
  local_60[0x1b] = '\0';
  local_60[0x1c] = '\0';
  local_60[0x1d] = '\0';
  local_60[0x1e] = '\0';
  local_60[0x1f] = '\0';
  local_60[0x20] = '\0';
  local_60[0x21] = '\0';
  local_60[0x22] = '\0';
  local_60[0x23] = '\0';
  local_60[0x24] = '\0';
  local_60[0x25] = '\0';
  local_60[0x26] = '\0';
  local_60[0x27] = '\0';
  local_60[0x28] = '\0';
  local_60[0x29] = '\0';
  local_60[0x2a] = '\0';
  local_60[0x2b] = '\0';
  local_60[0x2c] = '\0';
  local_60[0x2d] = '\0';
  local_60[0x2e] = '\0';
  local_60[0x2f] = '\0';
  local_60[0x30] = '\0';
  local_60[0x31] = '\0';
  __dirp = opendir("/proc");
  if (__dirp == (DIR *)0x0) {
    iVar5 = FUN_0001e62c();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
      lVar6 = 0;
    }
    else {
      __android_log_print(6,&DAT_00088cf8,"dir == NULL");
      lVar6 = 0;
    }
  }
  else {
    do {
      while( true ) {
        do {
          do {
            pdVar2 = readdir(__dirp);
            if (pdVar2 == (dirent *)0x0) {
              closedir(__dirp);
              lVar6 = 0;
              goto LAB_000378fa;
            }
            bVar1 = pdVar2->d_name[0];
          } while ((((bVar1 == 0x2e) && (pdVar2->d_name[1] == '.')) && (pdVar2->d_name[2] == '\0'))
                  || (ppuVar3 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar3)[bVar1] << 0x14)));
          snprintf(local_c8,0x32,"/proc/%s/status",pdVar2->d_name);
          __stream = fopen(local_c8,"r");
        } while (__stream == (FILE *)0x0);
        pcVar4 = fgets(local_94,0x31,__stream);
        if (pcVar4 != (char *)0x0) break;
        fclose(__stream);
      }
      fclose(__stream);
      __isoc99_sscanf(local_94,"%*s %s",local_60);
      iVar5 = strcmp(local_60,param_1);
    } while (iVar5 != 0);
    closedir(__dirp);
    lVar6 = strtol(pdVar2->d_name,(char **)0x0,0);
  }
LAB_000378fa:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar6);
  }
  return;
}
