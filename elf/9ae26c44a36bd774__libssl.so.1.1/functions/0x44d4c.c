// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、FUN_00042048、d2i_X509、FUN_0003c240、FUN_0003c5bc，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_00044dcc，根据条件分支处理。
// 名称：FUN_00044d4c
// 地址：0x44d4c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

X509 * FUN_00044d4c(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  X509 *pXVar7;
  EVP_PKEY *pkey;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  X509 *pXVar16;
  void *pvVar17;
  int iVar18;
  byte *local_38;
  void *local_34;
  ushort *local_30;
  uint local_2c;

  iVar6 = OPENSSL_sk_new_null();
  if (iVar6 == 0) {
    FUN_00042048(param_1,0x50,0x16f,0x41,"ssl/statem/statem_clnt.c",0x72d);
    pXVar16 = (X509 *)0x0;
    pXVar7 = (X509 *)0x0;
    goto LAB_00044dcc;
  }
  if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
     (iVar18 = **(int **)(param_1 + 4), iVar18 == 0x10000 || iVar18 < 0x304)) {
    uVar15 = param_2[1];
LAB_00044d74:
    if (2 < uVar15) {
      pbVar8 = (byte *)*param_2;
      uVar15 = uVar15 - 3;
      bVar3 = pbVar8[1];
      bVar1 = *pbVar8;
      bVar2 = pbVar8[2];
      *param_2 = (int)(pbVar8 + 3);
      param_2[1] = uVar15;
      if (uVar15 != 0 && ((uint)bVar3 << 8 | (uint)bVar1 << 0x10 | (uint)bVar2) == uVar15) {
        iVar18 = 0;
        do {
          if (uVar15 < 3) {
LAB_00044f98:
            uVar9 = 0x73e;
            uVar11 = 0x87;
            goto LAB_00044db8;
          }
          pbVar8 = (byte *)*param_2;
          uVar15 = uVar15 - 3;
          pbVar12 = pbVar8 + 3;
          bVar1 = pbVar8[1];
          bVar2 = *pbVar8;
          bVar3 = pbVar8[2];
          *param_2 = (int)pbVar12;
          param_2[1] = uVar15;
          uVar10 = (uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3;
          if (uVar15 < uVar10) goto LAB_00044f98;
          *param_2 = (int)(pbVar12 + uVar10);
          param_2[1] = uVar15 - uVar10;
          local_38 = pbVar12;
          pXVar7 = d2i_X509((X509 **)0x0,&local_38,uVar10);
          if (pXVar7 == (X509 *)0x0) {
            FUN_00042048(param_1,0x2a,0x16f,0xd,"ssl/statem/statem_clnt.c",0x747);
            pXVar16 = (X509 *)0x0;
            goto LAB_00044dcc;
          }
          if (local_38 != pbVar12 + uVar10) {
            pXVar16 = (X509 *)0x0;
            FUN_00042048(param_1,0x32,0x16f,0x87,"ssl/statem/statem_clnt.c",0x74c);
            goto LAB_00044dcc;
          }
          pvVar17 = (void *)(*(uint *)((*(int **)(param_1 + 4))[0x19] + 0x30) & 8);
          if ((pvVar17 == (void *)0x0) &&
             (iVar13 = **(int **)(param_1 + 4), iVar13 != 0x10000 && 0x303 < iVar13)) {
            pXVar16 = (X509 *)0x0;
            local_34 = pvVar17;
            if (1 < (uint)param_2[1]) {
              uVar15 = param_2[1] - 2;
              uVar5 = *(ushort *)*param_2;
              uVar10 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8);
              if (uVar10 <= uVar15) {
                local_30 = (ushort *)*param_2 + 1;
                param_2[1] = uVar15 - uVar10;
                *param_2 = (int)local_30 + uVar10;
                local_2c = uVar10;
                iVar13 = FUN_0003c240(param_1,&local_30,0x1000,&local_34,0,iVar18 == 0);
                if ((iVar13 != 0) &&
                   (iVar13 = FUN_0003c5bc(param_1,0x1000,local_34,pXVar7,iVar18,param_2[1] == 0),
                   iVar13 != 0)) {
                  CRYPTO_free(local_34);
                  goto LAB_00044e8e;
                }
                CRYPTO_free(local_34);
                goto LAB_00044dcc;
              }
            }
            FUN_00042048(param_1,0x32,0x16f,0x10f,"ssl/statem/statem_clnt.c",0x757);
            goto LAB_00044dcc;
          }
LAB_00044e8e:
          iVar13 = OPENSSL_sk_push(iVar6,pXVar7);
          if (iVar13 == 0) {
            FUN_00042048(param_1,0x50,0x16f,0x41,"ssl/statem/statem_clnt.c",0x76a);
            pXVar16 = (X509 *)0x0;
            goto LAB_00044dcc;
          }
          uVar15 = param_2[1];
          iVar18 = iVar18 + 1;
        } while (uVar15 != 0);
        iVar18 = FUN_0002e5c8(param_1,iVar6);
        pXVar16 = (X509 *)0x0;
        pXVar7 = pXVar16;
        if (*(int *)(param_1 + 0x4ac) == 0 || 0 < iVar18) {
          ERR_clear_error();
          if (iVar18 < 2) {
            *(int *)(*(int *)(param_1 + 0x474) + 0xe4) = iVar6;
            uVar9 = OPENSSL_sk_value(iVar6,0);
            pkey = (EVP_PKEY *)X509_get0_pubkey();
            if ((pkey == (EVP_PKEY *)0x0) || (iVar6 = EVP_PKEY_missing_parameters(pkey), iVar6 != 0)
               ) {
              iVar6 = 0;
              FUN_00042048(param_1,0x50,0x16f,0xef,"ssl/statem/statem_clnt.c",0x79a);
              pXVar7 = (X509 *)0x0;
            }
            else {
              iVar6 = FUN_0002f074(pkey,&local_30);
              if (iVar6 == 0) {
                FUN_00042048(param_1,0x2f,0x16f,0xf7,"ssl/statem/statem_clnt.c",0x7a1);
                iVar6 = 0;
                pXVar7 = (X509 *)0x0;
              }
              else if ((((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
                        (iVar18 = **(int **)(param_1 + 4), iVar18 < 0x304)) || (iVar18 == 0x10000))
                      && ((*(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14) &
                          *(uint *)(iVar6 + 4)) == 0)) {
                FUN_00042048(param_1,0x2f,0x16f,0x17f,"ssl/statem/statem_clnt.c",0x7ae);
                pXVar16 = (X509 *)0x0;
                iVar6 = 0;
                pXVar7 = (X509 *)0x0;
              }
              else {
                iVar6 = *(int *)(param_1 + 0x474);
                *(ushort **)(iVar6 + 0xe0) = local_30;
                X509_free(*(X509 **)(iVar6 + 0xdc));
                X509_up_ref(uVar9);
                piVar14 = *(int **)(param_1 + 4);
                iVar18 = *(int *)(param_1 + 0x474);
                uVar11 = *(undefined4 *)(param_1 + 0x4d8);
                iVar6 = piVar14[0x19];
                *(undefined4 *)(iVar18 + 0xdc) = uVar9;
                *(undefined4 *)(iVar18 + 0xe8) = uVar11;
                if ((((*(uint *)(iVar6 + 0x30) & 8) == 0) && (iVar6 = *piVar14, 0x303 < iVar6)) &&
                   ((iVar6 != 0x10000 &&
                    (iVar6 = FUN_000364f0(param_1,param_1 + 0x408,0x40,param_1 + 0x448), iVar6 == 0)
                    ))) {
                  pXVar16 = (X509 *)0x0;
                  iVar6 = 0;
                  pXVar7 = (X509 *)0x0;
                }
                else {
                  iVar6 = 0;
                  pXVar16 = (X509 *)0x3;
                  pXVar7 = (X509 *)0x0;
                }
              }
            }
          }
          else {
            FUN_00042048(param_1,0x28,0x16f,iVar18,"ssl/statem/statem_clnt.c",0x789);
          }
        }
        else {
          uVar9 = FUN_00049230(*(undefined4 *)(param_1 + 0x4d8));
          FUN_00042048(param_1,uVar9,0x16f,0x86,"ssl/statem/statem_clnt.c",0x782);
        }
        goto LAB_00044dcc;
      }
    }
  }
  else if (param_2[1] != 0) {
    uVar15 = param_2[1] - 1;
    cVar4 = *(char *)*param_2;
    *param_2 = (int)((char *)*param_2 + 1);
    param_2[1] = uVar15;
    if (cVar4 == '\0') goto LAB_00044d74;
  }
  uVar9 = 0x737;
  uVar11 = 0x9f;
LAB_00044db8:
  FUN_00042048(param_1,0x32,0x16f,uVar11,"ssl/statem/statem_clnt.c",uVar9);
  pXVar16 = (X509 *)0x0;
  pXVar7 = (X509 *)0x0;
LAB_00044dcc:
  X509_free(pXVar7);
  OPENSSL_sk_pop_free(iVar6,X509_free);
  return pXVar16;
}
