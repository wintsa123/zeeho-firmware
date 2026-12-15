// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 builtin_strncpy、memset、fopen64、logsystem_get_level、printf，使用字符串 "/dev/"，并访问全局量 DAT_000230d0，根据条件分支处理。
// 名称：FUN_00010b78
// 地址：0x10b78
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

char * FUN_00010b78(void)

{
  FILE *__stream;
  uint uVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *__s;
  char local_130 [8];
  char local_128 [260];

  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  builtin_strncpy(local_130,"/dev/",6);
  memset(local_128 + 4,0,0xfb);
  pcVar2 = DAT_000230d0;
  if (DAT_000230d0 == (char *)0x0) {
    __stream = fopen64("/proc/mtd","r");
    if (__stream == (FILE *)0x0) {
      uVar1 = logsystem_get_level();
      pcVar2 = (char *)0x0;
      if (2 < uVar1) {
        printf("[Bt_Stack][BT_PFC]%s [%s:%d] Error: cannot get partition table %s\n","bt_pfc.c",
               "extract_partition_path",0x4a,"/proc/mtd");
      }
    }
    else {
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_PFC]%s [%s:%d] get_mtd %s\n","bt_pfc.c","extract_partition_path",0x4d,
               "/proc/mtd");
      }
      do {
        do {
          pcVar2 = fgets(local_128,0xff,__stream);
          if ((pcVar2 == (char *)0x0) || (DAT_000230d0 != (char *)0x0)) goto LAB_00010c1c;
          pcVar2 = strstr(local_128,"constant_data");
        } while (pcVar2 == (char *)0x0);
        pcVar2 = strtok(local_128,":");
        if ((pcVar2 == (char *)0x0) || (sVar3 = strlen(pcVar2), 0xff < sVar3)) break;
        sVar4 = strlen(local_130);
        sVar4 = sVar3 + 1 + sVar4;
        __s = (char *)BT_GL_Malloc(sVar4);
        DAT_000230d0 = __s;
        if (__s == (char *)0x0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            printf("[Bt_Stack][BT_PFC]%s [%s:%d] ERROR: cannot get vendor data mtd block path\n",
                   "bt_pfc.c","extract_partition_path",0x5a);
          }
        }
        else {
          memset(__s,0,sVar4);
          sprintf(__s,"%s%s",local_130,pcVar2);
          uVar1 = logsystem_get_level();
          if (5 < uVar1) {
            printf("[Bt_Stack][BT_PFC]%s [%s:%d] last partition path = %s\n","bt_pfc.c",
                   "extract_partition_path",0x5e,DAT_000230d0);
          }
        }
      } while (DAT_000230d0 == (char *)0x0);
LAB_00010c1c:
      fclose(__stream);
      pcVar2 = DAT_000230d0;
    }
  }
  return pcVar2;
}
