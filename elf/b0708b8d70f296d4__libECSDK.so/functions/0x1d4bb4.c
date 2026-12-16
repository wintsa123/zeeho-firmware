// 功能：实现 PKCS5_PBKDF2_HMAC：处理相关业务逻辑；调用 EVP_MD_size、HMAC_CTX_init、strlen、HMAC_Init_ex、HMAC_CTX_cleanup，操作全局量 LAB_001d4e48、LAB_001d4e58，根据条件分支处理，包含循环遍历。
// 名称：PKCS5_PBKDF2_HMAC
// 地址：0x1d4bb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS5_PBKDF2_HMAC(char *pass,int passlen,uchar *salt,int saltlen,int iter,EVP_MD *digest,
                     int keylen,uchar *out)

{
  size_t len;
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  size_t __n;
  uint uVar6;
  int local_214;
  uchar local_20c;
  undefined1 local_20b;
  undefined1 local_20a;
  undefined1 local_209;
  undefined4 local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  HMAC_CTX HStack_1c8;
  HMAC_CTX HStack_f8;

  len = EVP_MD_size(digest);
  if ((int)len < 0) {
    iVar1 = 0;
  }
  else {
    HMAC_CTX_init(&HStack_1c8);
    if (pass == (char *)0x0) {
      passlen = 0;
    }
    else if (passlen == -1) {
      passlen = strlen(pass);
    }
    iVar1 = HMAC_Init_ex(&HStack_1c8,pass,passlen,digest,(ENGINE *)0x0);
    if (iVar1 == 0) {
LAB_001d4e48:
      HMAC_CTX_cleanup(&HStack_1c8);
      return 0;
    }
    if (keylen != 0) {
      local_214 = 1;
      do {
        local_209 = (undefined1)local_214;
        local_20a = (undefined1)((uint)local_214 >> 8);
        local_20c = (uchar)((uint)local_214 >> 0x18);
        local_20b = (undefined1)((uint)local_214 >> 0x10);
        __n = len;
        if (keylen <= (int)len) {
          __n = keylen;
        }
        iVar1 = HMAC_CTX_copy(&HStack_f8,&HStack_1c8);
        if (iVar1 == 0) goto LAB_001d4e48;
        iVar1 = HMAC_Update(&HStack_f8,salt,saltlen);
        if (((iVar1 == 0) || (iVar1 = HMAC_Update(&HStack_f8,&local_20c,4), iVar1 == 0)) ||
           (iVar1 = HMAC_Final(&HStack_f8,(uchar *)&local_208,(uint *)0x0), iVar1 == 0)) {
LAB_001d4e58:
          HMAC_CTX_cleanup(&HStack_1c8);
          HMAC_CTX_cleanup(&HStack_f8);
          return 0;
        }
        HMAC_CTX_cleanup(&HStack_f8);
        memcpy(out,&local_208,__n);
        if (1 < iter) {
          uVar6 = __n >> 2;
          iVar1 = 1;
          do {
            iVar2 = HMAC_CTX_copy(&HStack_f8,&HStack_1c8);
            if (iVar2 == 0) goto LAB_001d4e48;
            iVar2 = HMAC_Update(&HStack_f8,(uchar *)&local_208,len);
            if ((iVar2 == 0) ||
               (iVar2 = HMAC_Final(&HStack_f8,(uchar *)&local_208,(uint *)0x0), iVar2 == 0))
            goto LAB_001d4e58;
            HMAC_CTX_cleanup(&HStack_f8);
            if (0 < (int)__n) {
              if (__n - 1 < 3) {
                uVar4 = 0;
              }
              else {
                *(uint *)out = *(uint *)out ^ local_208;
                if (((((1 < uVar6) &&
                      (*(uint *)((int)out + 4) = *(uint *)((int)out + 4) ^ local_204, uVar6 != 2))
                     && ((*(uint *)((int)out + 8) = *(uint *)((int)out + 8) ^ local_200, uVar6 != 3
                         && ((((*(uint *)((int)out + 0xc) = *(uint *)((int)out + 0xc) ^ local_1fc,
                               uVar6 != 4 &&
                               (*(uint *)((int)out + 0x10) = *(uint *)((int)out + 0x10) ^ local_1f8,
                               uVar6 != 5)) &&
                              (*(uint *)((int)out + 0x14) = *(uint *)((int)out + 0x14) ^ local_1f4,
                              uVar6 != 6)) &&
                             ((*(uint *)((int)out + 0x18) = *(uint *)((int)out + 0x18) ^ local_1f0,
                              uVar6 != 7 &&
                              (*(uint *)((int)out + 0x1c) = *(uint *)((int)out + 0x1c) ^ local_1ec,
                              uVar6 != 8)))))))) &&
                    (*(uint *)((int)out + 0x20) = *(uint *)((int)out + 0x20) ^ local_1e8, uVar6 != 9
                    )) && (((*(uint *)((int)out + 0x24) = *(uint *)((int)out + 0x24) ^ local_1e4,
                            uVar6 != 10 &&
                            (*(uint *)((int)out + 0x28) = *(uint *)((int)out + 0x28) ^ local_1e0,
                            uVar6 != 0xb)) &&
                           ((*(uint *)((int)out + 0x2c) = *(uint *)((int)out + 0x2c) ^ local_1dc,
                            uVar6 != 0xc &&
                            ((*(uint *)((int)out + 0x30) = *(uint *)((int)out + 0x30) ^ local_1d8,
                             uVar6 != 0xd &&
                             (*(uint *)((int)out + 0x34) = *(uint *)((int)out + 0x34) ^ local_1d4,
                             uVar6 != 0xe)))))))) {
                  uVar4 = local_1d0;
                  if (uVar6 != 0xf) {
                    uVar4 = local_1cc;
                  }
                  *(uint *)((int)out + 0x38) = *(uint *)((int)out + 0x38) ^ local_1d0;
                  if (uVar6 != 0xf) {
                    *(uint *)((int)out + 0x3c) = *(uint *)((int)out + 0x3c) ^ uVar4;
                  }
                }
                uVar4 = __n & 0xfffffffc;
                if (__n == (__n & 0xfffffffc)) goto LAB_001d4e1a;
              }
              iVar2 = uVar4 + 1;
              *(byte *)((int)out + uVar4) =
                   *(byte *)((int)out + uVar4) ^ *(byte *)((int)&local_208 + uVar4);
              if (iVar2 < (int)__n) {
                iVar5 = uVar4 + 2;
                *(byte *)((int)out + iVar2) =
                     *(byte *)((int)out + iVar2) ^ *(byte *)((int)&local_208 + iVar2);
                bVar3 = (byte)iVar2;
                if (iVar5 < (int)__n) {
                  bVar3 = *(byte *)((int)&local_208 + iVar5) ^ *(byte *)((int)out + iVar5);
                }
                if (iVar5 < (int)__n) {
                  *(byte *)((int)out + iVar5) = bVar3;
                }
              }
            }
LAB_001d4e1a:
            iVar1 = iVar1 + 1;
          } while (iter != iVar1);
        }
        out = (uchar *)((int)out + __n);
        local_214 = local_214 + 1;
        keylen = keylen - __n;
      } while (keylen != 0);
    }
    HMAC_CTX_cleanup(&HStack_1c8);
    iVar1 = 1;
  }
  return iVar1;
}
