// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00085478、FUN_000204c8、FUN_000846fc、FUN_0008549c、FUN_00084704，使用字符串 "EAP-TTLS: Identity not configured"，并访问全局量 LAB_00068848，按多分支选择处理路径。
// 名称：FUN_000687b8
// 地址：0x687b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000687b8(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  undefined4 *puVar13;
  size_t __n;
  void *pvVar14;
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  size_t local_2c [2];

  if (*(int *)(param_2 + 0xac) == 0) {
    iVar2 = *(int *)(param_2 + 0x4c);
    if (iVar2 - 1U < 4) {
      iVar3 = FUN_00085478(param_1,auStack_38);
      if (iVar3 == 0) {
        FUN_000204c8(3,"EAP-TTLS: Identity not configured");
        FUN_000846fc(param_1);
        iVar2 = FUN_0008549c(param_1,auStack_38);
        if (iVar2 != 0) {
          return 0;
        }
LAB_00068848:
        FUN_00084704(param_1);
        return 0;
      }
      iVar3 = FUN_0008549c(param_1,auStack_38);
      if (iVar3 == 0) {
        FUN_000204c8(3,"EAP-TTLS: Password not configured");
        goto LAB_00068848;
      }
    }
    switch(iVar2) {
    case 0:
      goto switchD_0006885e_caseD_0;
    case 1:
      FUN_000204c8(2,"EAP-TTLS: Phase 2 MSCHAPV2 Request");
      iVar2 = FUN_00085478(param_1,&local_34);
      iVar3 = FUN_000854e8(param_1,&local_30,local_2c);
      if ((iVar2 == 0) || (iVar3 == 0)) goto LAB_000687f8;
      iVar10 = FUN_00020e90(local_34 + 1000);
      if (iVar10 == 0) {
        pcVar7 = "EAP-TTLS/MSCHAPV2: Failed to allocate memory";
      }
      else {
        iVar11 = *(int *)(iVar10 + 8);
        uVar6 = FUN_00068710(iVar11,iVar11,1,0,iVar2,local_34);
        pvVar4 = (void *)FUN_000ac0c8(param_1,param_2,"ttls challenge",0,0,0x11);
        if (pvVar4 == (void *)0x0) {
          FUN_00020f5e(iVar10);
          pcVar7 = "EAP-TTLS/MSCHAPV2: Failed to derive implicit challenge";
        }
        else {
          puVar13 = (undefined4 *)FUN_00068710(iVar11,uVar6,0xb,0x137,pvVar4,0x10);
          *puVar13 = 0x19000000;
          puVar13[1] = 0x3e0000c0;
          puVar13[2] = 0x37010000;
          uVar1 = *(undefined1 *)((int)pvVar4 + 0x10);
          *(undefined1 *)(param_2 + 0x88) = uVar1;
          *(undefined1 *)(puVar13 + 3) = uVar1;
          *(undefined1 *)((int)puVar13 + 0xd) = 0;
          iVar5 = FUN_000250fc((int)puVar13 + 0xe,0x10);
          if (iVar5 < 0) {
            free(pvVar4);
            FUN_00020f5e(iVar10);
            pcVar7 = "EAP-TTLS/MSCHAPV2: Failed to get random data for peer challenge";
          }
          else {
            *(undefined8 *)((int)puVar13 + 0x1e) = 0;
            iVar2 = FUN_0006a474(iVar2,local_34,iVar3,local_30,local_2c[0],pvVar4,(int)puVar13 + 0xe
                                 ,(int)puVar13 + 0x26,param_2 + 0x60,param_2 + 0x78);
            if (iVar2 == 0) {
              pvVar14 = (void *)((int)puVar13 + 0x3e);
              *(undefined4 *)(param_2 + 0x74) = 1;
              uVar8 = iVar11 - (int)pvVar14 & 3;
              free(pvVar4);
              memset(pvVar14,0,uVar8);
              FUN_00020f7a(iVar10,(int)pvVar14 + (uVar8 - iVar11));
              *param_5 = iVar10;
              return 0;
            }
            free(pvVar4);
            FUN_00020f5e(iVar10);
            pcVar7 = "EAP-TTLS/MSCHAPV2: Failed to derive response";
          }
        }
      }
      break;
    case 2:
      FUN_000204c8(2,"EAP-TTLS: Phase 2 MSCHAP Request");
      iVar2 = FUN_00085478(param_1,&local_34);
      iVar10 = FUN_000854e8(param_1,&local_30,local_2c);
      if ((iVar2 == 0) || (iVar10 == 0)) goto LAB_000687f8;
      iVar3 = FUN_00020e90(local_34 + 1000);
      if (iVar3 == 0) {
        pcVar7 = "EAP-TTLS/MSCHAP: Failed to allocate memory";
      }
      else {
        iVar11 = *(int *)(iVar3 + 8);
        uVar6 = FUN_00068710(iVar11,iVar11,1,0,iVar2,local_34);
        pvVar4 = (void *)FUN_000ac0c8(param_1,param_2,"ttls challenge",0,0,9);
        if (pvVar4 != (void *)0x0) {
          puVar13 = (undefined4 *)FUN_00068710(iVar11,uVar6,0xb,0x137,pvVar4,8);
          *puVar13 = 0x1000000;
          puVar13[1] = 0x3e0000c0;
          puVar13[2] = 0x37010000;
          uVar1 = *(undefined1 *)((int)pvVar4 + 8);
          *(undefined1 *)(param_2 + 0x88) = uVar1;
          iVar2 = (int)puVar13 + 0x26;
          *(undefined1 *)(puVar13 + 3) = uVar1;
          *(undefined1 *)((int)puVar13 + 0xd) = 1;
          *(undefined4 *)((int)puVar13 + 0xe) = 0;
          *(undefined4 *)((int)puVar13 + 0x12) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)((int)puVar13 + 0x16) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)((int)puVar13 + 0x1a) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)puVar13 + 0x1e) = 0;
          *(undefined4 *)((int)puVar13 + 0x22) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          if (local_2c[0] == 0) {
            iVar5 = FUN_000ab99a(pvVar4,iVar10,local_30,iVar2);
            if (iVar5 == 0) {
              FUN_000208e8(2,"EAP-TTLS: MSCHAP password",iVar10,local_30);
              goto LAB_00068bfc;
            }
            pcVar7 = "EAP-TTLS/MSCHAP: Failed derive password";
          }
          else {
            iVar5 = FUN_000ab822(pvVar4,iVar10,iVar2);
            if (iVar5 == 0) {
              FUN_000208a8(2,"EAP-TTLS: MSCHAP password hash",iVar10,0x10);
LAB_00068bfc:
              pvVar14 = (void *)((int)puVar13 + 0x3e);
              FUN_00020888(2,"EAP-TTLS: MSCHAP implicit challenge",pvVar4,8);
              uVar8 = iVar11 - (int)pvVar14 & 3;
              FUN_00020888(2,"EAP-TTLS: MSCHAP response",iVar2,0x18);
              free(pvVar4);
              memset(pvVar14,0,uVar8);
              iVar2 = (int)pvVar14 + (uVar8 - iVar11);
              goto LAB_00068c36;
            }
            pcVar7 = "EAP-TTLS/MSCHAP: Failed derive password hash";
          }
          FUN_000204c8(5,pcVar7);
          FUN_00020f5e(iVar3);
          free(pvVar4);
          goto LAB_000687f8;
        }
        FUN_00020f5e(iVar3);
        pcVar7 = "EAP-TTLS/MSCHAP: Failed to derive implicit challenge";
      }
      break;
    case 3:
      FUN_000204c8(2,"EAP-TTLS: Phase 2 PAP Request");
      iVar2 = FUN_00085478(param_1,&local_30);
      pvVar4 = (void *)FUN_0008549c(param_1,local_2c);
      if ((iVar2 == 0) || (pvVar4 == (void *)0x0)) goto LAB_000687f8;
      iVar3 = FUN_00020e90(local_30 + local_2c[0] + 100);
      if (iVar3 != 0) {
        iVar10 = *(int *)(iVar3 + 8);
        puVar13 = (undefined4 *)FUN_00068710(iVar10,iVar10,1,0,iVar2,local_30);
        if (local_2c[0] == 0) {
          __n = 0x10;
        }
        else {
          __n = -local_2c[0] & 0xf;
        }
        *puVar13 = 0x2000000;
        uVar8 = local_2c[0] + 8 + __n;
        puVar13[1] = uVar8 * 0x1000000 | ((uVar8 & 0xff00) >> 8) << 0x10 |
                     ((uVar8 & 0xff0000) >> 0x10) << 8 | (uVar8 | 0x40000000) >> 0x18;
        pvVar4 = memcpy(puVar13 + 2,pvVar4,local_2c[0]);
        pvVar4 = memset((void *)((int)pvVar4 + local_2c[0]),0,__n);
        uVar8 = iVar10 - (int)((int)pvVar4 + __n) & 3;
        pvVar4 = memset((void *)((int)pvVar4 + __n),0,uVar8);
        iVar2 = (int)pvVar4 + (uVar8 - iVar10);
LAB_00068c36:
        FUN_00020f7a(iVar3,iVar2);
        *param_5 = iVar3;
LAB_00068c40:
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 1;
        return 0;
      }
      pcVar7 = "EAP-TTLS/PAP: Failed to allocate memory";
      break;
    case 4:
      FUN_000204c8(2,"EAP-TTLS: Phase 2 CHAP Request");
      iVar2 = FUN_00085478(param_1,&local_30);
      iVar3 = FUN_0008549c(param_1,local_2c);
      if ((iVar2 == 0) || (iVar3 == 0)) goto LAB_000687f8;
      iVar10 = FUN_00020e90(local_30 + 1000);
      if (iVar10 == 0) {
        pcVar7 = "EAP-TTLS/CHAP: Failed to allocate memory";
      }
      else {
        iVar11 = *(int *)(iVar10 + 8);
        uVar6 = FUN_00068710(iVar11,iVar11,1,0,iVar2,local_30);
        pvVar4 = (void *)FUN_000ac0c8(param_1,param_2,"ttls challenge",0,0,0x11);
        if (pvVar4 != (void *)0x0) {
          puVar13 = (undefined4 *)FUN_00068710(iVar11,uVar6,0x3c,0,pvVar4,0x10);
          *puVar13 = 0x3000000;
          puVar13[1] = 0x19000040;
          uVar1 = *(undefined1 *)((int)pvVar4 + 0x10);
          *(undefined1 *)(param_2 + 0x88) = uVar1;
          *(undefined1 *)(puVar13 + 2) = uVar1;
          pvVar14 = (void *)((int)puVar13 + 0x19);
          FUN_000abbb8(uVar1,iVar3,local_2c[0],pvVar4,0x10,(int)puVar13 + 9);
          FUN_000208cc(2,"EAP-TTLS: CHAP username",iVar2,local_30);
          FUN_000208e8(2,"EAP-TTLS: CHAP password",iVar3,local_2c[0]);
          FUN_00020888(2,"EAP-TTLS: CHAP implicit challenge",pvVar4,0x10);
          uVar8 = iVar11 - (int)pvVar14 & 3;
          FUN_00020888(2,"EAP-TTLS: CHAP password",(int)puVar13 + 9,0x10);
          free(pvVar4);
          memset(pvVar14,0,uVar8);
          FUN_00020f7a(iVar10,(int)pvVar14 + (uVar8 - iVar11));
          *param_5 = iVar10;
          goto LAB_00068c40;
        }
        FUN_00020f5e(iVar10);
        pcVar7 = "EAP-TTLS/CHAP: Failed to derive implicit challenge";
      }
      break;
    default:
      pcVar7 = "EAP-TTLS: Phase 2 - Unknown";
    }
    FUN_000204c8(5,pcVar7);
    goto LAB_000687f8;
  }
  FUN_000204c8(2,"EAP-TTLS: Processing TNC");
