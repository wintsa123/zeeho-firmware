// 功能：实现 SSL_export_keying_material：处理相关业务逻辑；根据条件分支处理，使用常量 0x100、0x300、0x00034dda。
// 名称：SSL_export_keying_material
// 地址：0x34db8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_export_keying_material
              (SSL *s,uchar *out,size_t olen,char *label,size_t llen,uchar *p,size_t plen,
              int use_context)

{
  int iVar1;

  if (s->version == 0x100 || 0x300 < s->version) {
                    /* WARNING: Could not recover jumptable at 0x00034dda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*(int *)(s->type + 100) + 0x2c))();
    return iVar1;
  }
  return -1;
}
