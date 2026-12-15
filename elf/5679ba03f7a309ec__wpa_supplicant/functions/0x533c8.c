// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00020888、malloc、FUN_0001faa0、FUN_00020ae4、free，使用字符串 "P2P: Service Discovery Request TLVs"，并访问全局量 LAB_0005352e，按多分支选择处理路径。
// 名称：FUN_000533c8
// 地址：0x533c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000533c8(int *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined2 param_5,ushort *param_6,int param_7)

{
  byte bVar1;
  ushort uVar2;
  void *__ptr;
  int *piVar3;
  char *__s1;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  ushort *puVar10;
  size_t sVar11;
  int *piVar12;
  ushort *puVar13;
  ushort *puVar14;

  FUN_00020888(1,"P2P: Service Discovery Request TLVs",param_6);
  sVar11 = param_7 * 2 + 1;
  __ptr = malloc(sVar11);
  if (__ptr != (void *)0x0) {
    FUN_0001faa0(__ptr,sVar11,param_6,param_7);
    FUN_00020ae4(param_1,3,"P2P-SERV-DISC-REQ %d %02x:%02x:%02x:%02x:%02x:%02x %u %u %s",param_2,
                 *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_4,param_5,
                 __ptr);
    free(__ptr);
  }
  if (param_1[0x2db] != 0) {
    FUN_0001e1ca(param_1,param_2,param_3,param_4);
    return;
  }
  piVar3 = (int *)FUN_00020e90(10000);
  if (piVar3 == (int *)0x0) {
    return;
  }
  puVar13 = param_6;
  do {
    if ((int)((int)param_6 + (param_7 - (int)puVar13)) < 2) {
LAB_0005352e:
      FUN_0001e1ca(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      FUN_000533ac(param_1,param_2,param_3,param_4,piVar3);
LAB_000534bc:
      FUN_00020f40(piVar3);
      return;
    }
    FUN_000204c8(2,"P2P: Service Request TLV");
    uVar9 = (uint)*puVar13;
    if (((int)((int)param_6 + (param_7 - (int)(puVar13 + 1))) < (int)uVar9) || (uVar9 < 2)) {
      FUN_000204c8(2,"P2P: Unexpected Query Data length");
      goto LAB_000534bc;
    }
    bVar8 = (byte)puVar13[1];
    puVar10 = (ushort *)((int)(puVar13 + 1) + uVar9);
    puVar14 = puVar13 + 2;
    FUN_000204c8(2,"P2P: Service Protocol Type %u",bVar8);
    bVar1 = *(byte *)((int)puVar13 + 3);
    FUN_000204c8(2,"P2P: Service Transaction ID %u",bVar1);
    sVar11 = (int)puVar10 - (int)puVar14;
    FUN_00020888(1,"P2P: Query Data",puVar14,sVar11);
    if (param_1[0x2f3] != 0) {
      FUN_000204c8(2,"P2P: SD test - force long response");
      FUN_00052ba4(param_1,piVar3,bVar1);
      FUN_00052996(param_1,piVar3,bVar1);
      FUN_00052ee4(param_1,piVar3,bVar1);
      goto LAB_0005352e;
    }
    switch(bVar8) {
    case 0:
      FUN_000204c8(2,"P2P: Service Discovery Request for all services");
      iVar7 = *param_1;
      if (((*(int *)(iVar7 + 0x88) == iVar7 + 0x88) && (*(int *)(iVar7 + 0x80) == iVar7 + 0x80)) &&
         (iVar7 = FUN_00053cbc(*(undefined4 *)(iVar7 + 0x60)), iVar7 == 0)) {
        FUN_000204c8(2,"P2P: No service discovery protocols available");
        bVar8 = 0;
        goto LAB_000535b2;
      }
      FUN_00052ba4(param_1,piVar3,bVar1);
      FUN_00052996(param_1,piVar3,bVar1);
      FUN_00052ee4(param_1,piVar3,bVar1);
      break;
    case 1:
      FUN_000208cc(2,"P2P: SD Request for Bonjour",puVar14,sVar11);
      piVar12 = *(int **)(*param_1 + 0x80);
      if (piVar12 == (int *)(*param_1 + 0x80)) {
        FUN_000204c8(2,"P2P: Bonjour protocol not available");
        bVar8 = 1;
        goto LAB_000535b2;
      }
      if (sVar11 == 0) {
        FUN_00052ba4(param_1,piVar3,bVar1);
      }
      else {
        iVar7 = 0;
        for (; piVar12 != (int *)(*param_1 + 0x80); piVar12 = (int *)*piVar12) {
          iVar4 = FUN_00052b20(piVar12 + 2,puVar14,sVar11);
          if (iVar4 != 0) {
            if ((uint)(*piVar3 - piVar3[1]) < *(int *)(piVar12[3] + 4) + sVar11 + 5)
            goto LAB_000535d8;
            puVar6 = (undefined1 *)FUN_00020f7a(piVar3,2);
            iVar7 = iVar7 + 1;
            FUN_00052790(piVar3,1);
            FUN_00052790(piVar3,bVar1);
            FUN_00052790(piVar3,0);
            FUN_000208cc(2,"P2P: Matching Bonjour service",*(undefined4 *)(piVar12[3] + 8),
                         *(undefined4 *)(piVar12[3] + 4));
            FUN_00052962(piVar3,puVar14,sVar11);
            FUN_00052962(piVar3,*(undefined4 *)(piVar12[3] + 8),*(undefined4 *)(piVar12[3] + 4));
            iVar4 = FUN_00020f7a(piVar3,0);
            iVar4 = (iVar4 - (int)puVar6) + -2;
            *puVar6 = (char)iVar4;
            puVar6[1] = (char)((uint)iVar4 >> 8);
          }
        }
        if ((iVar7 == 0) &&
           (FUN_000204c8(2,"P2P: Requested Bonjour service not available"),
           4 < (uint)(*piVar3 - piVar3[1]))) {
          puVar6 = (undefined1 *)FUN_00020f7a(piVar3,2);
          FUN_00052790(piVar3,1);
          FUN_00052790(piVar3,bVar1);
          FUN_00052790(piVar3,2);
          iVar7 = FUN_00020f7a(piVar3,0);
          iVar7 = (iVar7 - (int)puVar6) + -2;
          *puVar6 = (char)iVar7;
          puVar6[1] = (char)((uint)iVar7 >> 8);
        }
      }
      break;
    case 2:
      FUN_000208cc(2,"P2P: SD Request for UPnP",puVar14,sVar11);
      if (*(int *)(*param_1 + 0x88) == *param_1 + 0x88) {
        FUN_000204c8(2,"P2P: UPnP protocol not available");
        bVar8 = 2;
        goto LAB_000535b2;
      }
      if (sVar11 == 0) {
        FUN_00052996(param_1,piVar3,bVar1);
      }
      else if (4 < (uint)(*piVar3 - piVar3[1])) {
        puVar6 = (undefined1 *)FUN_00020f7a(piVar3,2);
        FUN_00052790(piVar3,2);
        FUN_00052790(piVar3,bVar1);
        uVar2 = puVar13[2];
        __s1 = malloc(sVar11);
        if (__s1 != (char *)0x0) {
          memcpy(__s1,(byte *)((int)puVar13 + 5),sVar11 - 1);
          __s1[sVar11 - 1] = '\0';
          iVar7 = 0;
          for (piVar12 = *(int **)(*param_1 + 0x88); piVar12 != (int *)(*param_1 + 0x88);
              piVar12 = (int *)*piVar12) {
            if ((*(byte *)(piVar12 + 2) == (byte)uVar2) &&
               ((iVar4 = strcmp(__s1,"ssdp:all"), iVar4 == 0 ||
                (pcVar5 = strstr((char *)piVar12[3],__s1), pcVar5 != (char *)0x0)))) {
              if ((uint)(*piVar3 - piVar3[1]) < 2) break;
              if (iVar7 == 0) {
                FUN_00052790(piVar3,0);
                bVar8 = (byte)uVar2;
              }
              else {
                bVar8 = 0x2c;
              }
              iVar7 = iVar7 + 1;
              FUN_00052790(piVar3,bVar8);
              FUN_000204c8(2,"P2P: Matching UPnP Service: %s",piVar12[3]);
              pcVar5 = (char *)piVar12[3];
              sVar11 = strlen(pcVar5);
              if ((uint)(*piVar3 - piVar3[1]) < sVar11) break;
              FUN_0005297e(piVar3,pcVar5);
            }
          }
          free(__s1);
          if (iVar7 == 0) {
            FUN_000204c8(2,"P2P: Requested UPnP service not available");
            FUN_00052790(piVar3,2);
          }
          iVar7 = FUN_00020f7a(piVar3,0);
          iVar7 = (iVar7 - (int)puVar6) + -2;
          *puVar6 = (char)iVar7;
          puVar6[1] = (char)((uint)iVar7 >> 8);
        }
      }
      break;
    default:
      FUN_000204c8(2,"P2P: Unavailable service protocol %u",bVar8);
LAB_000535b2:
      FUN_00052948(piVar3,bVar8,bVar1);
      break;
    case 4:
      FUN_00020888(2,"P2P: SD Request for WFD",puVar14,sVar11);
      if (*(int *)(*param_1 + 0xbc) == 0) {
        FUN_000204c8(2,"P2P: WFD protocol not available");
        bVar8 = 4;
        goto LAB_000535b2;
      }
      if (sVar11 == 0) {
        FUN_000204c8(2,"P2P: Missing WFD Requested Device Role");
      }
      else if (4 < (uint)(*piVar3 - piVar3[1])) {
        FUN_000204c8(2,"P2P: WSD for device role 0x%x",(byte)puVar13[2]);
        puVar6 = (undefined1 *)FUN_00020f7a(piVar3,2);
        FUN_00052790(piVar3,4);
        FUN_00052790(piVar3,bVar1);
        FUN_00052790(piVar3,0);
        for (puVar13 = (ushort *)((int)puVar13 + 5); puVar13 < puVar10;
            puVar13 = (ushort *)((int)puVar13 + 1)) {
          if ((((byte)*puVar13 < 0xc) &&
              (iVar7 = *(int *)(*param_1 + ((byte)*puVar13 + 0x30) * 4), iVar7 != 0)) &&
             (*(uint *)(iVar7 + 4) <= (uint)(*piVar3 - piVar3[1]))) {
            FUN_000204c8(2,"P2P: Add WSD response subelement %u");
            iVar7 = *(int *)(*param_1 + ((byte)*puVar13 + 0x30) * 4);
            FUN_00052962(piVar3,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4));
          }
        }
        iVar7 = FUN_00020f7a(piVar3,0);
        iVar7 = (iVar7 - (int)puVar6) + -2;
        *puVar6 = (char)iVar7;
        puVar6[1] = (char)((uint)iVar7 >> 8);
      }
      break;
    case 0xb:
      FUN_00052c7c(param_1,piVar3,bVar1,puVar14,sVar11);
    }
LAB_000535d8:
    puVar13 = puVar10;
  } while( true );
}
