// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i_ASN1_OCTET_STRING、sk_new_null、CRYPTO_malloc、sk_push、CRYPTO_free，使用字符串 "v3_scts.c"，并访问全局量 LAB_001f1876，根据条件分支处理。
// 名称：FUN_001f183c
// 地址：0x1f183c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * FUN_001f183c(undefined4 param_1,undefined4 *param_2,long param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ASN1_OCTET_STRING *pAVar4;
  _STACK *st;
  undefined4 *data;
  int iVar5;
  void *__dest;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  uint uVar10;
  ushort *puVar11;
  ushort *__src;
  _STACK *p_Var12;
  uint uVar13;
  ASN1_OCTET_STRING *local_28;
  uchar *local_24;

  local_24 = (uchar *)*param_2;
  local_28 = (ASN1_OCTET_STRING *)0x0;
  pAVar4 = d2i_ASN1_OCTET_STRING(&local_28,&local_24,param_3);
  if (pAVar4 == (ASN1_OCTET_STRING *)0x0) {
    return (_STACK *)0x0;
  }
  if (1 < local_28->length) {
    puVar11 = (ushort *)local_28->data;
    uVar9 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8);
    if (uVar9 == local_28->length - 2U) {
      st = sk_new_null();
      p_Var12 = st;
      if ((st != (_STACK *)0x0) && (uVar9 != 0)) {
        if (uVar9 != 1) {
          uVar9 = uVar9 - 2 & 0xffff;
          __src = puVar11 + 2;
          __n = (puVar11[1] & 0xff) << 8 | (uint)(puVar11[1] >> 8);
          if (__n <= uVar9 && __n != 0) {
            do {
              data = CRYPTO_malloc(0x28,"v3_scts.c",0xd9);
              uVar9 = uVar9 - __n & 0xffff;
              if (data == (undefined4 *)0x0) break;
              iVar5 = sk_push(st,data);
              if (iVar5 == 0) {
                CRYPTO_free(data);
                break;
              }
              __dest = CRYPTO_malloc(__n,"v3_scts.c",0xe1);
              *data = __dest;
              if (__dest == (void *)0x0) break;
              memcpy(__dest,__src,__n);
              pcVar7 = (char *)*data;
              puVar11 = (ushort *)((int)__src + __n);
              *(short *)(data + 1) = (short)__n;
              cVar1 = *pcVar7;
              *(char *)((int)data + 6) = cVar1;
              if (cVar1 == '\0') {
                if (__n < 0x2b) break;
                *(undefined2 *)(data + 3) = 0x20;
                data[2] = pcVar7 + 1;
                uVar13 = __n - 0x2b & 0xffff;
                bVar2 = pcVar7[0x21];
                data[4] = 0;
                pcVar6 = pcVar7 + 0x2b;
                data[5] = (uint)bVar2 << 0x18;
                uVar10 = (uint)bVar2 << 0x18 | (uint)(byte)pcVar7[0x22] << 0x10;
                data[5] = uVar10;
                uVar10 = uVar10 | (uint)(byte)pcVar7[0x23] << 8;
                data[5] = uVar10;
                data[5] = uVar10 | (byte)pcVar7[0x24];
                bVar2 = pcVar7[0x25];
                data[4] = (uint)bVar2 << 0x18;
                uVar10 = (uint)bVar2 << 0x18 | (uint)(byte)pcVar7[0x26] << 0x10;
                data[4] = uVar10;
                uVar10 = uVar10 | (uint)(byte)pcVar7[0x27] << 8;
                data[4] = uVar10;
                data[4] = (byte)pcVar7[0x28] | uVar10;
                uVar3 = *(ushort *)(pcVar7 + 0x29) << 8 | *(ushort *)(pcVar7 + 0x29) >> 8;
                uVar10 = (uint)uVar3;
                if (uVar13 < uVar10) break;
                *(ushort *)(data + 7) = uVar3;
                uVar13 = uVar13 - uVar10 & 0xffff;
                data[6] = pcVar6;
                if (uVar13 < 4) break;
                *(char *)((int)data + 0x1e) = pcVar6[uVar10];
                *(char *)((int)data + 0x1f) = pcVar6[uVar10 + 1];
                uVar8 = (*(ushort *)(pcVar6 + uVar10 + 2) & 0xff) << 8 |
                        (uint)(*(ushort *)(pcVar6 + uVar10 + 2) >> 8);
                if (uVar8 != (uVar13 - 4 & 0xffff)) break;
                data[8] = pcVar6 + uVar10 + 4;
                *(short *)(data + 9) = (short)uVar8;
              }
              if (uVar9 == 0) goto LAB_001f1876;
              if (uVar9 == 1) break;
              __src = puVar11 + 1;
              uVar3 = *puVar11;
              uVar9 = uVar9 - 2 & 0xffff;
              __n = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
            } while (__n != 0 && __n <= uVar9);
          }
        }
        p_Var12 = (_STACK *)0x0;
        sk_pop_free(st,(func *)&DAT_001f1815);
      }
      goto LAB_001f1876;
    }
  }
  p_Var12 = (_STACK *)0x0;
LAB_001f1876:
  ASN1_OCTET_STRING_free(local_28);
  *param_2 = local_24;
  return p_Var12;
}
