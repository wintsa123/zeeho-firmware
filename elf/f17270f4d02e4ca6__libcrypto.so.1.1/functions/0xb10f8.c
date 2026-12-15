// 功能：实现 DSO_get_filename：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/dso/dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_get_filename
// 地址：0xb10f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * DSO_get_filename(DSO *dso)

{
  DSO_MERGER_FUNC pDVar1;

  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x7f,0x43,"crypto/dso/dso_lib.c",0xea);
    pDVar1 = (DSO_MERGER_FUNC)0x0;
  }
  else {
    pDVar1 = dso->merger;
  }
  return (char *)pDVar1;
}
