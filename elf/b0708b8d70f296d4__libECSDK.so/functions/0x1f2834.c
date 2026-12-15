// 功能：实现 OPENSSL_asc2uni：处理相关业务逻辑；调用 strlen、CRYPTO_malloc、HintPreloadData，使用字符串 "p12_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_asc2uni
// 地址：0x1f2834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * OPENSSL_asc2uni(char *asc,int asclen,uchar **uni,int *unilen)

{
  uchar uVar1;
  uchar *puVar2;
  int iVar3;
  uchar *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int num;

  if (asclen == -1) {
    asclen = strlen(asc);
  }
  num = (asclen + 1U) * 2;
  puVar2 = CRYPTO_malloc(num,"p12_utl.c",0x4a);
  if (puVar2 != (uchar *)0x0) {
    if (0 < num + -2) {
      if (num < 0x23) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        puVar4 = puVar2 + 0x27;
        do {
          puVar4[-0x27] = '\0';
          HintPreloadData(puVar4);
          uVar1 = asc[iVar3 >> 1];
          puVar4[-0x25] = '\0';
          puVar4[-0x26] = uVar1;
          uVar1 = asc[iVar3 + 2 >> 1];
          puVar4[-0x23] = '\0';
          puVar4[-0x24] = uVar1;
          uVar1 = asc[iVar3 + 4 >> 1];
          puVar4[-0x21] = '\0';
          puVar4[-0x22] = uVar1;
          uVar1 = asc[iVar3 + 6 >> 1];
          puVar4[-0x1f] = '\0';
          puVar4[-0x20] = uVar1;
          uVar1 = asc[iVar3 + 8 >> 1];
          puVar4[-0x1d] = '\0';
          puVar4[-0x1e] = uVar1;
          uVar1 = asc[iVar3 + 10 >> 1];
          puVar4[-0x1b] = '\0';
          puVar4[-0x1c] = uVar1;
          uVar1 = asc[iVar3 + 0xc >> 1];
          puVar4[-0x19] = '\0';
          puVar4[-0x1a] = uVar1;
          uVar1 = asc[iVar3 + 0xe >> 1];
          puVar4[-0x17] = '\0';
          puVar4[-0x18] = uVar1;
          uVar1 = asc[iVar3 + 0x10 >> 1];
          puVar4[-0x15] = '\0';
          puVar4[-0x16] = uVar1;
          uVar1 = asc[iVar3 + 0x12 >> 1];
          puVar4[-0x13] = '\0';
          puVar4[-0x14] = uVar1;
          uVar1 = asc[iVar3 + 0x14 >> 1];
          iVar5 = iVar3 + 0x1a;
          puVar4[-0x11] = '\0';
          puVar4[-0x12] = uVar1;
          uVar1 = asc[iVar3 + 0x16 >> 1];
          iVar7 = iVar3 + 0x1c;
          puVar4[-0xf] = '\0';
          puVar4[-0x10] = uVar1;
          uVar1 = asc[iVar3 + 0x18 >> 1];
          iVar6 = iVar3 + 0x1e;
          puVar4[-0xd] = '\0';
          iVar3 = iVar3 + 0x20;
          puVar4[-0xe] = uVar1;
          uVar1 = asc[iVar5 >> 1];
          puVar4[-0xb] = '\0';
          puVar4[-0xc] = uVar1;
          uVar1 = asc[iVar7 >> 1];
          puVar4[-9] = '\0';
          puVar4[-10] = uVar1;
          puVar4[-8] = asc[iVar6 >> 1];
          puVar4 = puVar4 + 0x20;
        } while (iVar3 != (num - 0x23U & 0xffffffe0) + 0x20);
      }
      do {
        puVar2[iVar3] = '\0';
        iVar5 = iVar3 + 2;
        puVar2[iVar3 + 1] = asc[iVar3 >> 1];
        iVar3 = iVar5;
      } while (iVar5 < num + -2);
    }
    puVar2[num + -2] = '\0';
    puVar2[num + -1] = '\0';
    if (unilen != (int *)0x0) {
      *unilen = num;
    }
    if (uni != (uchar **)0x0) {
      *uni = puVar2;
    }
  }
  return puVar2;
}
