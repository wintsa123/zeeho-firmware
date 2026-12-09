/* Ghidra decompilation; not original vendor source. */
/* Program: libbt_storage.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010764 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION BT_GL_SemaphoreTake @ 00010784 */

void BT_GL_SemaphoreTake(void)

{
  BT_GL_SemaphoreTake();
  return;
}



/* FUNCTION BT_NVM_crc32 @ 0001079c */

void BT_NVM_crc32(void)

{
  BT_NVM_crc32();
  return;
}



/* FUNCTION fsync @ 000107a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION chmod @ 000107b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = chmod(__file,__mode);
  return iVar1;
}



/* FUNCTION read @ 000107c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION write @ 000107cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION BT_NVM_FS_Write @ 000107d8 */

void BT_NVM_FS_Write(void)

{
  BT_NVM_FS_Write();
  return;
}



/* FUNCTION unlink @ 000107e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION BT_NVM_FS_Init @ 000107f0 */

void BT_NVM_FS_Init(void)

{
  BT_NVM_FS_Init();
  return;
}



/* FUNCTION BT_GL_SemaphoreGive @ 000107fc */

void BT_GL_SemaphoreGive(void)

{
  BT_GL_SemaphoreGive();
  return;
}



/* FUNCTION printf @ 00010808 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION open64 @ 00010814 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION close @ 00010820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION logsystem_get_level @ 0001082c */

void logsystem_get_level(void)

{
  logsystem_get_level();
  return;
}



/* FUNCTION lseek64 @ 00010848 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION puts @ 00010854 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION BT_GL_SemaphoreDelete @ 00010860 */

void BT_GL_SemaphoreDelete(void)

{
  BT_GL_SemaphoreDelete();
  return;
}



/* FUNCTION ftruncate64 @ 0001086c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
  int iVar1;
  
  iVar1 = ftruncate64(__fd,__length);
  return iVar1;
}



/* FUNCTION BT_GL_SemaphoreCreate @ 00010878 */

void BT_GL_SemaphoreCreate(void)

{
  BT_GL_SemaphoreCreate();
  return;
}



/* FUNCTION __cxa_finalize @ 00010884 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION BT_NVM_FS_Read @ 00010890 */

void BT_NVM_FS_Read(void)

{
  BT_NVM_FS_Read();
  return;
}



/* FUNCTION entry @ 0001089c */

/* WARNING: Removing unreachable block (ram,0x000108b0) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000108c0 @ 000108c0 */

/* WARNING: Removing unreachable block (ram,0x000108d0) */
/* WARNING: Removing unreachable block (ram,0x000108d6) */

void FUN_000108c0(void)

{
  return;
}



/* FUNCTION FUN_000108ec @ 000108ec */

/* WARNING: Removing unreachable block (ram,0x00010904) */
/* WARNING: Removing unreachable block (ram,0x0001090a) */

void FUN_000108ec(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010920 */

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_000108c0();
    DAT_0002207c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010960 */

/* WARNING: Removing unreachable block (ram,0x00010904) */
/* WARNING: Removing unreachable block (ram,0x0001090a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION BT_NVM_crc32 @ 00010964 */

void BT_NVM_crc32(int param_1,int param_2)

{
  param_2 = param_2 + param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
  }
  return;
}



/* FUNCTION BT_NVM_FS_Init @ 00010990 */

undefined4 BT_NVM_FS_Init(uint param_1)

{
  uint uVar1;
  int iVar2;
  char *__format;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_e8 [104];
  undefined1 auStack_80 [108];
  
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][BT_NVMFS]%s\n","BT_NVM_FS_Init");
  }
  iVar2 = FUN_00011140("/media/flash/nvm/",auStack_e8);
  if (iVar2 == 0) {
    if (param_1 != 0) {
      if ((DAT_00022080 == 0) && (iVar2 = BT_GL_SemaphoreCreate("bt nvm semaphore",1), iVar2 != 0))
      {
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0xffffffff;
        }
        puts("[Bt_Stack][BT_NVMFS]Semaphore create failed");
        return 0xffffffff;
      }
      iVar2 = FUN_00011140("/media/flash/nvm/bt_config.xml",auStack_80);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        printf("[Bt_Stack][BT_NVMFS]load_cfg fail : %s\n","/media/flash/nvm/bt_config.xml");
      }
      unlink("/media/flash/nvm/bt_config.xml");
      iVar2 = open64("/media/flash/nvm/bt_config.xml",0x42);
      if (iVar2 < 0) {
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0;
        }
        printf("[Bt_Stack][BT_NVMFS]cannot creat file : %s\n","/media/flash/nvm/bt_config.xml");
        return 0;
      }
      iVar3 = ftruncate64(iVar2,(ulonglong)param_1);
      if ((iVar3 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
        puts("[Bt_Stack][BT_NVMFS]truncate file fail");
      }
      close(iVar2);
      return 0;
    }
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    __format = "[Bt_Stack][BT_NVMFS]allocate size error(%d)\n";
    pcVar4 = (char *)0x0;
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    pcVar4 = "/media/flash/nvm/";
    __format = "[Bt_Stack][BT_NVMFS]%s does not exist, need provision\n";
  }
  printf(__format,pcVar4);
  return 0xffffffff;
}



