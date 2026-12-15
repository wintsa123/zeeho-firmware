// 功能：实现 CRYPTO_realloc：处理相关业务逻辑；调用 CRYPTO_malloc，操作全局量 DAT_00372728、DAT_00362824，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_realloc
// 地址：0x1be654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_realloc(void *addr,int num,char *file,int line)

{
  void *pvVar1;

  if (addr == (void *)0x0) {
    pvVar1 = CRYPTO_malloc(num,file,line);
    return pvVar1;
  }
  if (num < 1) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (DAT_00372728 != (code *)0x0) {
      (*DAT_00372728)(addr,0,num,file,line,0);
    }
    pvVar1 = (void *)(*DAT_00362824)(addr,num,file,line);
    if (DAT_00372728 != (code *)0x0) {
      (*DAT_00372728)(addr,pvVar1,num,file,line,1);
    }
  }
  return pvVar1;
}
