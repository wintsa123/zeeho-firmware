// 功能：实现 DSO_convert_filename：转换、编码或序列化数据；调用 ERR_put_error、strlen、CRYPTO_malloc、BUF_strlcpy，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_convert_filename
// 地址：0x20c574
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * DSO_convert_filename(DSO *dso,char *filename)

{
  char *pcVar1;
  size_t sVar2;
  DSO_NAME_CONVERTER_FUNC pDVar3;

  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x7e,0x43,"dso_lib.c",0x187);
    pcVar1 = (char *)0x0;
  }
  else if ((filename == (char *)0x0) && (filename = dso->filename, filename == (char *)0x0)) {
    ERR_put_error(0x25,0x7e,0x6f,"dso_lib.c",0x18d);
    pcVar1 = (char *)0x0;
  }
  else if ((dso->flags << 0x1f < 0) ||
          (((pDVar3 = dso->name_converter, pDVar3 == (DSO_NAME_CONVERTER_FUNC)0x0 &&
            (pDVar3 = dso->meth->dso_name_converter, pDVar3 == (DSO_NAME_CONVERTER_FUNC)0x0)) ||
           (pcVar1 = (*pDVar3)(dso,filename), pcVar1 == (char *)0x0)))) {
    sVar2 = strlen(filename);
    pcVar1 = CRYPTO_malloc(sVar2 + 1,"dso_lib.c",0x197);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(filename);
      BUF_strlcpy(pcVar1,filename,sVar2 + 1);
      return pcVar1;
    }
    ERR_put_error(0x25,0x7e,0x41,"dso_lib.c",0x199);
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
