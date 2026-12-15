// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、DSO_free、BIO_free，使用字符串 "e_sureware.c"，并访问全局量 DAT_0001d3d8，根据条件分支处理。
// 名称：FUN_00011a30
// 地址：0x11a30
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011a30(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_0001d3d8 == (DSO *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    uVar2 = 0;
    ERR_put_error(DAT_0001d3d0,0x67,0x70,"e_sureware.c",0x250);
  }
  else {
    (*DAT_0001d3dc)();
    iVar1 = DSO_free(DAT_0001d3d8);
    if (iVar1 == 0) {
      if (DAT_0001d3d0 == 0) {
        DAT_0001d3d0 = ERR_get_next_error_library();
      }
      uVar2 = 0;
      ERR_put_error(DAT_0001d3d0,0x67,0x68,"e_sureware.c",0x256);
    }
    else {
      uVar2 = 1;
    }
  }
  if (DAT_0001d3cc != (BIO *)0x0) {
    BIO_free(DAT_0001d3cc);
  }
  DAT_0001d3d8 = (DSO *)0x0;
  DAT_0001d3e0 = 0;
  DAT_0001d3dc = (code *)0x0;
  DAT_0001d3e4 = 0;
  DAT_0001d3e8 = 0;
  DAT_0001d3ec = 0;
  DAT_0001d3f0 = 0;
  DAT_0001d3d4 = 0;
  DAT_0001d3f4 = 0;
  DAT_0001d3f8 = 0;
  DAT_0001d3fc = 0;
  DAT_0001d400 = 0;
  DAT_0001d404 = 0;
  DAT_0001d408 = 0;
  return uVar2;
}
