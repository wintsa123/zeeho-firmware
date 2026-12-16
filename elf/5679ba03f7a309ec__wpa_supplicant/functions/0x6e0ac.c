// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000c5784、FUN_000204c8、FUN_00020888、mismatch，使用字符串 "EAP-SAKE: Received frame: subtype %d session_…"，并访问全局量 LAB_0006e0d0，根据条件分支处理。
// 名称：FUN_0006e0ac
// 地址：0x6e0ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006e0ac(undefined4 param_1,uint *param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar6;
  uint *puVar5;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint local_90;
  undefined1 auStack_8c [16];
  uint *local_7c [2];
  int local_74;
  int local_6c;
  uint local_68;
  int local_4c;
  int local_48;

  iVar3 = FUN_000c5680(0,0x30,param_4,&local_90);
  if ((iVar3 == 0) || (local_90 < 3)) {
LAB_0006e0d0:
    *param_3 = 1;
    return 0;
  }
  iVar12 = iVar3 + 3;
  uVar4 = FUN_000c5784(param_4);
  cVar1 = *(char *)(iVar3 + 2);
  cVar2 = *(char *)(iVar3 + 1);
  iVar3 = local_90 - 3;
  FUN_000204c8(2,"EAP-SAKE: Received frame: subtype %d session_id %d",cVar1,cVar2);
  FUN_00020888(2,"EAP-SAKE: Received attributes",iVar12,iVar3);
  if ((param_2[0x3a] != 0) && ((char)param_2[0x39] != cVar2)) {
    FUN_000204c8(3,"EAP-SAKE: Session ID mismatch (%d,%d)",cVar2);
    goto LAB_0006e0d0;
  }
  *(char *)(param_2 + 0x39) = cVar2;
  param_2[0x3a] = 1;
  param_3[0xc] = 1;
  *param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 3;
  *(undefined4 *)(param_3 + 8) = 0;
  if (cVar1 == '\x02') {
    if (*param_2 == 2) {
      FUN_000204c8(2,"EAP-SAKE: Received Request/Confirm");
      iVar3 = FUN_0006e66c(iVar12,iVar3,local_7c);
      if (iVar3 == 0) {
        if (local_74 == 0) {
          pcVar9 = "EAP-SAKE: Request/Confirm did not include AT_MIC_S";
LAB_0006e194:
          iVar3 = 0;
          FUN_000204c8(3,pcVar9);
          goto LAB_0006e19a;
        }
        iVar3 = FUN_0006ea1c(param_2 + 0x11,param_2 + 9,param_2 + 0xd,param_2[0x3d],param_2[0x3e],
                             param_2[0x3b],param_2[0x3c],0,*(undefined4 *)(param_4 + 8),
                             *(undefined4 *)(param_4 + 4),local_74,auStack_8c);
        if (iVar3 == 0) {
          iVar3 = FUN_000252fa(local_74,auStack_8c,0x10);
          if (iVar3 == 0) {
            FUN_000204c8(2,"EAP-SAKE: Sending Response/Confirm");
            iVar3 = FUN_0006e06c(param_2 + 0x39,uVar4,0x12,2);
            if (iVar3 != 0) {
              FUN_000204c8(2,"EAP-SAKE: * AT_MIC_P");
              puVar8 = (undefined1 *)FUN_00020f7a(iVar3,1);
              *puVar8 = 4;
              puVar8 = (undefined1 *)FUN_00020f7a(iVar3,1);
              *puVar8 = 0x12;
              uVar4 = FUN_00020f7a(iVar3,0x10);
              iVar12 = FUN_0006ea1c(param_2 + 0x11,param_2 + 9,param_2 + 0xd,param_2[0x3d],
                                    param_2[0x3e],param_2[0x3b],param_2[0x3c],1,
                                    *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),uVar4,
                                    uVar4);
              if (iVar12 == 0) {
                FUN_0006e038(param_2,3);
                *(undefined4 *)(param_3 + 4) = 4;
                *(undefined4 *)(param_3 + 8) = 2;
                param_3[0xc] = 0;
                goto LAB_0006e19a;
              }
LAB_0006e364:
              FUN_000204c8(3,"EAP-SAKE: Failed to compute MIC");
              FUN_00020f40(iVar3);
            }
            goto LAB_0006e164;
          }
          FUN_000204c8(3,"EAP-SAKE: Incorrect AT_MIC_S");
          FUN_0006e038(param_2,4);
          *(undefined4 *)(param_3 + 4) = 4;
          *(undefined4 *)(param_3 + 8) = 0;
          param_3[0xc] = 0;
          FUN_000204c8(2,"EAP-SAKE: Sending Response/Auth-Reject");
        }
        else {
          FUN_000204c8(3,"EAP-SAKE: Failed to compute MIC");
          FUN_0006e038(param_2,4);
          *(undefined4 *)(param_3 + 4) = 4;
          *(undefined4 *)(param_3 + 8) = 0;
          param_3[0xc] = 0;
          FUN_000204c8(2,"EAP-SAKE: Sending Response/Auth-Reject");
        }
        iVar3 = FUN_0006e06c(param_2 + 0x39,uVar4,0,3);
        goto LAB_0006e19a;
      }
    }
    else {
LAB_0006e16c:
      *param_3 = 1;
    }
  }
  else if (cVar1 == '\x04') {
    if (*param_2 != 0) goto LAB_0006e16c;
    FUN_000204c8(2,"EAP-SAKE: Received Request/Identity");
    iVar3 = FUN_0006e66c(iVar12,iVar3,local_7c);
    if (iVar3 == 0) {
      if ((local_48 == 0) && (local_4c == 0)) {
        pcVar9 = "EAP-SAKE: No AT_PERM_ID_REQ or AT_ANY_ID_REQ in Request/Identity";
        goto LAB_0006e194;
      }
      FUN_000204c8(2,"EAP-SAKE: Sending Response/Identity");
      iVar3 = FUN_0006e06c(param_2 + 0x39,uVar4,param_2[0x3c] + 2,4);
      if (iVar3 == 0) goto LAB_0006e19a;
      FUN_000204c8(2,"EAP-SAKE: * AT_PEERID");
      FUN_0006eb70(iVar3,6,param_2[0x3b],param_2[0x3c]);
      uVar4 = 1;
LAB_0006e1dc:
      FUN_0006e038(param_2,uVar4);
      goto LAB_0006e19a;
    }
  }
  else {
    if (cVar1 != '\x01') {
      FUN_000204c8(2,&DAT_0011cf44,cVar1);
      goto LAB_0006e0d0;
    }
    if (*param_2 < 2) {
      if (*param_2 == 0) {
        FUN_0006e038(param_2,1);
      }
      FUN_000204c8(2,"EAP-SAKE: Received Request/Challenge");
      iVar3 = FUN_0006e66c(iVar12,iVar3,local_7c);
      if (iVar3 == 0) {
        if (local_7c[0] == (uint *)0x0) {
          pcVar9 = "EAP-SAKE: Request/Challenge did not include AT_RAND_S";
          goto LAB_0006e194;
        }
        puVar11 = param_2 + 9;
        puVar5 = local_7c[0];
        puVar10 = puVar11;
        do {
          puVar6 = puVar5 + 1;
          *puVar10 = *puVar5;
          puVar5 = puVar6;
          puVar10 = puVar10 + 1;
        } while (puVar6 != local_7c[0] + 4);
        puVar5 = param_2 + 0xd;
        FUN_00020888(1,"EAP-SAKE: RAND_S (server rand)",puVar11,0x10);
        iVar3 = FUN_000b3ec4(puVar5,0x10);
        if (iVar3 == 0) {
          FUN_00020888(1,"EAP-SAKE: RAND_P (peer rand)",puVar5,0x10);
          free((void *)param_2[0x3d]);
          param_2[0x3d] = 0;
          param_2[0x3e] = 0;
          if (local_6c != 0) {
            FUN_000208cc(1,"EAP-SAKE: SERVERID",local_6c,local_68);
            uVar7 = FUN_00025314(local_6c,local_68);
            param_2[0x3d] = uVar7;
            if (uVar7 == 0) goto LAB_0006e164;
            param_2[0x3e] = local_68;
          }
          iVar3 = FUN_0006e8bc(param_2 + 1,param_2 + 5,puVar11,puVar5,param_2 + 0x11,param_2 + 0x19,
                               param_2 + 0x29);
          if (-1 < iVar3) {
            FUN_000204c8(2,"EAP-SAKE: Sending Response/Challenge");
            if (param_2[0x3b] == 0) {
              iVar3 = 0x24;
            }
            else {
              iVar3 = param_2[0x3c] + 0x26;
            }
            iVar3 = FUN_0006e06c(param_2 + 0x39,uVar4,iVar3,1);
            if (iVar3 != 0) {
              FUN_000204c8(2,"EAP-SAKE: * AT_RAND_P");
              FUN_0006eb70(iVar3,2,puVar5,0x10);
              if (param_2[0x3b] != 0) {
                FUN_000204c8(2,"EAP-SAKE: * AT_PEERID");
                FUN_0006eb70(iVar3,6,param_2[0x3b],param_2[0x3c]);
              }
              FUN_000204c8(2,"EAP-SAKE: * AT_MIC_P");
              puVar8 = (undefined1 *)FUN_00020f7a(iVar3,1);
              *puVar8 = 4;
              puVar8 = (undefined1 *)FUN_00020f7a(iVar3,1);
              *puVar8 = 0x12;
              uVar4 = FUN_00020f7a(iVar3,0x10);
              iVar12 = FUN_0006ea1c(param_2 + 0x11,puVar11,puVar5,param_2[0x3d],param_2[0x3e],
                                    param_2[0x3b],param_2[0x3c],1,*(undefined4 *)(iVar3 + 8),
                                    *(undefined4 *)(iVar3 + 4),uVar4,uVar4);
              if (iVar12 != 0) goto LAB_0006e364;
              uVar4 = 2;
              goto LAB_0006e1dc;
            }
            goto LAB_0006e164;
          }
          pcVar9 = "EAP-SAKE: Failed to derive keys";
          uVar4 = 3;
        }
        else {
          pcVar9 = "EAP-SAKE: Failed to get random data";
          uVar4 = 5;
        }
        FUN_000204c8(uVar4,pcVar9);
      }
    }
    else {
      FUN_000204c8(2,"EAP-SAKE: Request/Challenge received in unexpected state (%d)");
      *param_3 = 1;
    }
  }
LAB_0006e164:
  iVar3 = 0;
LAB_0006e19a:
  if (*(int *)(param_3 + 4) == 4) {
    param_3[0xc] = 0;
    return iVar3;
  }
  return iVar3;
}
