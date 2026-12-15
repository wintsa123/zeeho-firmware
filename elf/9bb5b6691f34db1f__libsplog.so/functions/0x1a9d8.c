// 功能：实现 logConfigParse：解析输入并执行相应处理流程；调用 splog::LogService::logConfigParse、memset、FUN_0001bbd4、calloc、__android_log_print，使用字符串 "fail to calloc cfg buf! "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logConfigParse
// 地址：0x1a9d8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logConfigParse(char const*) */

undefined4 __thiscall splog::LogService::logConfigParse(LogService *this,char *param_1)

{
  byte *__src;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  FILE *__stream;
  size_t __n;
  uint uVar4;
  char *pcVar5;
  size_t __size;
  LogService *pLVar6;
  LogService *pLVar7;
  byte *local_118;
  size_t sStack_114;
  undefined1 auStack_110 [48];
  size_t local_e0;
  char local_a8 [132];

  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  iVar1 = FUN_0001bbd4(param_1,auStack_110);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  pcVar2 = calloc(local_e0,1);
  if (pcVar2 == (char *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to calloc cfg buf!\n");
    piVar3 = __errno_location();
    pcVar2 = strerror(*piVar3);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    return 0xffffffff;
  }
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    return 0xffffffff;
  }
  __size = 0;
  local_118 = (byte *)0x0;
  sStack_114 = 0;
  while (__n = getline((char **)&local_118,&sStack_114,__stream), __src = local_118,
        __n != 0xffffffff) {
    iVar1 = isalnum((uint)*local_118);
    if (iVar1 != 0) {
      memcpy(pcVar2 + __size,__src,__n);
      __size = __size + __n;
    }
  }
  free(local_118);
  fclose(__stream);
  pLVar6 = this;
  do {
    iVar1 = getCfgValue(this,pcVar2,"UART_OUTPUT=");
    if (iVar1 == -1) {
      pcVar5 = "fail to parse %s,(UART_OUTPUT) not found\n";
      goto LAB_0001aaf4;
    }
    pLVar6[0x69] = (LogService)(iVar1 != 0);
    iVar1 = getCfgValue(this,pcVar2,"NAND_FILE_OUTPUT=");
    if (iVar1 == -1) {
      pcVar5 = "fail to parse %s,(NAND_FILE_OUTPUT) not found\n";
      goto LAB_0001aaf4;
    }
    pLVar7 = pLVar6 + 3;
    pLVar6[0x6a] = (LogService)(iVar1 != 0);
    pLVar6 = pLVar7;
  } while (this + 6 != pLVar7);
  iVar1 = getCfgValue(this,pcVar2,"SAVE_FLUSH_SWITCH=");
  if (iVar1 == -1) {
    pcVar5 = "fail to parse %s,(SAVE_FLUSH_SWITCH) not found\n";
    goto LAB_0001aaf4;
  }
  this[0x15] = (LogService)(iVar1 != 0);
  memset(local_a8,0,0x80);
  iVar1 = getCfgStr(this,pcVar2,"STORAGE_PATH=",local_a8,0x7f,(int *)0x0);
  if (iVar1 == 0) {
    __android_log_print(3,&DAT_0001bc28,"Use configured STORAGE_PATH: %s\n",local_a8);
    pcVar5 = local_a8;
LAB_0001aba6:
    pcVar5 = strdup(pcVar5);
    *(char **)(this + 0xa0) = pcVar5;
  }
  else {
    __android_log_print(6,&DAT_0001bc28,"fail to parse %s,(STORAGE_PATH) not found\n",param_1);
    pcVar5 = getenv("STORAGE_PATH");
    if (pcVar5 != (char *)0x0) {
      __android_log_print(3,&DAT_0001bc28,"Use env STORAGE_PATH: %s\n",pcVar5);
      goto LAB_0001aba6;
    }
  }
  memset(local_a8,0,0x80);
  iVar1 = getCfgStr(this,pcVar2,"MAX_LOG_SIZE=",local_a8,0x7f,(int *)0x0);
  if (iVar1 == 0) {
    iVar1 = atoi(local_a8);
    *(int *)(this + 0xc4) = iVar1;
    memset(local_a8,0,0x80);
    iVar1 = getCfgStr(this,pcVar2,"LOG_SECTION_SIZE=",local_a8,0x7f,(int *)0x0);
    if (iVar1 == 0) {
      iVar1 = atoi(local_a8);
      if (iVar1 - 0x40U < 0xc1) {
        *(int *)(this + 0x44c) = iVar1 << 10;
        memset(local_a8,0,0x80);
        iVar1 = getCfgStr(this,pcVar2,"LOG_DELETE_SIZE=",local_a8,0x7f,(int *)0x0);
        if (iVar1 == 0) {
          uVar4 = atoi(local_a8);
          if ((uVar4 < *(uint *)(this + 0x44c) >> 10) ||
             ((*(uint *)(this + 0xc4) & 0xfff) * 0x80000 < uVar4)) {
            pcVar5 = "fail to parse %s,(LOG_DELETE_SIZE) out of range\n";
          }
          else {
            *(uint *)(this + 0x450) = uVar4 << 10;
            iVar1 = getCfgValue(this,pcVar2,"KLOG_OUTPUT=");
            if (iVar1 == -1) {
              pcVar5 = "fail to parse %s,(KLOG_OUTPUT) not found\n";
LAB_0001aaf4:
              __android_log_print(6,&DAT_0001bc28,pcVar5,param_1);
              free(pcVar2);
              return 0xffffffff;
            }
            this[0x68] = (LogService)(iVar1 != 0);
            memset(local_a8,0,0x80);
            iVar1 = getCfgStr(this,pcVar2,"KLOG_LEVEL=",local_a8,0x7f,(int *)0x0);
            if (iVar1 == 0) {
              iVar1 = atoi(local_a8);
              if (iVar1 - 1U < 7) {
                *(int *)(this + 0x58) = iVar1;
                iVar1 = getCfgValue(this,pcVar2,"ALOG_OUTPUT=");
                if (iVar1 == -1) {
                  pcVar5 = "fail to parse %s,(ALOG_OUTPUT) not found\n";
                  goto LAB_0001aaf4;
                }
                this[0x6b] = (LogService)(iVar1 != 0);
                iVar1 = getCfgStr(this,pcVar2,"ALOG_LEVEL=",(char *)(this + 0x60),4,(int *)0x0);
                if (iVar1 == 0) {
                  if (((byte)((char)this[0x60] + 0x9c) < 0x14) &&
                     ((~(0xc8027U >> (uint)(byte)((char)this[0x60] + 0x9c)) & 1) == 0)) {
                    pcVar5 = calloc(1,__size);
                    *(char **)(this + 0x4c) = pcVar5;
                    if (pcVar5 != (char *)0x0) {
                      iVar1 = getCfgStr(this,pcVar2,"ALOG_MODULE=",pcVar5,__size,(int *)0x0);
                      if (iVar1 == 0) {
                        pcVar5 = *(char **)(this + 0x4c);
                        iVar1 = strncmp(pcVar5,"ALL_MODULE",10);
                        if ((iVar1 != 0) && (iVar1 = strncmp(pcVar5,"NONE_MODULE",0xb), iVar1 != 0))
                        {
                          __android_log_print(6,&DAT_0001bc28,
                                              "fail to parse %s,(ALOG_MODULE) is unkown: %s\n",
                                              param_1,pcVar5);
                          free(*(void **)(this + 0x4c));
                          *(undefined4 *)(this + 0x4c) = 0;
                          goto LAB_0001abe4;
                        }
                        pcVar5 = calloc(1,__size);
                        *(char **)(this + 0x50) = pcVar5;
                        if (pcVar5 != (char *)0x0) {
                          iVar1 = getCfgStr(this,pcVar2,"ALOG_FORMAT=",pcVar5,__size,(int *)0x0);
                          if (iVar1 == 0) {
                            iVar1 = formatFromString(this,*(char **)(this + 0x50));
                            if (iVar1 != 0) {
                              free(pcVar2);
                              __android_log_print(3,&DAT_0001bc28,"logConfigParse %s success\n",
                                                  param_1);
                              return 1;
                            }
                            __android_log_print(6,&DAT_0001bc28,
                                                "fail to parse %s,(ALOG_FORMAT) is unknow: %s\n",
                                                param_1,*(undefined4 *)(this + 0x50));
                            free(*(void **)(this + 0x4c));
                            *(undefined4 *)(this + 0x4c) = 0;
                            free(*(void **)(this + 0x50));
                            *(undefined4 *)(this + 0x50) = 0;
                          }
                          else {
                            __android_log_print(6,&DAT_0001bc28,
                                                "fail to parse %s,(ALOG_FORMAT) not found\n",param_1
                                               );
                            free(*(void **)(this + 0x4c));
                            *(undefined4 *)(this + 0x4c) = 0;
                            free(*(void **)(this + 0x50));
                            *(undefined4 *)(this + 0x50) = 0;
                          }
                          goto LAB_0001abe4;
                        }
                        __android_log_print(6,&DAT_0001bc28,"fail to malloc fromat cfg buf!\n");
                        piVar3 = __errno_location();
                        param_1 = strerror(*piVar3);
                        pcVar5 = "%s\n";
                      }
                      else {
                        pcVar5 = "fail to parse %s,(ALOG_MODULE) not found\n";
                      }
                      __android_log_print(6,&DAT_0001bc28,pcVar5,param_1);
                      free(*(void **)(this + 0x4c));
                      *(undefined4 *)(this + 0x4c) = 0;
                      goto LAB_0001abe4;
                    }
                    __android_log_print(6,&DAT_0001bc28,"fail to malloc module cfg buf!\n");
                    piVar3 = __errno_location();
                    param_1 = strerror(*piVar3);
                    pcVar5 = "%s\n";
                  }
                  else {
                    pcVar5 = "fail to parse %s,(ALOG_LEVEL) not corrected\n";
                  }
                }
                else {
                  pcVar5 = "fail to parse %s,(ALOG_LEVEL) not found\n";
                }
              }
              else {
                pcVar5 = "fail to parse %s,(KLOG_LEVEL) out of range\n";
              }
            }
            else {
              pcVar5 = "fail to parse %s,(KLOG_LEVEL) not found\n";
            }
          }
        }
        else {
          pcVar5 = "fail to parse %s,(LOG_DELETE_SIZE) not found\n";
        }
      }
      else {
        pcVar5 = "fail to parse %s,(LOG_SECTION_SIZE) out of range\n";
      }
    }
    else {
      pcVar5 = "fail to parse %s,(LOG_SECTION_SIZE) not found\n";
    }
  }
  else {
    pcVar5 = "fail to parse %s,(MAX_LOG_SIZE) not found\n";
  }
  __android_log_print(6,&DAT_0001bc28,pcVar5,param_1);
LAB_0001abe4:
  free(pcVar2);
  return 0xffffffff;
}
