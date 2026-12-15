// 功能：实现 CRYPTO_realloc：处理相关业务逻辑；调用 CRYPTO_malloc、CRYPTO_free、realloc，操作全局量 DAT_001dc0c0，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_realloc
// 地址：0x116820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_realloc(void *addr,int num,char *file,int line)

{
  void *pvVar1;

  if (DAT_001dc0c0 != CRYPTO_realloc + 1 && DAT_001dc0c0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00116850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)(*DAT_001dc0c0)();
    return pvVar1;
  }
  if (addr == (void *)0x0) {
    pvVar1 = CRYPTO_malloc(num,file,line);
    return pvVar1;
  }
  if (num == 0) {
    CRYPTO_free(addr);
    return (void *)0x0;
  }
  pvVar1 = realloc(addr,num);
  return pvVar1;
}
