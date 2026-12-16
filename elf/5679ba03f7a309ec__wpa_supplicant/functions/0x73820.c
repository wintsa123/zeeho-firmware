// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000c5784、FUN_000204c8、FUN_000736cc、FUN_00073700，使用字符串 "EAP-WSC: Message underflow"，并访问全局量 LAB_00073846，根据条件分支处理。
// 名称：FUN_00073820
// 地址：0x73820
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00073820(int param_1,int *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte *__n;
  uint extraout_r2;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 extraout_r3;
  uint uVar13;
  byte *__src;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint local_3c;
  byte *local_38;
  byte *pbStack_34;
  byte *local_30;
  undefined4 local_2c;

  pbVar3 = (byte *)FUN_000c5680(0x372a,1,param_4,&local_3c);
  if ((pbVar3 == (byte *)0x0) || (local_3c < 2)) goto LAB_00073846;
  __src = pbVar3 + 2;
  uVar4 = FUN_000c5784(param_4);
  bVar2 = pbVar3[1];
  uVar11 = bVar2 & 2;
  if ((bVar2 & 2) != 0) {
    if ((int)(pbVar3 + (local_3c - (int)__src)) < 2) {
      pcVar7 = "EAP-WSC: Message underflow";
    }
    else {
      __src = pbVar3 + 4;
      uVar14 = (uint)CONCAT11(pbVar3[2],pbVar3[3]);
      if (((int)(pbVar3 + (local_3c - (int)__src)) <= (int)uVar14) && (uVar14 < 0xc351))
      goto LAB_000738aa;
      pcVar7 = "EAP-WSC: Invalid Message Length";
    }
    FUN_000204c8(2,pcVar7);
    goto LAB_00073846;
  }
  uVar14 = uVar11;
LAB_000738aa:
  bVar1 = *pbVar3;
  uVar13 = (uint)bVar1;
  uVar16 = uVar14;
  FUN_000204c8(2,"EAP-WSC: Received packet: Op-Code %d Flags 0x%x Message Length %d",uVar13,
               (uint)bVar2,uVar14);
  iVar12 = *param_2;
  if (iVar12 == 2) {
    if (uVar13 == 6) {
      FUN_000204c8(2,"EAP-WSC: Fragment acknowledged");
      FUN_000736cc(param_2,1);
      uVar4 = FUN_00073700(param_2,param_3,uVar4);
      return uVar4;
    }
    pcVar7 = "EAP-WSC: Unexpected Op-Code %d in WAIT_FRAG_ACK state";
  }
  else {
    if (uVar13 - 1 < 5) {
      if (iVar12 == 0) {
        if (uVar13 != 1) {
          FUN_000204c8(2,"EAP-WSC: Unexpected Op-Code %d in WAIT_START state",uVar13,0,uVar16);
          *param_3 = 1;
          return 0;
        }
        FUN_000204c8(2,"EAP-WSC: Received start",0,0,uVar16);
        FUN_000736cc(param_2,1);
        goto LAB_00073926;
      }
      if (uVar13 == 1) {
        FUN_000204c8(2,"EAP-WSC: Unexpected Op-Code %d",1,iVar12,uVar16);
        *param_3 = bVar1;
        return 0;
      }
      piVar5 = (int *)param_2[2];
      if (piVar5 != (int *)0x0) {
        __n = pbVar3 + (local_3c - (int)__src);
        if (uVar13 != param_2[4]) {
          FUN_000204c8(2,"EAP-WSC: Unexpected Op-Code %d in fragment (expected %d)",uVar13,
                       param_2[4],uVar16);
          goto LAB_00073846;
        }
        if ((byte *)(*piVar5 - piVar5[1]) < __n) {
          FUN_000204c8(2,"EAP-WSC: Fragment overflow",__n,(byte *)(*piVar5 - piVar5[1]),uVar16);
          FUN_000736cc(param_2,3);
          goto LAB_00073846;
        }
        pvVar6 = (void *)FUN_00020f7a(piVar5,__n);
        memcpy(pvVar6,__src,(size_t)__n);
        FUN_000204c8(2,"EAP-WSC: Received %lu bytes, waiting for %lu bytes more",__n,
                     *(int *)param_2[2] - ((int *)param_2[2])[1],uVar16);
      }
      if ((bVar2 & 1) != 0) {
        if (param_2[2] != 0) {
LAB_00073a1c:
          uVar4 = FUN_00073b34(uVar4,2);
          return uVar4;
        }
        if ((bVar2 & 2) == 0) {
          pcVar7 = "EAP-WSC: No Message Length field in a fragmented packet";
          uVar4 = 0;
        }
        else {
          iVar12 = FUN_00020e90(uVar14);
          param_2[2] = iVar12;
          if (iVar12 != 0) {
            pbVar3 = pbVar3 + (local_3c - (int)__src);
            param_2[4] = uVar13;
            pvVar6 = (void *)FUN_00020f7a(iVar12,pbVar3);
            memcpy(pvVar6,__src,(size_t)pbVar3);
            FUN_000204c8(2,
                         "EAP-WSC: Received %lu bytes in first fragment, waiting for %lu bytes more"
                         ,pbVar3,*(int *)param_2[2] - ((int *)param_2[2])[1]);
            goto LAB_00073a1c;
          }
          pcVar7 = "EAP-WSC: No memory for message";
          uVar11 = extraout_r2;
          uVar4 = extraout_r3;
        }
        FUN_000204c8(2,pcVar7,uVar11,uVar4,uVar16);
        *param_3 = 1;
        return 0;
      }
      if (param_2[2] == 0) {
        local_38 = pbVar3 + (local_3c - (int)__src);
        local_2c = 1;
        param_2[2] = (int)&local_38;
        pbStack_34 = local_38;
        local_30 = __src;
      }
      uVar11 = FUN_00073da8(param_2[8],uVar13,param_2[2]);
      uVar8 = 1;
      if (uVar11 == 1) {
LAB_00073a72:
        FUN_000736cc(param_2,uVar8);
      }
      else {
        if (uVar11 < 2) {
          pcVar7 = "EAP-WSC: WPS processing completed successfully - wait for EAP failure";
LAB_00073a6a:
          FUN_000204c8(2,pcVar7);
          uVar8 = 3;
          goto LAB_00073a72;
        }
        if (uVar11 - 2 < 2) {
          pcVar7 = "EAP-WSC: WPS processing failed";
          goto LAB_00073a6a;
        }
      }
      if ((byte **)param_2[2] != &local_38) {
        FUN_00020f40();
      }
      param_2[2] = 0;
LAB_00073926:
      if (param_2[3] == 0) {
        iVar12 = FUN_00073db4(param_2[8],param_2 + 5);
        param_2[3] = iVar12;
        if (iVar12 == 0) {
          FUN_000204c8(2,&DAT_001204b7);
          FUN_000736cc(param_2,3);
          param_3[4] = 4;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          param_3[8] = 0;
          param_3[9] = 0;
          param_3[10] = 0;
          param_3[0xb] = 0;
          return 0;
        }
        param_2[6] = 0;
      }
      FUN_000736cc(param_2,1);
      uVar15 = FUN_00073700(param_2,param_3,uVar4);
      uVar4 = (undefined4)uVar15;
      if (*param_2 != 3) {
        return uVar4;
      }
      if (*(int *)(param_3 + 4) != 4) {
        return uVar4;
      }
      iVar9 = *(int *)(param_1 + 0x30);
      iVar10 = iVar9;
      iVar12 = (int)((ulonglong)uVar15 >> 0x20);
      if (2 < iVar9) {
        iVar10 = 2;
        iVar12 = param_1;
      }
      if (iVar9 < 3) {
        return uVar4;
      }
      *(int *)(iVar12 + 0x30) = iVar10;
      return uVar4;
    }
    pcVar7 = "EAP-WSC: Unexpected Op-Code %d";
  }
  FUN_000204c8(2,pcVar7,uVar13,iVar12,uVar16);
LAB_00073846:
  *param_3 = 1;
  return 0;
}
