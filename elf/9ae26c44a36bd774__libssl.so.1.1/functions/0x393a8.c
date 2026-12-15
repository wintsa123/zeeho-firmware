// 功能：实现 SSL_CTX_use_serverinfo_file：处理相关业务逻辑；调用 builtin_strncpy、ERR_put_error、BIO_s_file、BIO_new、BIO_ctrl，使用字符串 "SERVERINFO FOR"，并访问全局量 LAB_00039608，根据条件分支处理。
// 名称：SSL_CTX_use_serverinfo_file
// 地址：0x393a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_use_serverinfo_file(int param_1,void *param_2)

{
  char *__s1;
  BIO_METHOD *type;
  long lVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  BIO *bp;
  void *addr;
  int local_84;
  uchar *local_5c;
  size_t local_58;
  char *local_54;
  char *local_50;
  char local_4c [40];

  builtin_strncpy(local_4c,"SERVERINFO FOR ",0x10);
  bp = (BIO *)0x0;
  local_5c = (uchar *)0x0;
  local_58 = 0;
  local_54 = (char *)0x0;
  builtin_strncpy(local_4c + 0x10,"SERVERINFOV2 FOR ",0x12);
  local_50 = (char *)0x0;
  if (param_1 == 0 || param_2 == (void *)0x0) {
    uVar5 = 0;
    ERR_put_error(0x14,0x151,0x43,"ssl/ssl_rsa.c",0x39c);
    addr = (void *)0x0;
  }
  else {
    type = BIO_s_file();
    bp = BIO_new(type);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x14,0x151,7,"ssl/ssl_rsa.c",0x3a2);
      uVar5 = 0;
      addr = (void *)0x0;
    }
    else {
      lVar1 = BIO_ctrl(bp,0x6c,3,param_2);
      addr = (void *)0x0;
      if (lVar1 < 1) {
        ERR_put_error(0x14,0x151,2,"ssl/ssl_rsa.c",0x3a6);
        uVar5 = 0;
      }
      else {
        iVar6 = 0;
        iVar7 = 0;
        local_84 = 0;
        while (iVar2 = PEM_read_bio(bp,&local_54,&local_50,&local_5c,(long *)&local_58),
              __s1 = local_54, iVar2 != 0) {
          sVar3 = strlen(local_54);
          if (sVar3 < 0xf) {
            iVar6 = 0x3bb;
LAB_00039608:
            ERR_put_error(0x14,0x151,0x188,"ssl/ssl_rsa.c",iVar6);
            uVar5 = 0;
            goto LAB_0003956e;
          }
          iVar2 = strncmp(__s1,local_4c,0xf);
          if (iVar2 == 0) {
            if (((int)local_58 < 4) || ((uint)CONCAT11(local_5c[2],local_5c[3]) != local_58 - 4)) {
              iVar6 = 0x3d5;
LAB_00039626:
              uVar5 = 0;
              ERR_put_error(0x14,0x151,0x186,"ssl/ssl_rsa.c",iVar6);
              goto LAB_0003956e;
            }
            pvVar4 = CRYPTO_realloc(addr,local_58 + 4 + iVar7,"ssl/ssl_rsa.c",999);
            if (pvVar4 == (void *)0x0) {
LAB_00039644:
              uVar5 = 0;
              ERR_put_error(0x14,0x151,0x41,"ssl/ssl_rsa.c",0x3ea);
              goto LAB_0003956e;
            }
            iVar6 = 4;
            iVar2 = iVar7 + 4;
LAB_00039542:
            *(undefined1 *)((int)pvVar4 + iVar7) = 0;
            *(undefined1 *)((int)pvVar4 + iVar7 + 1) = 0;
            *(undefined1 *)((int)pvVar4 + iVar7 + 2) = 1;
            *(undefined1 *)((int)pvVar4 + iVar7 + 3) = 0xd0;
          }
          else {
            if (sVar3 < 0x11) {
              iVar6 = 0x3c2;
              goto LAB_00039608;
            }
            iVar2 = strncmp(__s1,local_4c + 0x10,0x11);
            if (iVar2 != 0) {
              uVar5 = 0;
              ERR_put_error(0x14,0x151,0x187,"ssl/ssl_rsa.c",0x3c7);
              goto LAB_0003956e;
            }
            if (((int)local_58 < 8) || ((uint)CONCAT11(local_5c[6],local_5c[7]) != local_58 - 8)) {
              iVar6 = 0x3e2;
              goto LAB_00039626;
            }
            iVar2 = iVar7 + iVar6;
            pvVar4 = CRYPTO_realloc(addr,local_58 + iVar2,"ssl/ssl_rsa.c",999);
            if (pvVar4 == (void *)0x0) goto LAB_00039644;
            if (iVar6 != 0) goto LAB_00039542;
            iVar2 = iVar7;
          }
          memcpy((void *)((int)pvVar4 + iVar2),local_5c,local_58);
          iVar7 = iVar7 + iVar6 + local_58;
          CRYPTO_free(local_54);
          local_84 = local_84 + 1;
          local_54 = (char *)0x0;
          CRYPTO_free(local_50);
          local_50 = (char *)0x0;
          CRYPTO_free(local_5c);
          local_5c = (uchar *)0x0;
          addr = pvVar4;
        }
        if (local_84 == 0) {
          ERR_put_error(0x14,0x151,0x185,"ssl/ssl_rsa.c",0x3b3);
          uVar5 = 0;
        }
        else {
          uVar5 = SSL_CTX_use_serverinfo_ex(param_1,2,addr,iVar7);
        }
      }
    }
  }
LAB_0003956e:
  CRYPTO_free(local_54);
  CRYPTO_free(local_50);
  CRYPTO_free(local_5c);
  CRYPTO_free(addr);
  BIO_free(bp);
  return uVar5;
}
