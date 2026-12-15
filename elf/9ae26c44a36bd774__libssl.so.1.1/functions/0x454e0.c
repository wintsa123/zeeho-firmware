// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00039ab4、SSL_CTX_remove_session、SSL_SESSION_free、FUN_00042048、time，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_0004571a，根据条件分支处理。
// 名称：FUN_000454e0
// 地址：0x454e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000454e0(int param_1,int *param_2)

{
  int *piVar1;
  time_t tVar2;
  void *pvVar3;
  EVP_MD *pEVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  void *local_34;
  ushort *local_30;
  uint local_2c;

  uVar7 = param_2[1];
  uVar12 = 0;
  local_34 = (void *)0x0;
  if (uVar7 < 4) {
LAB_0004571a:
    uVar8 = 0xa1a;
  }
  else {
    piVar1 = *(int **)(param_1 + 4);
    puVar15 = (uint *)*param_2;
    uVar5 = uVar7 - 4;
    iVar17 = piVar1[0x19];
    puVar10 = puVar15 + 1;
    uVar14 = *puVar15;
    param_2[1] = uVar5;
    uVar13 = *(uint *)(iVar17 + 0x30);
    *param_2 = (int)puVar10;
    if ((uVar13 & 8) == 0) {
      if (*piVar1 != 0x10000 && 0x303 < *piVar1) {
        if (3 < uVar5) {
          uVar13 = puVar15[1];
          *param_2 = (int)(puVar15 + 2);
          param_2[1] = uVar7 - 8;
          if (uVar7 - 8 != 0) {
            uVar12 = (uint)(byte)puVar15[2];
            if (uVar12 <= uVar7 - 9) {
              iVar16 = (int)puVar15 + 9;
              uVar5 = (uVar7 - 9) - uVar12;
              puVar10 = (uint *)(iVar16 + uVar12);
              uVar7 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                      uVar13 >> 0x18;
              param_2[1] = uVar5;
              *param_2 = (int)puVar10;
              goto LAB_0004551e;
            }
          }
        }
        goto LAB_0004571a;
      }
      uVar12 = 0;
      uVar7 = 0;
      iVar16 = 0;
    }
    else {
      iVar16 = 0;
      uVar7 = 0;
    }
LAB_0004551e:
    if (uVar5 < 2) goto LAB_0004571a;
    uVar13 = *puVar10;
    uVar5 = uVar5 - 2;
    param_2[1] = uVar5;
    uVar6 = *(uint *)(iVar17 + 0x30);
    uVar13 = ((ushort)uVar13 & 0xff) << 8 | (uint)(ushort)((ushort)uVar13 >> 8);
    *param_2 = (int)((int)puVar10 + 2);
    uVar6 = uVar6 & 8;
    if ((uVar6 == 0) && (*piVar1 != 0x10000 && 0x303 < *piVar1)) {
      if (uVar13 == 0 || uVar5 < uVar13) goto LAB_0004571a;
LAB_000457d8:
      iVar17 = *(int *)(param_1 + 0x474);
LAB_00045580:
      iVar17 = FUN_00039ab4(iVar17,0);
      if (iVar17 != 0) {
        if (((*(SSL_CTX **)(param_1 + 0x5c8))->session_timeout << 0x1f < 0) &&
           ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0 ||
            (iVar18 = **(int **)(param_1 + 4), iVar18 == 0x10000 || iVar18 < 0x304)))) {
          SSL_CTX_remove_session(*(SSL_CTX **)(param_1 + 0x5c8),*(SSL_SESSION **)(param_1 + 0x474));
        }
        SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x474));
        *(int *)(param_1 + 0x474) = iVar17;
        goto LAB_000455ac;
      }
      uVar8 = 0xa37;
      uVar11 = 0x41;
LAB_0004585e:
      FUN_00042048(param_1,0x50,0x16e,uVar11,"ssl/statem/statem_clnt.c",uVar8);
      goto LAB_00045734;
    }
    if (uVar13 != uVar5) goto LAB_0004571a;
    if (uVar13 == 0) {
      return 3;
    }
    if ((uVar6 == 0) && (*piVar1 != 0x10000 && 0x303 < *piVar1)) goto LAB_000457d8;
    iVar17 = *(int *)(param_1 + 0x474);
    if (*(int *)(iVar17 + 0x88) != 0) goto LAB_00045580;