/* FUNCTION BT_NVM_FS_Deinit @ 00010ab4 */

undefined4 BT_NVM_FS_Deinit(void)

{
  if (DAT_00022080 != 0) {
    BT_GL_SemaphoreDelete();
    DAT_00022080 = 0;
  }
  return 0;
}



/* FUNCTION BT_NVM_FS_Write @ 00010ad0 */

undefined4 BT_NVM_FS_Write(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  ssize_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  __off64_t _Var6;
  
  BT_GL_SemaphoreTake(DAT_00022080,0xffffffff,param_3,&DAT_00022080,param_1,param_2);
  if ((param_3 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_NVMFS]parameter Err! dSize:%d,pBuffer:%p\n",param_3,param_2);
    }
  }
  else {
    iVar4 = open64("/media/flash/nvm/bt_config.xml",0x42);
    if (iVar4 < 0) {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        pcVar3 = "[Bt_Stack][BT_NVMFS]open fail";
LAB_00010b22:
        puts(pcVar3);
      }
    }
    else {
      iVar5 = 0;
      _Var6 = lseek64(iVar4,(ulonglong)param_1,0);
      if (_Var6 < 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          pcVar3 = "[Bt_Stack][BT_NVMFS]lseek fail";
          goto LAB_00010b22;
        }
      }
      else {
        sVar2 = write(iVar4,param_2,param_3);
        if (-1 < sVar2) {
          fsync(iVar4);
          close(iVar4);
          goto LAB_00010b8c;
        }
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          pcVar3 = "[Bt_Stack][BT_NVMFS]file write Err!";
          goto LAB_00010b22;
        }
      }
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_NVMFS]_bt_nvm_fs_WriteFile fail");
    }
    if (-1 < iVar4) {
      close(iVar4);
    }
  }
  iVar5 = -1;
LAB_00010b8c:
  BT_GL_SemaphoreGive(DAT_00022080);
  if (iVar5 == 0) {
    iVar4 = chmod("/media/flash/nvm/bt_config.xml",0x1b0);
    if (iVar4 == 0) {
      return 0;
    }
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    pcVar3 = "[Bt_Stack][BT_NVMFS]chmod error";
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    pcVar3 = "[Bt_Stack][BT_NVMFS]nvm fs write Err!";
  }
  puts(pcVar3);
  return 0xffffffff;
}



/* FUNCTION BT_NVM_FS_Read @ 00010c00 */

undefined4 BT_NVM_FS_Read(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  char *__s;
  ssize_t sVar3;
  undefined4 uVar4;
  __off64_t _Var5;
  undefined1 auStack_80 [104];
  
  BT_GL_SemaphoreTake(DAT_00022080,0xffffffff);
  if ((param_3 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_NVMFS]dSize = 0 or pBuffer null");
    }
  }
  else {
    iVar2 = FUN_00011140("/media/flash/nvm/bt_config.xml",auStack_80);
    if (iVar2 == 0) {
      iVar2 = open64("/media/flash/nvm/bt_config.xml",2);
      if (iVar2 < 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          __s = "[Bt_Stack][BT_NVMFS]open fail";
LAB_00010c74:
          puts(__s);
        }
      }
      else {
        _Var5 = lseek64(iVar2,(ulonglong)param_1,0);
        if (_Var5 < 0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            __s = "[Bt_Stack][BT_NVMFS]lseek error";
            goto LAB_00010c74;
          }
        }
        else {
          sVar3 = read(iVar2,param_2,param_3);
          if (-1 < sVar3) {
            close(iVar2);
            uVar4 = 0;
            goto LAB_00010cd6;
          }
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            __s = "[Bt_Stack][BT_NVMFS]read error";
            goto LAB_00010c74;
          }
        }
      }
    }
    else {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        printf("[Bt_Stack][BT_NVMFS]file not exist (%s)\n","/media/flash/nvm/bt_config.xml");
      }
      iVar2 = 0;
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_NVMFS]NFS_read_full_fail");
    }
    if (-1 < iVar2) {
      close(iVar2);
    }
  }
  uVar4 = 0xffffffff;
LAB_00010cd6:
  BT_GL_SemaphoreGive(DAT_00022080);
  return uVar4;
}



/* FUNCTION partition_init @ 00010d0c */

