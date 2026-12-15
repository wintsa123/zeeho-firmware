// 功能：实现 DSO_free：清理、释放相关资源或注销对象；调用 ERR_put_error、CRYPTO_add_lock、sk_free、CRYPTO_free，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_free
// 地址：0x20c0b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSO_free(DSO *dso)

{
  int iVar1;
  DSO_METHOD *pDVar2;

  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x6f,0x43,"dso_lib.c",0x89);
    return 0;
  }
  iVar1 = CRYPTO_add_lock(&dso->references,-1,0x1c,"dso_lib.c",0x8d);
  if (iVar1 < 1) {
    pDVar2 = dso->meth;
    if (pDVar2->dso_unload != (_func_3875 *)0x0) {
      iVar1 = (*pDVar2->dso_unload)(dso);
      if (iVar1 == 0) {
        ERR_put_error(0x25,0x6f,0x6b,"dso_lib.c",0x9b);
        return 0;
      }
      pDVar2 = dso->meth;
    }
    if ((pDVar2->finish == (_func_3880 *)0x0) || (iVar1 = (*pDVar2->finish)(dso), iVar1 != 0)) {
      sk_free(&dso->meth_data->stack);
      if (dso->filename != (char *)0x0) {
        CRYPTO_free(dso->filename);
      }
      if (dso->loaded_filename != (char *)0x0) {
        CRYPTO_free(dso->loaded_filename);
      }
      CRYPTO_free(dso);
      return 1;
    }
    ERR_put_error(0x25,0x6f,0x66,"dso_lib.c",0xa0);
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
