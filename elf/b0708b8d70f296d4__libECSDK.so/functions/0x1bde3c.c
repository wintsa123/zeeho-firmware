// 功能：实现 CRYPTO_lock：执行同步、等待或加解锁操作；调用 CRYPTO_get_dynlock_value、OpenSSLDie、sk_num、sk_value、sk_set，使用字符串 "cryptlib.c"，并访问全局量 DAT_00372704，根据条件分支处理。
// 名称：CRYPTO_lock
// 地址：0x1bde3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_lock(int mode,int type,char *file,int line)

{
  CRYPTO_dynlock_value *pCVar1;
  int iVar2;
  int *ptr;
  uint uVar3;

  if (type < 0) {
    if (DAT_00372704 != (code *)0x0) {
      pCVar1 = CRYPTO_get_dynlock_value(type);
      if (pCVar1 == (CRYPTO_dynlock_value *)0x0) {
        OpenSSLDie("cryptlib.c",0x254,"pointer != NULL");
      }
      (*DAT_00372704)(mode,pCVar1,file,line);
      uVar3 = 0;
      if (type != 0) {
        uVar3 = ~type;
      }
      if (DAT_00372708 == (code *)0x0) {
        return;
      }
      CRYPTO_lock(9,0x1d,"cryptlib.c",0x133);
      if ((DAT_0037271c == (_STACK *)0x0) || (iVar2 = sk_num(DAT_0037271c), iVar2 <= (int)uVar3)) {
        iVar2 = 0x136;
      }
      else {
        ptr = sk_value(DAT_0037271c,uVar3);
        if ((ptr != (int *)0x0) && (iVar2 = *ptr, *ptr = iVar2 + -1, iVar2 + -1 < 1)) {
          sk_set(DAT_0037271c,uVar3,(void *)0x0);
          CRYPTO_lock(10,0x1d,"cryptlib.c",0x148);
          (*DAT_00372708)(ptr[1],"cryptlib.c",0x14b);
          CRYPTO_free(ptr);
          return;
        }
        iVar2 = 0x148;
      }
      CRYPTO_lock(10,0x1d,"cryptlib.c",iVar2);
      return;
    }
  }
  else if (DAT_0037270c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001bde52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0037270c)();
    return;
  }
  return;
}
