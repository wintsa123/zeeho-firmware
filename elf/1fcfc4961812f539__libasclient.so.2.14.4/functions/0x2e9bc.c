// 功能：实现 _updateDumpConfigFile：设置、写入或发送数据；调用 AudioAutoDump::_updateDumpConfigFile、fopen、__errno_location、strerror、audioPrint，使用字符串 "/media/flash/nvm/audio_data_dump.cfg"，根据条件分支处理，包含循环遍历。
// 名称：_updateDumpConfigFile
// 地址：0x2e9bc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::_updateDumpConfigFile() */

void AudioAutoDump::_updateDumpConfigFile(void)

{
  FILE *__s;
  size_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  char local_120 [256];

  __s = fopen("/media/flash/nvm/audio_data_dump.cfg","w");
  puVar4 = (undefined4 *)mDumpInfoList_abi_cxx11_._0_4_;
  if (__s == (FILE *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioDump.cpp","_updateDumpConfigFile",0x10b,
               "Failed to open file(w):%s,error:%s(%d)\n","/media/flash/nvm/audio_data_dump.cfg",
               pcVar3,*piVar2);
  }
  else {
    local_120[0] = '\0';
    local_120[1] = '\0';
    local_120[2] = '\0';
    local_120[3] = '\0';
    memset(local_120 + 4,0,0xfc);
    if (puVar4 != (undefined4 *)mDumpInfoList_abi_cxx11_) {
      do {
        pbVar5 = (byte *)puVar4[2];
        snprintf(local_120,0x100,"TagType=%d\n",(uint)*pbVar5);
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        snprintf(local_120,0x100,"StreamName=%s\n",(char *)(pbVar5 + 1));
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        snprintf(local_120,0x100,"DumpPath=%s\n",(char *)(pbVar5 + 0x41));
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != (undefined4 *)mDumpInfoList_abi_cxx11_);
    }
    fflush(__s);
    fclose(__s);
  }
  return;
}
