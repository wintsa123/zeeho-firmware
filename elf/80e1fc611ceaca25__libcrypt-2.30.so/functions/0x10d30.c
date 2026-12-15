// 功能：实现 crypt：处理相关业务逻辑；调用 FUN_00010ad4、strlen、FUN_00010db4、realloc、FUN_000111c8，操作全局量 DAT_000270cc、DAT_000270b8，根据条件分支处理，返回处理结果。
// 名称：crypt
// 地址：0x10d30
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

char * crypt(char *__key,char *__salt)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  void *pvVar4;
  char cVar5;

  if (*__salt == '$') {
    cVar5 = '$';
    if ((__salt[1] == '1') && (__salt[2] == '$')) {
      iVar1 = FUN_00010ad4();
      if (iVar1 == 0) {
        sVar2 = strlen(__salt);
        sVar2 = sVar2 + 0x1f;
        if ((int)sVar2 <= (int)DAT_000270cc) {
          pcVar3 = (char *)FUN_00010db4(__key,__salt,DAT_000270b8);
          return pcVar3;
        }
        pvVar4 = realloc(DAT_000270b8,sVar2);
        if (pvVar4 == (void *)0x0) {
          return (char *)0x0;
        }
        DAT_000270b8 = pvVar4;
        DAT_000270cc = sVar2;
        pcVar3 = (char *)FUN_00010db4(__key,__salt,pvVar4,sVar2);
        return pcVar3;
      }
      cVar5 = *__salt;
    }
    if (cVar5 == '$') {
      if ((__salt[1] == '5') && (__salt[2] == '$')) {
        sVar2 = strlen(__salt);
        sVar2 = sVar2 + 0x42;
        if ((int)sVar2 <= (int)DAT_000270d0) {
          pcVar3 = (char *)FUN_000111c8(__key,__salt,DAT_000270bc);
          return pcVar3;
        }
        pvVar4 = realloc(DAT_000270bc,sVar2);
        if (pvVar4 == (void *)0x0) {
          return (char *)0x0;
        }
        DAT_000270bc = pvVar4;
        DAT_000270d0 = sVar2;
        pcVar3 = (char *)FUN_000111c8(__key,__salt,pvVar4,sVar2);
        return pcVar3;
      }
      if ((__salt[1] == '6') && (__salt[2] == '$')) {
        sVar2 = strlen(__salt);
        sVar2 = sVar2 + 0x6d;
        if ((int)sVar2 <= (int)DAT_000270d4) {
          pcVar3 = (char *)FUN_00011880(__key,__salt,DAT_000270c0);
          return pcVar3;
        }
        pvVar4 = realloc(DAT_000270c0,sVar2);
        if (pvVar4 == (void *)0x0) {
          return (char *)0x0;
        }
        DAT_000270c0 = pvVar4;
        DAT_000270d4 = sVar2;
        pcVar3 = (char *)FUN_00011880(__key,__salt,pvVar4,sVar2);
        return pcVar3;
      }
    }
  }
  pcVar3 = (char *)crypt_r(__key,__salt,&DAT_0002e0f4);
  return pcVar3;
}
