// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、d2i_PKCS12_fp、fclose、FUN_000ae5d0、FUN_000acb4c，使用字符串 "rb"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ae798
// 地址：0xae798
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ae798(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  FILE *fp;
  PKCS12 *pPVar1;
  undefined4 uVar2;

  fp = fopen(param_3,"rb");
  if (fp != (FILE *)0x0) {
    pPVar1 = d2i_PKCS12_fp(fp,(PKCS12 **)0x0);
    fclose(fp);
    if (pPVar1 != (PKCS12 *)0x0) {
      uVar2 = FUN_000ae5d0(param_1,param_2,pPVar1,param_4);
      return uVar2;
    }
    FUN_000acb4c(3,"tls_read_pkcs12","Failed to use PKCS#12 file");
  }
  return 0xffffffff;
}
