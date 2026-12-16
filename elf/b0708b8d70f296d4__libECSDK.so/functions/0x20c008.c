// 功能：实现 DSO_new_method：初始化、分配或创建对象并建立所需关联；调用 DSO_METHOD_openssl、CRYPTO_malloc、ERR_put_error、memset、sk_new_null，使用字符串 "dso_lib.c"，并访问全局量 DAT_00372d50，根据条件分支处理。
// 名称：DSO_new_method
// 地址：0x20c008
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSO * DSO_new_method(DSO_METHOD *method)

{
  DSO *dso;
  _STACK *p_Var1;
  int iVar2;
  _func_3879 *p_Var3;

  if (DAT_00372d50 == (DSO_METHOD *)0x0) {
    DAT_00372d50 = DSO_METHOD_openssl();
  }
  dso = CRYPTO_malloc(0x28,"dso_lib.c",0x6a);
  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x71,0x41,"dso_lib.c",0x6c);
  }
  else {
    memset(dso,0,0x28);
    p_Var1 = sk_new_null();
    dso->meth_data = (stack_st_void *)p_Var1;
    if (p_Var1 == (_STACK *)0x0) {
      ERR_put_error(0x25,0x71,0x41,"dso_lib.c",0x73);
      CRYPTO_free(dso);
      dso = (DSO *)0x0;
    }
    else {
      if (method == (DSO_METHOD *)0x0) {
        method = DAT_00372d50;
      }
      p_Var3 = method->init;
      dso->meth = method;
      dso->references = 1;
      if ((p_Var3 != (_func_3879 *)0x0) && (iVar2 = (*p_Var3)(dso), iVar2 == 0)) {
        sk_free(&dso->meth_data->stack);
        CRYPTO_free(dso);
        dso = (DSO *)0x0;
      }
    }
  }
  return dso;
}
