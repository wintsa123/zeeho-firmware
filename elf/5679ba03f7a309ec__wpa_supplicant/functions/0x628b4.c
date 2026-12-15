// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00020a34、FUN_000208cc、FUN_00020f40、FUN_00020fe8、FUN_00020888，使用字符串 "RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x HS…"，并访问全局量 LAB_00062b10，按多分支选择处理路径。
// 名称：FUN_000628b4
// 地址：0x628b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000628b4(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,uint param_5,
                 char param_6)

{
  char *param5;
  FILE *__s;
  size_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint __size;
  int iVar10;
  int *piVar11;
  char acStack_128 [260];

  if (param_5 < 2) {
    return;
  }
  iVar10 = 0;
  if (param_2 != 0) {
    iVar10 = *(int *)(param_2 + 0x80);
  }
  puVar5 = param_4 + 2;
  uVar7 = param_5 - 2;
  switch(*param_4) {
  case 2:
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x HS Capability List",*param_3,
                 param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    FUN_000208cc(2,"HS Capability List",puVar5,uVar7);
    if (iVar10 != 0) {
      FUN_00020f40(*(undefined4 *)(iVar10 + 0x30));
      uVar2 = FUN_00020fe8(puVar5,uVar7);
      *(undefined4 *)(iVar10 + 0x30) = uVar2;
    }
    break;
  case 3:
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x Operator Friendly Name",
                 *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    FUN_000208cc(2,"oper friendly name",puVar5,uVar7);
    if (iVar10 != 0) {
      FUN_00020f40(*(undefined4 *)(iVar10 + 0x34));
      uVar2 = FUN_00020fe8(puVar5,uVar7);
      *(undefined4 *)(iVar10 + 0x34) = uVar2;
    }
    break;
  case 4:
    FUN_00020888(2,"WAN Metrics",puVar5,uVar7);
    if (uVar7 < 0xd) {
      FUN_00020a34(param_1,2,
                   "HS 2.0: Too short WAN Metrics value from %02x:%02x:%02x:%02x:%02x:%02x",*param_3
                   ,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    }
    else {
      FUN_00020a34(param_1,3,
                   "RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x WAN Metrics %02x:%u:%u:%u:%u:%u",
                   *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_4[2],
                   *(undefined4 *)(param_4 + 3),*(undefined4 *)(param_4 + 7),param_4[0xb],
                   param_4[0xc],*(undefined2 *)(param_4 + 0xd));
      if (iVar10 != 0) {
        FUN_00020f40(*(undefined4 *)(iVar10 + 0x38));
        uVar2 = FUN_00020fe8(puVar5,uVar7);
        *(undefined4 *)(iVar10 + 0x38) = uVar2;
      }
    }
    break;
  case 5:
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x Connection Capability",
                 *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    FUN_000208cc(2,"conn capability",puVar5,uVar7);
    if (iVar10 != 0) {
      FUN_00020f40(*(undefined4 *)(iVar10 + 0x3c));
      uVar2 = FUN_00020fe8(puVar5,uVar7);
      *(undefined4 *)(iVar10 + 0x3c) = uVar2;
    }
    break;
  default:
    FUN_000204c8(2,"HS20: Unsupported subtype %u");
    break;
  case 7:
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x Operating Class",*param_3,
                 param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    FUN_000208cc(2,"Operating Class",puVar5,uVar7);
    if (iVar10 != 0) {
      FUN_00020f40(*(undefined4 *)(iVar10 + 0x40));
      uVar2 = FUN_00020fe8(puVar5,uVar7);
      *(undefined4 *)(iVar10 + 0x40) = uVar2;
    }
    break;
  case 8:
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x OSU Providers list",*param_3,
                 param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    *(int *)(param_1 + 0xd40) = *(int *)(param_1 + 0xd40) + 1;
    if (iVar10 != 0) {
      FUN_00020f40(*(undefined4 *)(iVar10 + 0x44));
      uVar2 = FUN_00020fe8(puVar5,uVar7);
      *(undefined4 *)(iVar10 + 0x44) = uVar2;
    }
    break;
  case 0xb:
    piVar11 = *(int **)(param_1 + 0xd24);
LAB_00062b10:
    if (piVar11 != (int *)(param_1 + 0xd24)) {
      if ((*(char *)((int)piVar11 + 0xe) != param_6) || (piVar11[5] != 0)) goto LAB_00062c70;
      iVar10 = memcmp(piVar11 + 2,param_3,6);
      if (iVar10 != 0) goto LAB_00062c70;
      iVar10 = FUN_00025314(puVar5,uVar7);
      piVar11[5] = iVar10;
      if (iVar10 != 0) {
        piVar6 = *(int **)(param_1 + 0xd24);
        piVar11[6] = uVar7;
        piVar8 = (int *)*piVar6;
        while (pcVar4 = (char *)piVar11[4], (int *)(param_1 + 0xd24) != piVar6) {
          if (((piVar11 != piVar6) && (iVar10 = memcmp(piVar6 + 2,piVar11 + 2,6), iVar10 == 0)) &&
             (iVar10 = strcmp((char *)piVar6[4],pcVar4), iVar10 == 0)) {
            iVar10 = *piVar6;
            piVar3 = (int *)piVar6[1];
            *(int **)(iVar10 + 4) = piVar3;
            *piVar3 = iVar10;
            *piVar6 = 0;
            piVar6[1] = 0;
            FUN_00062162(piVar6);
          }
          piVar6 = piVar8;
          piVar8 = (int *)*piVar8;
        }
        FUN_00020a34(param_1,3,"RX-HS20-ICON %02x:%02x:%02x:%02x:%02x:%02x %s %u",*param_3,
                     param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],pcVar4,piVar11[6]);
        uVar2 = 0;
        goto LAB_00062c10;
      }
      goto LAB_00062b94;
    }
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x Icon Binary File",*param_3,
                 param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    if (uVar7 < 4) goto LAB_00062b3c;
    FUN_000204c8(2,"HS 2.0: Download Status Code %u",param_4[2]);
    if (param_4[2] != '\0') goto LAB_00062b94;
    if (param_5 - 3 < (byte)param_4[3] + 1) {
LAB_00062b3c:
      FUN_00020a34(param_1,2,
                   "HS 2.0: Too short Icon Binary File value from %02x:%02x:%02x:%02x:%02x:%02x",
                   *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
LAB_00062b94:
      uVar2 = 0xffffffff;
    }
    else {
      FUN_000208cc(2,"Icon Type",param_4 + 4);
      iVar10 = strncasecmp(param_4 + 4,"image/png",9);
      uVar7 = (uint)(byte)param_4[3];
      iVar9 = (param_5 - 3) - uVar7;
      if (iVar9 - 1U < 2) goto LAB_00062b3c;
      __size = iVar9 - 3;
      if (__size < CONCAT11(puVar5[uVar7 + 3],puVar5[uVar7 + 2])) goto LAB_00062b3c;
      FUN_000204c8(2,"Icon Binary Data: %u bytes");
      pcVar4 = *(char **)(*(int *)(param_1 + 0xcc) + 0x2c0);
      if (pcVar4 == (char *)0x0) goto LAB_00062b94;
      iVar9 = *(int *)(param_1 + 0xd20) + 1;
      param5 = "png";
      if (iVar9 == 0) {
        iVar9 = 1;
      }
      *(int *)(param_1 + 0xd20) = iVar9;
      if (iVar10 != 0) {
        param5 = "icon";
      }
      snprintf(acStack_128,0x100,"%s/osu-icon-%u.%s",pcVar4,*(uint *)(param_1 + 0xd20),param5);
      __s = fopen(acStack_128,"wb");
      if (__s == (FILE *)0x0) goto LAB_00062b94;
      FUN_000621b8(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c0),acStack_128);
      sVar1 = fwrite(puVar5 + uVar7 + 4,__size,1,__s);
      if (sVar1 != 1) {
        fclose(__s);
        unlink(acStack_128);
        goto LAB_00062b94;
      }
      fclose(__s);
      uVar2 = 0;
      FUN_00020a34(param_1,3,"RX-HS20-ANQP-ICON %s",acStack_128);
    }
LAB_00062c10:
    if ((int)((uint)*(byte *)(param_1 + 0xd19) << 0x1f) < 0) {
      FUN_0006220c(param_1,uVar2);
      FUN_000257a0(&LAB_00063154_1,param_1,0);
      FUN_000256e6(0,0,&LAB_00063154_1,param_1,0);
    }
    break;
  case 0xc:
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x Operator Icon Metadata",
                 *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    FUN_00020888(2,"Operator Icon Metadata",puVar5,uVar7);
    if (iVar10 != 0) {
      FUN_00020f40(*(undefined4 *)(iVar10 + 0x48));
      uVar2 = FUN_00020fe8(puVar5,uVar7);
      *(undefined4 *)(iVar10 + 0x48) = uVar2;
    }
    break;
  case 0xd:
    FUN_00020a34(param_1,3,"RX-HS20-ANQP %02x:%02x:%02x:%02x:%02x:%02x OSU Providers NAI List",
                 *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    if (iVar10 != 0) {
      FUN_00020f40(*(undefined4 *)(iVar10 + 0x4c));
      uVar2 = FUN_00020fe8(puVar5,uVar7);
      *(undefined4 *)(iVar10 + 0x4c) = uVar2;
    }
  }
  return;
LAB_00062c70:
  piVar11 = (int *)*piVar11;
  goto LAB_00062b10;
}
