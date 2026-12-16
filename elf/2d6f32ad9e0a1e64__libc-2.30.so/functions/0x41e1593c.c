// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __lxstat64、fopen、fileno、__fxstat64、dcgettext，使用字符串 "rce"，并访问全局量 LAB_41e159c0，根据条件分支处理。
// 名称：FUN_41e1593c
// 地址：0x41e1593c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FILE * FUN_41e1593c(char *param_1,__uid_t param_2)

{
  code *pcVar1;
  int iVar2;
  FILE *__stream;
  stat64 sStack_80;

  iVar2 = __lxstat64(3,param_1,&sStack_80);
  if (iVar2 == 0) {
    if ((sStack_80.st_mode & 0xf000) == 0x8000) {
      __stream = fopen(param_1,"rce");
      if (__stream != (FILE *)0x0) {
        iVar2 = fileno(__stream);
        iVar2 = __fxstat64(3,iVar2,&sStack_80);
        if (iVar2 < 0) {
          iVar2 = dcgettext(&_libc_intl_domainname,"fstat failed",5);
        }
        else if (sStack_80.st_uid == 0 || sStack_80.st_uid == param_2) {
          if ((sStack_80.st_mode & 0x12) == 0) {
            if (sStack_80.st_nlink < 2) goto LAB_41e159c0;
            iVar2 = dcgettext(&_libc_intl_domainname,"hard linked somewhere",5);
          }
          else {
            iVar2 = dcgettext(&_libc_intl_domainname,"writeable by other than owner",5);
          }
        }
        else {
          iVar2 = dcgettext(&_libc_intl_domainname,"bad owner",5);
        }
        if (iVar2 != 0) {
          __rcmd_errstr = iVar2;
          fclose(__stream);
          return (FILE *)0x0;
        }
LAB_41e159c0:
        __stream->_flags = __stream->_flags | 0x8000;
        return __stream;
      }
      iVar2 = dcgettext(&_libc_intl_domainname,"cannot open",5);
    }
    else {
      iVar2 = dcgettext(&_libc_intl_domainname,"not regular file",5);
    }
    if (iVar2 != 0) {
      __rcmd_errstr = iVar2;
      return (FILE *)0x0;
    }
  }
  else {
    iVar2 = dcgettext(&_libc_intl_domainname,"lstat failed",5);
    if (iVar2 != 0) {
      __rcmd_errstr = iVar2;
      return (FILE *)0x0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x41e15a06);
  (*pcVar1)();
}
