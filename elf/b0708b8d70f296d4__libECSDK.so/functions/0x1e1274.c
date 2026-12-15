// 功能：实现 asn1_GetSequence：查询、读取或获取所需数据；调用 ASN1_get_object，根据条件分支处理，返回处理结果。
// 名称：asn1_GetSequence
// 地址：0x1e1274
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_GetSequence(ASN1_const_CTX *c,long *length)

{
  uint uVar1;
  uchar *puVar2;
  uint uVar3;
  uchar *puVar4;
  uint uVar5;

  puVar4 = c->p;
  uVar1 = ASN1_get_object(&c->p,&c->slen,&c->tag,&c->xclass,*length);
  c->inf = uVar1;
  if ((uVar1 & 0x80) != 0) {
    c->error = 0x3c;
    return 0;
  }
  if (c->tag == 0x10) {
    puVar2 = c->max;
    uVar5 = *length - ((int)c->p - (int)puVar4);
    uVar3 = uVar5 >> 0x1f;
    *length = uVar5;
    if (puVar2 == (uchar *)0x0) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if (uVar1 == 0x21) {
        c->slen = uVar5;
      }
      c->eos = 0;
      return 1;
    }
    c->error = 0x3e;
  }
  else {
    c->error = 0x3d;
  }
  return 0;
}