LAB_000455ac:
    tVar2 = time((time_t *)0x0);
    iVar18 = *(int *)(param_1 + 0x474);
    *(time_t *)(iVar17 + 0xf4) = tVar2;
    CRYPTO_free(*(void **)(iVar18 + 0x128));
    iVar18 = *(int *)(param_1 + 0x474);
    *(undefined4 *)(iVar18 + 0x128) = 0;
    *(undefined4 *)(iVar18 + 300) = 0;
    pvVar3 = CRYPTO_malloc(uVar13,"ssl/statem/statem_clnt.c",0xa55);
    iVar17 = *(int *)(param_1 + 0x474);
    *(void **)(iVar18 + 0x128) = pvVar3;
    pvVar3 = *(void **)(iVar17 + 0x128);
    if (pvVar3 == (void *)0x0) {
      FUN_00042048(param_1,0x50,0x16e,0x41,"ssl/statem/statem_clnt.c",0xa57);
      goto LAB_00045734;
    }
    if ((uint)param_2[1] < uVar13) {
      FUN_00042048(param_1,0x32,0x16e,0x9f,"ssl/statem/statem_clnt.c",0xa5c);
      goto LAB_00045734;
    }
    memcpy(pvVar3,(void *)*param_2,uVar13);
    piVar1 = *(int **)(param_1 + 4);
    iVar18 = *(int *)(param_1 + 0x474);
    iVar17 = piVar1[0x19];
    uVar5 = param_2[1] - uVar13;
    param_2[1] = uVar5;
    uVar6 = *(uint *)(iVar17 + 0x30);
    puVar9 = (ushort *)(*param_2 + uVar13);
    *param_2 = (int)puVar9;
    *(uint *)(iVar18 + 0x130) =
         uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
         uVar14 >> 0x18;
    *(uint *)(iVar18 + 0x134) = uVar7;
    *(uint *)(iVar18 + 300) = uVar13;
    if (((uVar6 & 8) != 0) || (iVar17 = *piVar1, iVar17 == 0x10000 || iVar17 < 0x304)) {
LAB_00045658:
      pvVar3 = *(void **)(iVar18 + 0x128);
      pEVar4 = EVP_sha256();
      iVar17 = EVP_Digest(pvVar3,uVar13,(uchar *)(iVar18 + 0x8c),(uint *)&local_30,pEVar4,
                          (ENGINE *)0x0);
      if (iVar17 == 0) {
        uVar8 = 0xa8d;
        uVar11 = 6;
      }
      else {
        piVar1 = *(int **)(param_1 + 4);
        iVar18 = *(int *)(param_1 + 0x474);
        iVar17 = piVar1[0x19];
        *(undefined4 *)(iVar18 + 0xd8) = 0;
        *(ushort **)(iVar18 + 0x88) = local_30;
        if ((*(int *)(iVar17 + 0x30) << 0x1c < 0) ||
           (iVar17 = *piVar1, iVar17 == 0x10000 || iVar17 < 0x304)) {
          return 3;
        }
        pEVar4 = (EVP_MD *)FUN_00030544(param_1);
        iVar17 = EVP_MD_size(pEVar4);
        if (-1 < iVar17) {
          iVar16 = FUN_000522fc(param_1,pEVar4,param_1 + 0x188,"resumption",10,iVar16,uVar12,
                                *(int *)(param_1 + 0x474) + 0x48,iVar17);
          if (iVar16 != 0) {
            *(int *)(*(int *)(param_1 + 0x474) + 4) = iVar17;
            CRYPTO_free(local_34);
            FUN_00035334(param_1,1);
            return 1;
          }
          goto LAB_00045734;
        }
        uVar8 = 0xa9d;
        uVar11 = 0x44;
      }
      goto LAB_0004585e;
    }
    if ((1 < uVar5) && (uVar7 = (*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8), uVar7 == uVar5 - 2)) {
      local_30 = puVar9 + 1;
      *param_2 = (int)local_30 + uVar7;
      param_2[1] = 0;
      local_2c = uVar7;
      iVar17 = FUN_0003c240(param_1,&local_30,0x2000,&local_34,0,1);
      if ((iVar17 == 0) || (iVar17 = FUN_0003c5bc(param_1,0x2000,local_34,0,0,1), iVar17 == 0))
      goto LAB_00045734;
      iVar18 = *(int *)(param_1 + 0x474);
      goto LAB_00045658;
    }
    uVar8 = 0xa6a;
  }
  FUN_00042048(param_1,0x32,0x16e,0x9f,"ssl/statem/statem_clnt.c",uVar8);
LAB_00045734:
  CRYPTO_free(local_34);
  return 0;
}
