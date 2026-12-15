// 功能：实现 logConfigSave：设置、写入或发送数据；调用 splog::LogService::logConfigSave、memset、access、remove、__errno_location，使用字符串 "remove error: %s "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logConfigSave
// 地址：0x1a6c8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logConfigSave() */

undefined4 __thiscall splog::LogService::logConfigSave(LogService *this)

{
  uchar param5;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uchar param3;
  LogService *__name;
  uchar param4;
  undefined4 *puVar7;
  uchar param11;
  uchar param13;
  uchar param7;
  char local_220 [512];

  __name = this + 0x348;
  local_220[0] = '\0';
  local_220[1] = '\0';
  local_220[2] = '\0';
  local_220[3] = '\0';
  memset(local_220 + 4,0,0x1fc);
  iVar1 = access((char *)__name,0);
  if ((iVar1 == 0) && (iVar1 = remove((char *)__name), iVar1 == -1)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"remove error: %s\n",pcVar3);
  }
  iVar1 = open64((char *)__name,0x41,0x16d);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    if (this[0x69] == (LogService)0x0) {
      if (this[0x6c] == (LogService)0x0) {
        param3 = 'n';
      }
      else {
        param3 = 'y';
      }
    }
    else {
      param3 = 'y';
    }
    if (this[0x6a] == (LogService)0x0) {
      if (this[0x6d] == (LogService)0x0) {
        param4 = 'n';
      }
      else {
        param4 = 'y';
      }
    }
    else {
      param4 = 'y';
    }
    if (this[0x15] == (LogService)0x0) {
      param5 = 'n';
    }
    else {
      param5 = 'y';
    }
    if (this[0x458] == (LogService)0x0) {
      param7 = 'n';
    }
    else {
      param7 = 'y';
    }
    if (this[0x68] == (LogService)0x0) {
      param11 = 'n';
    }
    else {
      param11 = 'y';
    }
    if (this[0x6b] == (LogService)0x0) {
      param13 = 'n';
    }
    else {
      param13 = 'y';
    }
    sVar4 = snprintf(local_220,0x200,
                     "UART_OUTPUT=%c\nNAND_FILE_OUTPUT=%c\nSAVE_FLUSH_SWITCH=%c\nSTORAGE_PATH=%s\nSTORAGE_FULL=%c\nMAX_LOG_SIZE=%u\nLOG_SECTION_SIZE=%zu\nLOG_DELETE_SIZE=%zu\nKLOG_OUTPUT=%c\nKLOG_LEVEL=%d\nALOG_OUTPUT=%c\nALOG_LEVEL=%s\n"
                     ,param3,param4,param5,*(char **)(this + 0xa0),param7,*(uint *)(this + 0xc4),
                     *(uint *)(this + 0x44c) >> 10,*(uint *)(this + 0x450) >> 10,param11,
                     *(int *)(this + 0x58),param13,(char *)(this + 0x60));
    write(iVar1,local_220,sVar4);
    puVar7 = (undefined4 *)(*(int **)(this + 0x40))[1];
    if (puVar7 == (undefined4 *)0x0) {
      if (**(int **)(this + 0x40) == 8) {
        strcpy(local_220,"ALOG_MODULE=NONE_MODULE");
        sVar4 = 0x17;
      }
      else {
        strcpy(local_220,"ALOG_MODULE=ALL_MODULE");
        sVar4 = 0x16;
      }
      write(iVar1,local_220,sVar4);
    }
    else {
      strcpy(local_220,"ALOG_MODULE=");
      write(iVar1,local_220,0xc);
      do {
        uVar5 = *puVar7;
        if (puVar7[2] == 0) {
          uVar6 = filterPriToChar(this,puVar7[1]);
          pcVar3 = "%s:%c";
        }
        else {
          uVar6 = filterPriToChar(this,puVar7[1]);
          pcVar3 = "%s:%c+";
        }
        sVar4 = snprintf(local_220,0x200,pcVar3,uVar5,uVar6);
        write(iVar1,local_220,sVar4);
        puVar7 = (undefined4 *)puVar7[2];
      } while (puVar7 != (undefined4 *)0x0);
    }
    strcpy(local_220,"\n");
    write(iVar1,local_220,1);
    pcVar3 = (char *)formattostring(this,*(undefined4 *)(*(int *)(this + 0x40) + 8));
    if (pcVar3 == (char *)0x0) {
      strcpy(local_220,"ALOG_FORMAT=treadtime\n");
      sVar4 = 0x16;
    }
    else {
      sVar4 = snprintf(local_220,0x200,"ALOG_FORMAT=%s\n",pcVar3);
    }
    write(iVar1,local_220,sVar4);
    strcpy(local_220,"\n");
    write(iVar1,local_220,1);
    fsync(iVar1);
    close(iVar1);
    uVar5 = 0;
  }
  return uVar5;
}
