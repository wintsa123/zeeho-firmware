// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DSO_load、ERR_get_next_error_library、ERR_put_error、DSO_bind_func、RSA_get_ex_new_index，使用字符串 "CSUNSAPI"，并访问全局量 DAT_0001b3d0，根据条件分支处理。
// 名称：FUN_00011870
// 地址：0x11870
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011870(void)

{
  char *filename;

  if (DAT_0001b3d0 == (DSO *)0x0) {
    filename = DAT_0001b3c4;
    if (DAT_0001b3c4 == (char *)0x0) {
      filename = "CSUNSAPI";
    }
    DAT_0001b3d0 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001b3d0 == (DSO *)0x0) {
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x66,0x67,"e_4758cca.c",0x122);
    }
    else {
      DAT_0001b3d4 = DSO_bind_func(DAT_0001b3d0,"CSNDKRR");
      if ((((DAT_0001b3d4 != (DSO_FUNC_TYPE)0x0) &&
           (DAT_0001b3bc = DSO_bind_func(DAT_0001b3d0,"CSNBRNG"), DAT_0001b3bc != (DSO_FUNC_TYPE)0x0
           )) && (DAT_0001b3d8 = DSO_bind_func(DAT_0001b3d0,"CSNDDSG"),
                 DAT_0001b3d8 != (DSO_FUNC_TYPE)0x0)) &&
         (((DAT_0001b3dc = DSO_bind_func(DAT_0001b3d0,"CSNDDSV"), DAT_0001b3dc != (DSO_FUNC_TYPE)0x0
           && (DAT_0001b3e0 = DSO_bind_func(DAT_0001b3d0,"CSNDPKX"),
              DAT_0001b3e0 != (DSO_FUNC_TYPE)0x0)) &&
          ((DAT_0001b3cc = DSO_bind_func(DAT_0001b3d0,"CSNDPKE"), DAT_0001b3cc != (DSO_FUNC_TYPE)0x0
           && (DAT_0001b3c8 = DSO_bind_func(DAT_0001b3d0,"CSNDPKD"),
              DAT_0001b3c8 != (DSO_FUNC_TYPE)0x0)))))) {
        DAT_0001b2cc = RSA_get_ex_new_index
                                 (0,"IBM 4758 CCA RSA key handle",(undefined1 *)0x0,
                                  (undefined1 *)0x0,&LAB_0001138c);
        return 1;
      }
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x66,0x67,"e_4758cca.c",0x135);
    }
  }
  else {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x66,100,"e_4758cca.c",0x11c);
  }
  if (DAT_0001b3d0 != (DSO *)0x0) {
    DSO_free(DAT_0001b3d0);
  }
  DAT_0001b3e0 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3dc = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3d8 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3d4 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3d0 = (DSO *)0x0;
  DAT_0001b3cc = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3c8 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3bc = (DSO_FUNC_TYPE)0x0;
  return 0;
}
