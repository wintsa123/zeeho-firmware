// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a、FUN_000252ba、FUN_000204c8、FUN_000ac7d0、FUN_000abe82，使用字符串 "EAP"，并访问全局量 LAB_0006869c，根据条件分支处理。
// 名称：FUN_00068596
// 地址：0x68596
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00068596(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  int local_2c [2];

  iVar1 = FUN_0008451a();
  iVar2 = FUN_000252ba(0xb0);
  if (iVar2 == 0) {
    return 0;
  }
  bVar7 = false;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x110) == 0)) {
LAB_0006869c:
    pcVar6 = "EAP";
LAB_0006869e:
    FUN_000204c8(2,"EAP-TTLS: Phase2 type: %s",pcVar6);
    if (*(int *)(iVar2 + 0x4c) == 0) {
      iVar8 = FUN_000ac7d0(iVar1,"autheap=",iVar2 + 0x58,iVar2 + 0x5c,0);
      if (iVar8 < 0) goto LAB_00068684;
      *(undefined4 *)(iVar2 + 0x50) = 0;
      *(undefined4 *)(iVar2 + 0x54) = 0;
    }
    iVar1 = FUN_000abe82(param_1,iVar2,iVar1,0x15);
    if (iVar1 == 0) {
      return iVar2;
    }
    pcVar6 = "EAP-TTLS: Failed to initialize SSL.";
    uVar5 = 3;
  }
  else {
    pcVar6 = "EAP";
    iVar8 = 2;
    local_2c[0] = 0;
    while (pcVar3 = (char *)FUN_000200aa(*(undefined4 *)(iVar1 + 0x110),&DAT_00142a53,local_2c),
          pcVar3 != (char *)0x0) {
      iVar4 = strncmp(pcVar3,"auth=",5);
      if (iVar4 == 0) {
        pcVar3 = pcVar3 + 5;
        iVar4 = local_2c[0] - (int)pcVar3;
        if (iVar4 == 8) {
          iVar4 = strncmp(pcVar3,"MSCHAPV2",8);
          if (iVar4 != 0) goto LAB_0006867a;
          pcVar6 = "MSCHAPV2";
          *(undefined4 *)(iVar2 + 0x4c) = 1;
        }
        else if (iVar4 == 6) {
          iVar4 = strncmp(pcVar3,"MSCHAP",6);
          if (iVar4 != 0) goto LAB_0006867a;
          pcVar6 = "MSCHAP";
          *(undefined4 *)(iVar2 + 0x4c) = 2;
        }
        else if (iVar4 == 3) {
          iVar4 = strncmp(pcVar3,"PAP",3);
          if (iVar4 != 0) {
LAB_0006867a:
            FUN_000204c8(5,"EAP-TTLS: Unsupported Phase2 type \'%s\'",pcVar3);
            goto LAB_00068684;
          }
          pcVar6 = "PAP";
          *(undefined4 *)(iVar2 + 0x4c) = 3;
        }
        else {
          if ((iVar4 != 4) || (iVar4 = strncmp(pcVar3,"CHAP",4), iVar4 != 0)) goto LAB_0006867a;
          pcVar6 = "CHAP";
          *(undefined4 *)(iVar2 + 0x4c) = 4;
        }
        bVar7 = true;
        if (iVar8 == 1) {
          pcVar6 = "EAP-TTLS: Only one Phase2 type can be specified";
          goto LAB_0006862e;
        }
        iVar8 = 1;
      }
    }
    pcVar3 = strstr(*(char **)(iVar1 + 0x110),"autheap=");
    if (pcVar3 == (char *)0x0) goto LAB_0006869e;
    if (!bVar7) {
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      goto LAB_0006869c;
    }
    pcVar6 = "EAP-TTLS: Both auth= and autheap= params cannot be specified";
LAB_0006862e:
    uVar5 = 5;
  }
  FUN_000204c8(uVar5,pcVar6);
LAB_00068684:
  FUN_00068550(param_1,iVar2);
  return 0;
}