switchD_0006885e_caseD_0:
  uVar12 = *(ushort *)(param_4 + 2);
  iVar2 = FUN_0008451a(param_1);
  uVar12 = uVar12 << 8 | uVar12 >> 8;
  if (uVar12 < 5) {
    pcVar7 = "EAP-TTLS: too short Phase 2 request (len=%lu)";
LAB_000687f2:
    FUN_000204c8(3,pcVar7,uVar12);
  }
  else {
    FUN_000204c8(2,"EAP-TTLS: Phase 2 EAP Request: type=%d",*(undefined1 *)(param_4 + 4));
    uVar8 = (uint)*(byte *)(param_4 + 4);
    if (uVar8 == 1) {
      iVar3 = FUN_00084746(param_1,*(undefined1 *)(param_4 + 1));
      *param_5 = iVar3;
    }
    else {
      if (uVar8 == 0xfe) {
        if (uVar12 < 0xc) {
          pcVar7 = "EAP-TTLS: Too short Phase 2 request (expanded header) (len=%lu)";
          goto LAB_000687f2;
        }
        uVar8 = *(uint *)(param_4 + 8);
        uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
        uVar9 = (uint)*(byte *)(param_4 + 6) << 8 | (uint)*(byte *)(param_4 + 5) << 0x10 |
                (uint)*(byte *)(param_4 + 7);
      }
      else {
        uVar9 = 0;
      }
      iVar3 = FUN_00068388(param_1,param_2,param_3,param_4,uVar12,uVar9,uVar8,param_5);
      if (iVar3 < 0) goto LAB_000687f8;
    }
    iVar3 = *param_5;
    if (iVar3 == 0) {
      if ((((*(int *)(iVar2 + 0x124) != 0) || (*(int *)(iVar2 + 0x128) != 0)) ||
          (*(int *)(iVar2 + 0x13c) != 0)) || (*(int *)(iVar2 + 0x138) != 0)) {
        return 0;
      }
    }
    else {
      FUN_00020888(2,"EAP-TTLS: AVP encapsulate EAP Response",*(undefined4 *)(iVar3 + 8),
                   *(undefined4 *)(iVar3 + 4));
      iVar2 = FUN_00020e90(*(int *)(*param_5 + 4) + 0xc);
      if (iVar2 != 0) {
        iVar3 = *param_5;
        puVar13 = *(undefined4 **)(iVar2 + 8);
        iVar10 = *(int *)(iVar3 + 4);
        *puVar13 = 0x4f000000;
        uVar8 = iVar10 + 8;
        puVar13[1] = uVar8 * 0x1000000 | ((uVar8 & 0xff00) >> 8) << 0x10 |
                     ((uVar8 & 0xff0000) >> 0x10) << 8 | (uVar8 | 0x40000000) >> 0x18;
        pvVar4 = memcpy(puVar13 + 2,*(void **)(iVar3 + 8),*(size_t *)(iVar3 + 4));
        pvVar4 = (void *)((int)pvVar4 + *(int *)(*param_5 + 4));
        uVar8 = (int)puVar13 - (int)pvVar4 & 3;
        pvVar4 = memset(pvVar4,0,uVar8);
        FUN_00020f5e(*param_5);
        FUN_00020f7a(iVar2,(int)pvVar4 + (uVar8 - (int)puVar13));
        *param_5 = iVar2;
        return 0;
      }
      FUN_00020f5e(*param_5);
      *param_5 = 0;
    }
  }
LAB_000687f8:
  *(undefined4 *)(param_3 + 4) = 4;
  *(undefined4 *)(param_3 + 8) = 0;
  return 0xffffffff;
}
