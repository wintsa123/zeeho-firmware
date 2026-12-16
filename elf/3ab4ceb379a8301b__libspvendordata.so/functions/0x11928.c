// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin_strncpy、memset、fopen64、__android_log_print、fgets，使用字符串 "/dev/"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011928
// 地址：0x11928
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011928(void)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  char local_130 [8];
  char local_128 [260];

  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  builtin_strncpy(local_130,"/dev/",6);
  memset(local_128 + 4,0,0xfb);
  if ((gVDPart == 0) || (uVar5 = gVDInfo._4_4_, gVDInfo._4_4_ == 0)) {
    __stream = fopen64("/proc/mtd","r");
    if (__stream == (FILE *)0x0) {
      __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: cannot get partition table %s",
                          "vendordata.c","extract_partition_path",0x198,"/proc/mtd");
      uVar5 = 0;
    }
    else {
      while (pcVar1 = fgets(local_128,0xff,__stream), pcVar1 != (char *)0x0) {
        if ((gVDInfo._4_4_ == 0) && (pcVar1 = strstr(local_128,"vendordata"), pcVar1 != (char *)0x0)
           ) {
          pcVar1 = strtok(local_128,":");
          if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), 0xff < sVar2)) break;
          sVar3 = strlen(local_130);
          sVar3 = sVar2 + 1 + sVar3;
          pcVar4 = malloc(sVar3);
          gVDInfo._4_4_ = pcVar4;
          if (pcVar4 == (char *)0x0) {
            __android_log_print(6,"VENDORDATA",
                                "%s [%s:%d] ERROR: cannot get vendor data mtd block path",
                                "vendordata.c","extract_partition_path",0x1a7);
          }
          else {
            memset(pcVar4,0,sVar3);
            sprintf(pcVar4,"%s%s",local_130,pcVar1);
            sVar2 = strlen(local_130);
            gVDInfo._0_4_ = sVar2 + gVDInfo._4_4_;
            __android_log_print(3,"VENDORDATA","%s [%s:%d] vendordata = %s partition = %s",
                                "vendordata.c","extract_partition_path",0x1ac,gVDInfo._4_4_,
                                gVDInfo._0_4_);
          }
        }
        if ((gVDInfo._8_4_ == 0) && (pcVar1 = strstr(local_128,"vd_restore"), pcVar1 != (char *)0x0)
           ) {
          pcVar1 = strtok(local_128,":");
          if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), 0xff < sVar2)) break;
          sVar3 = strlen(local_130);
          sVar3 = sVar2 + 1 + sVar3;
          pcVar4 = malloc(sVar3);
          gVDInfo._8_4_ = pcVar4;
          if (pcVar4 == (char *)0x0) {
            __android_log_print(6,"VENDORDATA",
                                "%s [%s:%d] ERROR: cannot get vendor data mtd block path",
                                "vendordata.c","extract_partition_path",0x1ba);
          }
          else {
            memset(pcVar4,0,sVar3);
            sprintf(pcVar4,"%s%s",local_130,pcVar1);
          }
        }
        if ((gVDInfo._4_4_ != 0) && (gVDInfo._8_4_ != 0)) break;
      }
      fclose(__stream);
      uVar5 = gVDInfo._4_4_;
    }
  }
  return uVar5;
}
