// 功能：实现 ASN1_TYPE_get_int_octetstring：查询、读取或获取所需数据；调用 asn1_GetSequence、ERR_put_error、d2i_ASN1_INTEGER、d2i_ASN1_OCTET_STRING、ASN1_const_check_infinite_end，使用字符串 "evp_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_TYPE_get_int_octetstring
// 地址：0x1e1654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_get_int_octetstring(ASN1_TYPE *a,long *num,uchar *data,int max_len)

{
  bool bVar1;
  uchar *puVar2;
  int iVar3;
  ASN1_INTEGER *a_00;
  ASN1_OCTET_STRING *a_01;
  long lVar4;
  ASN1_STRING *pAVar5;
  size_t sVar6;
  uchar *local_54;
  int iStack_50;
  ASN1_const_CTX local_4c;

  if ((a->type == 0x10) && (pAVar5 = (a->value).asn1_string, pAVar5 != (ASN1_STRING *)0x0)) {
    local_54 = pAVar5->data;
    iStack_50 = pAVar5->length;
    local_4c.max = local_54 + iStack_50;
    local_4c.pp = &local_54;
    local_4c.error = 0x6d;
    local_4c.p = local_54;
    iVar3 = asn1_GetSequence(&local_4c,&iStack_50);
    if (iVar3 == 0) {
      local_4c.line = 0xa3;
      ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
      return -1;
    }
    local_4c.q = local_4c.p;
    a_00 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_4c.p,local_4c.slen);
    puVar2 = local_4c.q;
    if (a_00 != (ASN1_INTEGER *)0x0) {
      local_4c.q = local_4c.p;
      local_4c.slen = local_4c.slen - ((int)local_4c.p - (int)puVar2);
      a_01 = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_4c.p,local_4c.slen);
      if (a_01 == (ASN1_OCTET_STRING *)0x0) {
        sVar6 = 0xffffffff;
        ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
      }
      else {
        local_4c.slen = local_4c.slen - ((int)local_4c.p - (int)local_4c.q);
        if (local_4c.inf << 0x1f < 0) {
          local_4c.eos = ASN1_const_check_infinite_end(&local_4c.p,local_4c.slen);
          bVar1 = local_4c.eos == 0;
        }
        else if (local_4c.slen < 1) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          sVar6 = 0xffffffff;
          ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
        }
        else {
          if (num != (long *)0x0) {
            lVar4 = ASN1_INTEGER_get(a_00);
            *num = lVar4;
          }
          sVar6 = a_01->length;
          if (data != (uchar *)0x0) {
            if ((int)sVar6 <= max_len) {
              max_len = sVar6;
            }
            memcpy(data,a_01->data,max_len);
          }
        }
        ASN1_STRING_free(a_01);
      }
      ASN1_STRING_free(a_00);
      return sVar6;
    }
  }
  ERR_put_error(0xd,0x86,0x6d,"evp_asn1.c",0xbc);
  return -1;
}
