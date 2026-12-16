// 功能：实现 EVP_PKEY_print_public：输出日志或调试信息；调用 BIO_indent、OBJ_nid2ln、BIO_printf，使用字符串 "%s algorithm "%s" unsupported "，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_print_public
// 地址：0x10ec54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_print_public(BIO *out,EVP_PKEY *pkey,int indent,ASN1_PCTX *pctx)

{
  int iVar1;
  char *param3;
  code *UNRECOVERED_JUMPTABLE;

  if ((pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(pkey->ameth + 0x20), UNRECOVERED_JUMPTABLE == (code *)0x0))
  {
    BIO_indent(out,indent,0x80);
    param3 = OBJ_nid2ln(pkey->type);
    BIO_printf(out,"%s algorithm \"%s\" unsupported\n","Public Key",param3);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0010ec6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
