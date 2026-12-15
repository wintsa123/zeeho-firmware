// 功能：实现 ASN1_UNIVERSALSTRING_to_string：处理相关业务逻辑；调用 ASN1_PRINTABLE_type，操作全局量 LAB_0020dd30，根据条件分支处理，包含循环遍历。
// 名称：ASN1_UNIVERSALSTRING_to_string
// 地址：0x20dce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_UNIVERSALSTRING_to_string(ASN1_UNIVERSALSTRING *s)

{
  uchar *puVar1;
  uchar *puVar2;
  uint uVar3;
  uchar *puVar4;
  int iVar5;
  uint uVar6;

  if (s->type != 0x1c) {
    return 0;
  }
  uVar6 = s->length;
  if ((uVar6 & 3) == 0) {
    puVar1 = s->data;
    if ((int)uVar6 < 1) {
LAB_0020dd30:
      if (3 < (int)uVar6) {
        iVar5 = 3;
        puVar2 = puVar1;
        puVar4 = puVar1;
        while( true ) {
          puVar4 = puVar4 + iVar5;
          iVar5 = iVar5 + 4;
          puVar1 = puVar2 + 1;
          *puVar2 = *puVar4;
          if (s->length <= iVar5) break;
          puVar4 = s->data;
          puVar2 = puVar1;
        }
      }
      *puVar1 = '\0';
      uVar3 = s->length;
      uVar6 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar6 = uVar3 + 3;
      }
      s->length = (int)uVar6 >> 2;
      iVar5 = ASN1_PRINTABLE_type(s->data,(int)uVar6 >> 2);
      s->type = iVar5;
      return 1;
    }
    if (((*puVar1 == '\0') && (puVar1[1] == '\0')) && (puVar1[2] == '\0')) {
      puVar4 = puVar1;
      do {
        if (puVar1 + (uVar6 - 1 & 0xfffffffc) == puVar4) goto LAB_0020dd30;
      } while (((puVar4[4] == '\0') && (puVar4[5] == '\0')) &&
              (puVar2 = puVar4 + 6, puVar4 = puVar4 + 4, *puVar2 == '\0'));
    }
  }
  return 0;
}
