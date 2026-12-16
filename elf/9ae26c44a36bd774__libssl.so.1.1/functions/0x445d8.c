// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、memcmp、FUN_00042fd4、EVP_CIPHER_CTX_free、FUN_0003c240，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_00044824，根据条件分支处理。
// 名称：FUN_000445d8
// 地址：0x445d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000445d8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  ushort *__s2;
  byte *__s1;
  ushort uVar11;
  void *pvVar12;
  bool bVar13;
  ushort *puVar14;
  byte *pbVar15;
  void *pvVar16;
  void *local_3c;
  int local_38;
  void *local_34;
  byte *local_30;
  uint local_2c;

  local_3c = (void *)0x0;
  if ((uint)param_2[1] < 2) {
    FUN_00042048(param_1,0x32,0x171,0x9f,"ssl/statem/statem_clnt.c",0x592);
    goto LAB_00044824;
  }
  puVar14 = (ushort *)*param_2;
  uVar8 = param_2[1] - 2;
  __s2 = puVar14 + 1;
  uVar11 = *puVar14;
  param_2[1] = uVar8;
  uVar11 = uVar11 << 8 | uVar11 >> 8;
  iVar2 = *param_1;
  *param_2 = (int)__s2;
  if (iVar2 == 0x304 && uVar11 == 0x303) {
    if (0x1f < uVar8) {
      iVar2 = memcmp(&DAT_0005cbd8,__s2,0x20);
      if (iVar2 != 0) {
        iVar2 = param_1[0x1f];
        goto LAB_00044626;
      }
      param_1[0x113] = 1;
      if ((uint)param_2[1] < 0x20) {
        uVar1 = 0x59f;
        goto LAB_00044814;
      }
      iVar2 = param_2[1] - 0x20;
      puVar14 = puVar14 + 0x11;
      bVar13 = true;
      *param_2 = (int)puVar14;
      param_2[1] = iVar2;
      if (iVar2 != 0) goto LAB_00044666;
      goto LAB_00044876;
    }
LAB_00044808:
    uVar1 = 0x5a5;
LAB_00044814:
    uVar3 = 0x9f;
  }
  else {
    iVar2 = param_1[0x1f];
    if (uVar8 < 0x20) goto LAB_00044808;
LAB_00044626:
    bVar13 = false;
    uVar1 = *(undefined4 *)(puVar14 + 3);
    uVar3 = *(undefined4 *)(puVar14 + 5);
    uVar5 = *(undefined4 *)(puVar14 + 7);
    *(undefined4 *)(iVar2 + 0x8c) = *(undefined4 *)__s2;
    *(undefined4 *)(iVar2 + 0x90) = uVar1;
    *(undefined4 *)(iVar2 + 0x94) = uVar3;
    *(undefined4 *)(iVar2 + 0x98) = uVar5;
    uVar5 = *(undefined4 *)(puVar14 + 0xf);
    uVar1 = *(undefined4 *)(puVar14 + 0xb);
    uVar3 = *(undefined4 *)(puVar14 + 0xd);
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(puVar14 + 9);
    *(undefined4 *)(iVar2 + 0xa0) = uVar1;
    *(undefined4 *)(iVar2 + 0xa4) = uVar3;
    *(undefined4 *)(iVar2 + 0xa8) = uVar5;
    iVar2 = param_2[1] + -0x20;
    puVar14 = (ushort *)(*param_2 + 0x20);
    param_2[1] = iVar2;
    *param_2 = (int)puVar14;
    if (iVar2 == 0) {
LAB_00044876:
      uVar1 = 0x5ad;
      goto LAB_00044814;
    }
LAB_00044666:
    __s1 = (byte *)((int)puVar14 + 1);
    uVar8 = (uint)(byte)*puVar14;
    if (iVar2 - 1U < uVar8) goto LAB_00044876;
    uVar6 = (iVar2 - 1U) - uVar8;
    pbVar15 = __s1 + uVar8;
    *param_2 = (int)pbVar15;
    param_2[1] = uVar6;
    if (0x20 < uVar8) {
      uVar1 = 0x5b4;
      uVar3 = 300;
      goto LAB_000448ec;
    }
    if (uVar6 < 2) {
      uVar1 = 0x5ba;
      goto LAB_00044814;
    }
    *param_2 = (int)(pbVar15 + 2);
    param_2[1] = uVar6 - 2;
    if (uVar6 - 2 == 0) {
      uVar1 = 0x5c0;
      goto LAB_00044814;
    }
    iVar2 = uVar6 - 3;
    pvVar16 = (void *)(uint)pbVar15[2];
    *param_2 = (int)(pbVar15 + 3);
    param_2[1] = iVar2;
    pvVar12 = pvVar16;
    if (iVar2 != 0) {
      if ((iVar2 == 1) ||
         (uVar10 = (*(ushort *)(pbVar15 + 3) & 0xff) << 8 | (uint)(*(ushort *)(pbVar15 + 3) >> 8),
         uVar10 != uVar6 - 5)) goto LAB_000448ca;
      local_30 = pbVar15 + 5;
      *param_2 = (int)(local_30 + uVar10);
      param_2[1] = 0;
      local_2c = uVar10;
      if (!bVar13) goto LAB_000446bc;
      piVar9 = (int *)param_1[1];
      uVar6 = *(uint *)(piVar9[0x19] + 0x30) & 8;
      if ((uVar6 == 0) && (*piVar9 < 0x304 || *piVar9 == 0x10000)) {
        uVar6 = 0;
      }
LAB_00044940:
      if (pvVar16 == (void *)0x0) {
        if ((param_1[0x12a] == uVar8) && (iVar2 = memcmp(__s1,param_1 + 0x122,uVar8), iVar2 == 0)) {
          if (bVar13) {
            iVar2 = FUN_00042fd4(param_1,pbVar15);
            if (iVar2 != 0) {
              local_34 = pvVar16;
              EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)param_1[0xfa]);
              param_1[0xfa] = 0;
              iVar2 = FUN_0003c240(param_1,&local_30,0x800,&local_34,0,1);
              if ((iVar2 != 0) && (iVar2 = FUN_0003c5bc(param_1,0x800,local_34,0,0,1), iVar2 != 0))
              {
                CRYPTO_free(local_34);
                if ((param_1[0x169] == 0) && (*(int *)(param_1[0x1f] + 0x214) != 0)) {
                  local_34 = pvVar16;
                  FUN_00042048(param_1,0x2f,0x262,0xd6,"ssl/statem/statem_clnt.c",0x6fe);
                }
                else {
                  local_34 = pvVar16;
                  iVar2 = FUN_0004a0d4(param_1,0,0,0,0);
                  if ((iVar2 != 0) &&
                     (iVar2 = FUN_0002b380(param_1,*(undefined4 *)(param_1[0x1b] + 4),
                                           param_1[0x1d] + 4), iVar2 != 0)) {
                    return 1;
                  }
                }
              }
              CRYPTO_free(local_34);
              return 0;
            }
            goto LAB_00044824;
          }
          if (uVar6 == 0) {
            pvVar12 = (void *)0x0;
            if (*piVar9 < 0x304 || *piVar9 == 0x10000) goto LAB_000446f8;
            uVar3 = 0x200;
            uVar1 = 0x200;
          }
          else {
            uVar3 = 0x100;
            uVar1 = 0x100;
          }
          goto LAB_000446fe;
        }
        uVar1 = 0x5e9;
        uVar3 = 999;
      }
      else {
        uVar1 = 0x5e0;
        uVar3 = 0x155;
      }
      goto LAB_000448ec;
    }
    if (!bVar13) {
      local_30 = (byte *)0x0;
      local_2c = 0;
LAB_000446bc:
      iVar2 = FUN_0003c240(param_1,&local_30,0x300,&local_3c,0,1);
      if ((iVar2 == 0) || (iVar2 = FUN_00049da0(param_1,uVar11,local_3c), iVar2 == 0))
      goto LAB_00044824;
      piVar9 = (int *)param_1[1];
      if (((*(uint *)(piVar9[0x19] + 0x30) & 8) == 0) && ((*piVar9 != 0x10000 && (0x303 < *piVar9)))
         ) {
        uVar6 = 0;
        goto LAB_00044940;
      }
LAB_000446f8:
      uVar3 = 0x100;
      uVar1 = 0x100;
LAB_000446fe:
      iVar2 = FUN_0003c0fc(param_1,uVar1,local_3c);
      if (iVar2 == 0) {
        uVar1 = 0x5ff;
        uVar3 = 0x6e;
        goto LAB_000448ec;
      }
      param_1[0x23] = 0;
      if ((*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) ||
         (iVar2 = *(int *)param_1[1], iVar2 == 0x10000 || iVar2 < 0x304)) {
        if (*param_1 < 0x301) {
          piVar9 = (int *)param_1[0x11d];
LAB_00044a2e:
          if ((uVar8 == 0) || (piVar9[0x22] != uVar8)) goto LAB_00044a5c;
        }
        else {
          piVar9 = (int *)param_1[0x11d];
          if (((code *)param_1[0x15e] == (code *)0x0) || (piVar9[0x4a] == 0)) goto LAB_00044a2e;
          local_38 = 0;
          local_34 = (void *)0x40;
          iVar2 = (*(code *)param_1[0x15e])
                            (param_1,piVar9 + 0x12,&local_34,0,&local_38,param_1[0x15f]);
          if ((iVar2 == 0) || ((int)local_34 < 1)) {
            FUN_00042048(param_1,0x50,0x171,0x44,"ssl/statem/statem_clnt.c",0x638);
            goto LAB_00044824;
          }
          piVar9 = (int *)param_1[0x11d];
          piVar9[1] = (int)local_34;
          iVar2 = local_38;
          if (local_38 == 0) {
            iVar2 = FUN_00031490(param_1,pbVar15);
            piVar9 = (int *)param_1[0x11d];
          }
          piVar9[0x3f] = iVar2;
          if ((uVar8 == 0) || (piVar9[0x22] != uVar8)) goto LAB_000447b0;
        }
        iVar2 = memcmp(__s1,piVar9 + 0x23,uVar8);
        if (iVar2 == 0) {
          param_1[0x23] = 1;
        }
        else if (param_1[0x23] == 0) goto LAB_00044a82;
LAB_000447ba:
        if ((param_1[0x114] != piVar9[0x2b]) ||
           (iVar2 = memcmp(piVar9 + 0x2c,param_1 + 0x115,param_1[0x114]), iVar2 != 0)) {
          uVar1 = 0x649;
          uVar3 = 0x110;
          goto LAB_000448ec;
        }
LAB_000447da:
        iVar7 = *piVar9;
        if (*param_1 != iVar7) {
          FUN_00042048(param_1,0x46,0x171,0xd2,"ssl/statem/statem_clnt.c",0x673);
          goto LAB_00044824;
        }
      }
      else {
        iVar2 = FUN_000253e8(param_1 + 0x18e);
        if (iVar2 != 0) {
          FUN_00042048(param_1,10,0x171,0xb6,"ssl/statem/statem_clnt.c",0x60c);
          goto LAB_00044824;
        }
        iVar2 = FUN_0003c52c(param_1,0x19,0x200,local_3c,0,0);
        if (iVar2 == 0) goto LAB_00044824;
        piVar9 = (int *)param_1[0x11d];
LAB_000447b0:
        if (param_1[0x23] != 0) goto LAB_000447ba;
LAB_00044a5c:
        if ((piVar9[0x22] != 0) ||
           ((((piVar4 = (int *)param_1[1], -1 < *(int *)(piVar4[0x19] + 0x30) << 0x1c &&
              (0x303 < *piVar4)) && (*piVar4 != 0x10000)) && (piVar9[0x4e] != -1)))) {
LAB_00044a82:
          piVar9 = (int *)(param_1[0x172] + 0x50);
          do {
            ExclusiveAccess(piVar9);
            bVar13 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar13);
          *piVar9 = *piVar9 + 1;
          iVar2 = FUN_00039ce4(param_1,0);
          if (iVar2 == 0) goto LAB_00044824;
          piVar4 = (int *)param_1[1];
          piVar9 = (int *)param_1[0x11d];
        }
        iVar7 = *param_1;
        iVar2 = *(int *)(piVar4[0x19] + 0x30);
        *piVar9 = iVar7;
        if (((iVar2 << 0x1c < 0) || (*piVar4 == 0x10000 || *piVar4 < 0x304)) &&
           (piVar9[0x22] = uVar8, uVar8 != 0)) {
          memcpy(piVar9 + 0x23,__s1,uVar8);
          piVar9 = (int *)param_1[0x11d];
          goto LAB_000447da;
        }
      }
      *(ulonglong *)(param_1[0x1f] + 0x2a8) = CONCAT44(iVar7,iVar7);
      iVar2 = FUN_00042fd4(param_1,pbVar15);
      if (iVar2 == 0) goto LAB_00044824;
      if ((param_1[0x23] == 0) || (*(void **)(param_1[0x11d] + 0xf8) == pvVar12)) {
        iVar2 = 0;
        if (pvVar12 == (void *)0x0) {
LAB_00044b0e:
          *(int *)(param_1[0x1f] + 0x240) = iVar2;
          iVar2 = FUN_0003c5bc(param_1,uVar3,local_3c,0,0,1);
          if (iVar2 != 0) {
            iVar2 = ((int *)param_1[1])[0x19];
            if ((((*(int *)(iVar2 + 0x30) << 0x1c < 0) ||
                 (iVar7 = *(int *)param_1[1], iVar7 == 0x10000)) || (iVar7 < 0x304)) ||
               ((iVar2 = (**(code **)(iVar2 + 8))(param_1), iVar2 != 0 &&
                (iVar2 = (**(code **)(*(int *)(param_1[1] + 100) + 0x10))(param_1,0x91), iVar2 != 0)
                ))) {
              CRYPTO_free(local_3c);
              return 3;
            }
          }
          goto LAB_00044824;
        }
        iVar2 = FUN_00049254(param_1);
        if (iVar2 == 0) {
          uVar1 = 0x69b;
          uVar3 = 0x157;
        }
        else {
          iVar2 = FUN_000312fc(*(undefined4 *)(param_1[0x134] + 0x9c),pvVar16);
          if (iVar2 != 0) goto LAB_00044b0e;
          uVar1 = 0x6a3;
          uVar3 = 0x101;
        }
      }
      else {
        uVar1 = 0x694;
        uVar3 = 0x158;
      }
LAB_000448ec:
      FUN_00042048(param_1,0x2f,0x171,uVar3,"ssl/statem/statem_clnt.c",uVar1);
      goto LAB_00044824;
    }
LAB_000448ca:
    uVar1 = 0x5ca;
    uVar3 = 0x10f;
  }
  FUN_00042048(param_1,0x32,0x171,uVar3,"ssl/statem/statem_clnt.c",uVar1);
LAB_00044824:
  CRYPTO_free(local_3c);
  return 0;
}