undefined4 partition_init(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char *__format;
  int iVar2;
  
  if (param_1 == 1) {
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s:mode is %d\n","partition_init",1);
    }
    iVar2 = BT_NVM_FS_Init(param_2 + 4);
    if (iVar2 == 0) {
      DAT_00022094 = 1;
      DAT_00022084 = 0;
      DAT_0002208c = param_2;
LAB_00010d64:
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STORAGE]%s succeed\n","partition_init");
      }
      return 0;
    }
  }
  else {
    if (param_1 != 2) {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s:mode arg is fail\n";
      goto LAB_00010d96;
    }
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s:mode is %d\n","partition_init",2);
    }
    iVar2 = BT_NVM_FS_Init(param_2 + param_3 + 0xc);
    if (iVar2 == 0) {
      DAT_00022094 = 2;
      DAT_00022084 = 4;
      DAT_00022088 = param_2 + 8;
      DAT_0002208c = param_2;
      DAT_00022090 = param_3;
      iVar2 = BT_NVM_FS_Write(0,&DAT_00022088);
      if (iVar2 == 0) goto LAB_00010d64;
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s BT_NVM_FS_Write log level offset value fail\n";
      goto LAB_00010d96;
    }
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return 0xffffffff;
  }
  __format = "[Bt_Stack][BT_STORAGE]%s fail\n";
LAB_00010d96:
  printf(__format,"partition_init");
  return 0xffffffff;
}



/* FUNCTION partition_deinit @ 00010e40 */

undefined4 partition_deinit(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((DAT_00022094 == 1) || (DAT_00022094 == 2)) {
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s succeed\n","partition_deinit");
    }
    uVar2 = 0;
    DAT_00022094 = 0;
  }
  else {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s fail\n","partition_deinit");
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION partition_read @ 00010ea0 */

undefined4 partition_read(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *__format;
  int iVar2;
  undefined4 uVar3;
  int local_1c;
  
  local_1c = param_2;
  if (param_1 == 0) {
    iVar2 = BT_NVM_FS_Read(DAT_00022084,param_2,DAT_0002208c,param_4,0);
    if (iVar2 == 0) {
      iVar2 = BT_NVM_FS_Read(DAT_00022084 + DAT_0002208c,&local_1c);
      if (iVar2 == 0) {
        iVar2 = BT_NVM_crc32(param_2,DAT_0002208c);
        if (local_1c == iVar2) {
          return 0;
        }
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0xffffffff;
        }
        __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc check fail\n";
        param_1 = 0;
      }
      else {
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0xffffffff;
        }
        __format = "[Bt_Stack][BT_STORAGE]%s type :%d crc value fail\n";
        param_1 = 0;
      }
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
    }
  }
  else if (param_1 == 1) {
    iVar2 = BT_NVM_FS_Read(DAT_00022088,param_2,DAT_00022090,&DAT_00022084,1);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        printf("[Bt_Stack][BT_STORAGE]%s type:%d fail\n","partition_read",1);
      }
      uVar3 = 0xffffffff;
    }
    iVar2 = BT_NVM_FS_Read(DAT_00022088 + DAT_00022090,&local_1c);
    if (iVar2 == 0) {
      iVar2 = BT_NVM_crc32(param_2,DAT_00022090);
      if (local_1c == iVar2) {
        return uVar3;
      }
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      param_1 = 1;
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc check fail\n";
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      param_1 = 1;
      __format = "[Bt_Stack][BT_STORAGE]%s type :%d crc value fail\n";
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
  }
  printf(__format,"partition_read",param_1);
  return 0xffffffff;
}



/* FUNCTION partition_write @ 0001101c */

undefined4 partition_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *__format;
  int iVar2;
  undefined4 local_1c;
  
  local_1c = param_2;
  if (param_1 == 0) {
    iVar2 = BT_NVM_FS_Write(DAT_00022084,param_2,DAT_0002208c,param_4,0);
    if (iVar2 == 0) {
      local_1c = BT_NVM_crc32(param_2,DAT_0002208c);
      iVar2 = BT_NVM_FS_Write(DAT_00022084 + DAT_0002208c,&local_1c);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc value fail\n";
      param_1 = 0;
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
    }
  }
  else if (param_1 == 1) {
    iVar2 = BT_NVM_FS_Write(DAT_00022088,param_2,DAT_00022090,param_4,1);
    if (iVar2 == 0) {
      local_1c = BT_NVM_crc32(param_2,DAT_00022090);
      iVar2 = BT_NVM_FS_Write(DAT_00022088 + DAT_00022090,&local_1c);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc value fail\n";
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
  }
  printf(__format,"partition_write",param_1);
  return 0xffffffff;
}



/* FUNCTION FUN_00011140 @ 00011140 */

void FUN_00011140(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_0001083c)(3,param_1,param_2);
  return;
}



/* FUNCTION _DT_FINI @ 0001114c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION BT_GL_SemaphoreTake @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void BT_GL_SemaphoreTake(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chmod @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BT_GL_SemaphoreGive @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void BT_GL_SemaphoreGive(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION logsystem_get_level @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void logsystem_get_level(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat64 @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BT_GL_SemaphoreDelete @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void BT_GL_SemaphoreDelete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftruncate64 @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BT_GL_SemaphoreCreate @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void BT_GL_SemaphoreCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


