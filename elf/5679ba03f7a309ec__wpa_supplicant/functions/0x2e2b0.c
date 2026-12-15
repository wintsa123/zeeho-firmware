// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031ca6、FUN_0002e19c、FUN_000208cc、strlen、FUN_00020e90，使用字符串 "DPP: configurationObject JSON"，并访问全局量 LAB_0002e2de，根据条件分支处理。
// 名称：FUN_0002e2b0
// 地址：0x2e2b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002e2b0(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar6 = *(int *)(param_1 + 0x54);
  if (iVar6 == 0) {
    if (param_4 == 2) {
      iVar1 = FUN_00031ca6();
      if (iVar1 == 0) {
LAB_0002e2de:
        if ((param_5 != '\0') || (param_4 != 0)) {
          iVar6 = 5;
          goto LAB_0002e518;
        }
        iVar1 = 0;
        iVar7 = iVar1;
        if (*(int *)(param_1 + 0x3b0) == 0) {
          iVar6 = 5;
          iVar5 = 0;
        }
        else {
          if (*(int *)(*(int *)(param_1 + 0x3b0) + 0x28) == 7) {
            if (*(char *)(param_1 + 0xaa4) == '\0') {
              iVar6 = 0xc;
            }
            else {
              iVar6 = 5;
            }
          }
          else {
            iVar6 = 5;
          }
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 0;
        iVar7 = 0;
      }
    }
    else {
      iVar5 = FUN_0002e19c(param_1,param_4,0,param_5);
      if (iVar5 == 0) goto LAB_0002e2de;
      FUN_000208cc(2,"DPP: configurationObject JSON",*(undefined4 *)(iVar5 + 8),
                   *(undefined4 *)(iVar5 + 4));
      iVar7 = FUN_0002e19c(param_1,param_4,1,param_5);
      iVar1 = 0;
    }
  }
  else {
LAB_0002e518:
    iVar1 = 0;
    iVar7 = 0;
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x50) = iVar6;
  if (iVar5 == 0) {
    iVar8 = param_3 + 4;
  }
  else {
    iVar8 = param_3 + 8 + *(int *)(iVar5 + 4);
  }
  if (iVar7 != 0) {
    iVar8 = iVar8 + *(int *)(iVar7 + 4) + 4;
  }
  if (iVar1 != 0) {
    iVar8 = iVar8 + *(int *)(iVar1 + 4) + 4;
  }
  if (((1 < *(byte *)(param_1 + 8)) && (*(int *)(param_1 + 0xa88) != 0)) && (param_4 == 0)) {
    iVar8 = iVar8 + 4;
  }
  if (((iVar6 == 0xc) && (*(int *)(param_1 + 0x3b0) != 0)) &&
     (__s = *(char **)(*(int *)(param_1 + 0x3b0) + 0x60), __s != (char *)0x0)) {
    sVar2 = strlen(__s);
    iVar8 = iVar8 + 4 + sVar2;
  }
  iVar3 = FUN_00020e90(iVar8);
  iVar8 = FUN_00020e90(iVar8 + 0x19);
  if ((iVar3 != 0) && (iVar8 != 0)) {
    FUN_0002bc1a(iVar3,0x1014);
    FUN_0002bc1a(iVar3,param_3);
    FUN_0002bc8e(iVar3,param_2,param_3);
    if (iVar5 != 0) {
      FUN_0002bc1a(iVar3,0x100c);
      FUN_0002bc1a(iVar3,*(undefined2 *)(iVar5 + 4));
      FUN_0002bcaa(iVar3,iVar5);
    }
    if (*(byte *)(param_1 + 8) < 2) {
      if (iVar7 != 0) {
        FUN_000204c8(2,
                     "DPP: Second Config Object available, but peer does not support more than one")
        ;
        goto LAB_0002e41a;
      }
      if (iVar1 != 0) goto LAB_0002e41c;
LAB_0002e55c:
      if ((iVar6 == 0xc) &&
         ((*(int *)(param_1 + 0x3b0) != 0 && (*(int *)(*(int *)(param_1 + 0x3b0) + 0x60) != 0)))) {
        *(undefined1 *)(param_1 + 0xaa4) = 1;
        FUN_000204c8(2,"DPP: CSR Attributes Request");
        FUN_0002bc1a(iVar3,0x101f);
        sVar2 = strlen(*(char **)(*(int *)(param_1 + 0x3b0) + 0x60));
        FUN_0002bc1a(iVar3,sVar2 & 0xffff);
        FUN_0002bcb0(iVar3,*(undefined4 *)(*(int *)(param_1 + 0x3b0) + 0x60));
      }
    }
    else {
      if (iVar7 == 0) {
        if (iVar1 != 0) goto LAB_0002e41c;
      }
      else {
        FUN_0002bc1a(iVar3,0x100c);
        FUN_0002bc1a(iVar3,*(undefined2 *)(iVar7 + 4));
        FUN_0002bcaa(iVar3,iVar7);
LAB_0002e41a:
        if (iVar1 != 0) {
LAB_0002e41c:
          FUN_0002bc1a(iVar3,0x101a);
          FUN_0002bc1a(iVar3,*(undefined2 *)(iVar1 + 4));
          FUN_0002bcaa(iVar3,iVar1);
        }
        if (*(byte *)(param_1 + 8) < 2) goto LAB_0002e55c;
      }
      if ((*(int *)(param_1 + 0xa88) == 0) || (iVar6 != 0 || param_4 != 0)) goto LAB_0002e55c;
      FUN_000204c8(2,"DPP: sendConnStatus");
      FUN_0002bc1a(iVar3,0x101b);
      FUN_0002bc1a(iVar3,0);
    }
    FUN_0002c3c0(iVar8,iVar6);
    local_2c[0] = *(undefined4 *)(iVar8 + 4);
    local_30 = *(undefined4 *)(iVar8 + 8);
    FUN_00020888(2,"DDP: AES-SIV AD");
    FUN_0002bc1a(iVar8,0x1004);
    FUN_0002bc1a(iVar8,*(int *)(iVar3 + 4) + 0x10U & 0xffff);
    uVar4 = FUN_00020f7a(iVar8,*(int *)(iVar3 + 4) + 0x10);
    FUN_0002bc58(2,"DPP: AES-SIV cleartext",iVar3);
    iVar6 = FUN_000b2ac8(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                         *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),1,&local_30,local_2c,
                         uVar4);
    if (-1 < iVar6) {
      FUN_00020888(2,"DPP: AES-SIV ciphertext",uVar4,*(int *)(iVar3 + 4) + 0x10);
      FUN_0002bc58(2,"DPP: Configuration Response attributes",iVar8);
      iVar6 = iVar8;
      goto LAB_0002e4ee;
    }
  }
  iVar6 = 0;
  FUN_00020f40(iVar8);
LAB_0002e4ee:
  FUN_00020f5e(iVar5);
  FUN_00020f5e(iVar7);
  FUN_00020f5e(iVar1);
  FUN_00020f5e(iVar3);
  return iVar6;
}
