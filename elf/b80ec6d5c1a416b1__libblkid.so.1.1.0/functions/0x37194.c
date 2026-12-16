// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036450、strlen、memmove、builtin_strncpy、__xstat64，使用字符串 "/dev/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037194
// 地址：0x37194
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00037194(undefined4 param_1,char *param_2,uint param_3)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  longlong lVar3;
  stat64 sStack_80;

  __s = (char *)FUN_00036450();
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 + 6 <= param_3)) {
    memmove(param_2 + 5,__s,sVar1 + 1);
    builtin_strncpy(param_2,"/dev/",5);
    iVar2 = __xstat64(3,param_2,&sStack_80);
    if ((iVar2 == 0) &&
       (((sStack_80.st_mode & 0xf000) == 0x6000 &&
        (lVar3 = FUN_00036f60(param_1),
        lVar3 == CONCAT44(sStack_80.st_rdev._4_4_,(undefined4)sStack_80.st_rdev))))) {
      return param_2;
    }
  }
  return (char *)0x0;
}
