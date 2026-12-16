// 功能：实现 SRP_VBASE_init：初始化、分配或创建对象并建立所需关联；调用 OPENSSL_sk_new_null、BIO_s_file、BIO_new、BIO_ctrl、TXT_DB_read，使用字符串 "crypto/srp/srp_vfy.c"，并访问全局量 DAT_00000004，根据条件分支处理。
// 名称：SRP_VBASE_init
// 地址：0x14dc94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * SRP_VBASE_init(undefined4 *param_1,void *param_2)

{
  int iVar1;
  BIO_METHOD *type;
  BIO *bp;
  long lVar2;
  TXT_DB *db;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  void *ptr;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  char *str;
  undefined8 uVar13;
  char *local_40;
  char *local_34;

  iVar1 = OPENSSL_sk_new_null();
  type = BIO_s_file();
  bp = BIO_new(type);
  if ((bp == (BIO *)0x0) || (lVar2 = BIO_ctrl(bp,0x6c,3,param_2), lVar2 < 1)) {
    db = (TXT_DB *)0x0;
    puVar11 = (undefined8 *)0x0;
    local_40 = (char *)0x3;
  }
  else {
    db = TXT_DB_read(bp,6);
    if (db == (TXT_DB *)0x0) {
      local_40 = (char *)0x1;
      puVar11 = (undefined8 *)0x0;
    }
    else {
      local_34 = (char *)param_1[2];
      if (local_34 != (char *)0x0) {
        piVar3 = (int *)SRP_get_default_gN(0);
        local_34 = (char *)*piVar3;
      }
      local_40 = &DAT_00000004;
      iVar12 = 0;
      while( true ) {
        uVar13 = OPENSSL_sk_num(db->data);
        iVar6 = (int)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 <= iVar12) break;
        uVar13 = OPENSSL_sk_value(db->data,iVar12);
        iVar6 = (int)((ulonglong)uVar13 >> 0x20);
        puVar8 = (undefined4 *)uVar13;
        if (*(char *)*puVar8 == 'I') {
          puVar4 = CRYPTO_malloc(0xc,"crypto/srp/srp_vfy.c",0x1a2);
          puVar11 = (undefined8 *)0x0;
          if (puVar4 != (undefined4 *)0x0) {
            pcVar5 = CRYPTO_strdup((char *)puVar8[3],"crypto/srp/srp_vfy.c",0x1a5);
            *puVar4 = pcVar5;
            ptr = (void *)0x0;
            if (pcVar5 != (char *)0x0) {
              iVar6 = FUN_0014db44(param_1[1],puVar8[1]);
              puVar4[2] = iVar6;
              if (iVar6 != 0) {
                iVar6 = FUN_0014db44(param_1[1],puVar8[2]);
                puVar4[1] = iVar6;
                if ((iVar6 != 0) && (iVar6 = OPENSSL_sk_insert(iVar1,puVar4,0), iVar6 != 0)) {
                  if (param_1[2] != 0) {
                    local_34 = (char *)puVar8[3];
                  }
                  goto LAB_0014dd04;
                }
              }
              ptr = (void *)*puVar4;
            }
            CRYPTO_free(ptr);
            CRYPTO_free(puVar4);
            puVar11 = (undefined8 *)0x0;
          }
          goto LAB_0014de4a;
        }
        if (*(char *)*puVar8 == 'V') {
          pcVar5 = (char *)puVar8[4];
          if (iVar1 == 0) {
LAB_0014de6a:
            puVar4 = (undefined4 *)SRP_get_default_gN(pcVar5,iVar6);
            if (puVar4 == (undefined4 *)0x0) goto LAB_0014dd04;
          }
          else {
            if (pcVar5 == (char *)0x0) {
              for (iVar6 = 0; iVar7 = OPENSSL_sk_num(iVar1), iVar6 < iVar7; iVar6 = iVar6 + 1) {
                puVar4 = (undefined4 *)OPENSSL_sk_value(iVar1,iVar6);
                if (puVar4 != (undefined4 *)0x0) goto LAB_0014ddce;
              }
              goto LAB_0014de6a;
            }
            iVar6 = 0;
            do {
              iVar7 = OPENSSL_sk_num(iVar1);
              iVar10 = iVar6 + 1;
              if (iVar7 <= iVar6) goto LAB_0014de6a;
              puVar4 = (undefined4 *)OPENSSL_sk_value(iVar1);
              iVar6 = iVar10;
            } while ((puVar4 == (undefined4 *)0x0) ||
                    (iVar7 = strcmp((char *)*puVar4,pcVar5), iVar7 != 0));
          }
LAB_0014ddce:
          puVar11 = CRYPTO_malloc(0x18,"crypto/srp/srp_vfy.c",0xbf);
          if (puVar11 == (undefined8 *)0x0) {
LAB_0014de46:
            local_40 = &DAT_00000004;
            goto LAB_0014de4a;
          }
          *(undefined4 *)((int)puVar11 + 0x14) = 0;
          *(undefined4 *)(puVar11 + 1) = 0;
          *puVar11 = 0;
          uVar9 = puVar4[2];
          pcVar5 = (char *)puVar8[3];
          str = (char *)puVar8[5];
          *(undefined4 *)((int)puVar11 + 0xc) = puVar4[1];
          *(undefined4 *)(puVar11 + 2) = uVar9;
          if (pcVar5 != (char *)0x0) {
            pcVar5 = CRYPTO_strdup(pcVar5,"crypto/srp/srp_vfy.c",0xd6);
            *(char **)puVar11 = pcVar5;
            if (pcVar5 == (char *)0x0) goto LAB_0014de46;
          }
          if (str != (char *)0x0) {
            pcVar5 = CRYPTO_strdup(str,"crypto/srp/srp_vfy.c",0xd8);
            *(char **)((int)puVar11 + 0x14) = pcVar5;
            if (pcVar5 == (char *)0x0) goto LAB_0014de46;
          }
          iVar6 = FUN_0014da50((int)puVar11 + 4,puVar11 + 1,puVar8[2],puVar8[1]);
          if (iVar6 == 0) goto LAB_0014df06;
          iVar6 = OPENSSL_sk_insert(*param_1,puVar11,0);
          local_40 = (char *)0x2;
          if (iVar6 == 0) goto LAB_0014de4a;
        }
LAB_0014dd04:
        iVar12 = iVar12 + 1;
      }
      if (local_34 == (char *)0x0) {
        local_40 = local_34;
        puVar11 = (undefined8 *)0x0;
      }
      else {
        iVar12 = 0;
        if (iVar1 == 0) {
LAB_0014defa:
          puVar8 = (undefined4 *)SRP_get_default_gN(local_34,iVar6);
          puVar11 = (undefined8 *)0x0;
          if (puVar8 == (undefined4 *)0x0) {
LAB_0014df06:
            local_40 = (char *)0x2;
            goto LAB_0014de4a;
          }
        }
        else {
          do {
            iVar6 = iVar12;
            iVar12 = OPENSSL_sk_num(iVar1);
            if (iVar12 <= iVar6) goto LAB_0014defa;
            puVar8 = (undefined4 *)OPENSSL_sk_value(iVar1);
            iVar12 = iVar6 + 1;
          } while ((puVar8 == (undefined4 *)0x0) ||
                  (iVar7 = strcmp((char *)*puVar8,local_34), iVar7 != 0));
        }
        puVar11 = (undefined8 *)0x0;
        local_40 = (char *)0x0;
        *(undefined8 *)(param_1 + 3) = *(undefined8 *)(puVar8 + 1);
      }
    }
  }
LAB_0014de4a:
  SRP_user_pwd_free(puVar11);
  TXT_DB_free(db);
  BIO_free_all(bp);
  OPENSSL_sk_free(iVar1);
  return local_40;
}
