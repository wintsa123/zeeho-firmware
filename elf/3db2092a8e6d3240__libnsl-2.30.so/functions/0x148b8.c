// 功能：实现 nis_local_group：处理相关业务逻辑；调用 getenv、strlen、__stpcpy、nis_local_directory、strcpy，使用字符串 "NIS_GROUP"，并访问全局量 DAT_0002d230，根据条件分支处理。
// 名称：nis_local_group
// 地址：0x148b8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_group(void)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  nis_name __s;

  cVar1 = DAT_0002d230;
  DAT_0002d230 = cVar1;
  if ((((DAT_0002d230 == '\0') && (pcVar2 = getenv("NIS_GROUP"), pcVar2 != (char *)0x0)) &&
      (sVar3 = strlen(pcVar2), sVar3 < 0x400)) &&
     (pcVar2 = __stpcpy(&DAT_0002d230,pcVar2), pcVar2[-1] != '.')) {
    __s = nis_local_directory();
    sVar3 = strlen(__s);
    if (pcVar2 + (sVar3 - 0x2d22f) < (char *)0x400) {
      *pcVar2 = '.';
      strcpy(pcVar2 + 1,__s);
    }
    else {
      DAT_0002d230 = cVar1;
    }
  }
  return &DAT_0002d230;
}
