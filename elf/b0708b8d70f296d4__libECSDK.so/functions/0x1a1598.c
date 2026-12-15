// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、strlen、FUN_001a2160、FUN_001a1100、strcmp，使用字符串 "00000001"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001a1598
// 地址：0x1a1598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a1598(undefined4 param_1,char *param_2,char *param_3,char *param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char local_22c [8];
  char local_224 [12];
  char local_218 [15];
  undefined1 uStack_209;
  undefined1 local_208 [16];
  undefined1 auStack_1f8 [36];
  undefined1 auStack_1d4 [36];
  int local_1b0 [9];
  char *local_18c [9];
  char acStack_168 [64];
  char acStack_128 [64];
  undefined1 auStack_e8 [64];
  char local_a8 [132];

  builtin_strncpy(local_224,"00000001",9);
  builtin_strncpy(local_218,"AUTHENTICATE",0xd);
  local_18c[0] = (char *)0x0;
  builtin_strncpy(local_22c,"auth",5);
  local_1b0[0] = 0;
  sVar1 = strlen(param_2);
  if ((sVar1 != 0) && (*param_2 != '=')) {
    iVar2 = FUN_001a2160(param_2,local_1b0,local_18c);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (local_1b0[0] != 0) {
      iVar2 = FUN_001a1100(local_1b0[0],"nonce=\"",acStack_168,0x40,0x22);
      if (iVar2 != 0) {
        iVar2 = FUN_001a1100(local_1b0[0],"realm=\"",local_a8,0x80,0x22);
        if (iVar2 == 0) {
          local_a8[0] = '\0';
        }
        iVar2 = FUN_001a1100(local_1b0[0],"algorithm=",acStack_128,0x40,0x2c);
        if (iVar2 != 0) {
          iVar2 = FUN_001a1100(local_1b0[0],"qop=\"",auStack_e8,0x40,0x22);
          if (iVar2 != 0) {
            (*DAT_003624e0)(local_1b0[0]);
            local_18c[0] = (char *)strcmp(acStack_128,"md5-sess");
            if (local_18c[0] != (char *)0x0) {
              return 0x3d;
            }
            pcVar3 = (char *)(*DAT_003624e8)(auStack_e8);
            if (pcVar3 == (char *)0x0) {
              return 0x1b;
            }
            pcVar4 = strtok_r(pcVar3,",",local_18c);
            if (pcVar4 == (char *)0x0) {
              (*DAT_003624e0)(pcVar3);
              return 0x3d;
            }
            iVar2 = 0;
            do {
              iVar5 = FUN_001af000(pcVar4,"auth");
              if (iVar5 == 0) {
                iVar5 = FUN_001af000(pcVar4,"auth-int");
                if ((iVar5 == 0) && (iVar5 = FUN_001af000(pcVar4,"auth-conf"), iVar5 != 0)) {
                }
              }
              else {
                iVar2 = 1;
              }
              pcVar4 = strtok_r((char *)0x0,",",local_18c);
            } while (pcVar4 != (char *)0x0);
            (*DAT_003624e0)(pcVar3);
            if (-1 < iVar2 << 0x1f) {
              return 0x3d;
            }
            iVar2 = FUN_001b16ec(param_1,local_18c,0x21);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = FUN_001b08a0(&PTR_LAB_001b064c_1_003182c0);
            if (iVar2 != 0) {
              strlen(param_3);
              uVar6 = FUN_0019c0b8();
              FUN_001b08e8(iVar2,param_3,uVar6);
              FUN_001b08e8(iVar2,":",1);
              strlen(local_a8);
              uVar6 = FUN_0019c0b8();
              FUN_001b08e8(iVar2,local_a8,uVar6);
              FUN_001b08e8(iVar2,":",1);
              strlen(param_4);
              uVar6 = FUN_0019c0b8();
              FUN_001b08e8(iVar2,param_4,uVar6);
              FUN_001b08f8(iVar2,local_208);
              iVar2 = FUN_001b08a0(&PTR_LAB_001b064c_1_003182c0);
              if (iVar2 != 0) {
                FUN_001b08e8(iVar2,local_208,0x10);
                FUN_001b08e8(iVar2,":",1);
                strlen(acStack_168);
                uVar6 = FUN_0019c0b8();
                puVar11 = &uStack_209;
                FUN_001b08e8(iVar2,acStack_168,uVar6);
                FUN_001b08e8(iVar2,":",1);
                strlen((char *)local_18c);
                uVar6 = FUN_0019c0b8();
                FUN_001b08e8(iVar2,local_18c,uVar6);
                FUN_001b08f8(iVar2,local_208);
                puVar7 = puVar11;
                puVar9 = auStack_1f8;
                do {
                  puVar7 = puVar7 + 1;
                  FUN_00195738(puVar9,3,&DAT_002b0cd4,*puVar7);
                  puVar9 = puVar9 + 2;
                } while (puVar7 != local_208 + 0xf);
                pcVar3 = (char *)FUN_001b4014(param_5,local_a8,0);
                if (pcVar3 != (char *)0x0) {
                  iVar2 = FUN_001b08a0(&PTR_LAB_001b064c_1_003182c0);
                  if (iVar2 == 0) {
                    (*DAT_003624e0)(pcVar3);
                    return 0x1b;
                  }
                  strlen(local_218);
                  uVar6 = FUN_0019c0b8();
                  FUN_001b08e8(iVar2,local_218,uVar6);
                  FUN_001b08e8(iVar2,":",1);
                  strlen(pcVar3);
                  uVar6 = FUN_0019c0b8();
                  FUN_001b08e8(iVar2,pcVar3,uVar6);
                  FUN_001b08f8(iVar2,local_208);
                  puVar10 = auStack_1d4;
                  puVar9 = puVar11;
                  do {
                    puVar9 = puVar9 + 1;
                    FUN_00195738(puVar10,3,&DAT_002b0cd4,*puVar9);
                    puVar10 = puVar10 + 2;
                  } while (puVar9 != puVar7);
                  iVar2 = FUN_001b08a0(&PTR_LAB_001b064c_1_003182c0);
                  if (iVar2 == 0) {
                    (*DAT_003624e0)(pcVar3);
                  }
                  else {
                    FUN_001b08e8(iVar2,auStack_1f8,0x20);
                    FUN_001b08e8(iVar2,":",1);
                    strlen(acStack_168);
                    uVar6 = FUN_0019c0b8();
                    FUN_001b08e8(iVar2,acStack_168,uVar6);
                    FUN_001b08e8(iVar2,":",1);
                    strlen(local_224);
                    uVar6 = FUN_0019c0b8();
                    FUN_001b08e8(iVar2,local_224,uVar6);
                    FUN_001b08e8(iVar2,":",1);
                    strlen((char *)local_18c);
                    uVar6 = FUN_0019c0b8();
                    FUN_001b08e8(iVar2,local_18c,uVar6);
                    FUN_001b08e8(iVar2,":",1);
                    strlen(local_22c);
                    uVar6 = FUN_0019c0b8();
                    FUN_001b08e8(iVar2,local_22c,uVar6);
                    FUN_001b08e8(iVar2,":",1);
                    FUN_001b08e8(iVar2,auStack_1d4,0x20);
                    FUN_001b08f8(iVar2,local_208);
                    piVar8 = local_1b0;
                    do {
                      puVar11 = puVar11 + 1;
                      FUN_00195738(piVar8,3,&DAT_002b0cd4,*puVar11);
                      piVar8 = (int *)((int)piVar8 + 2);
                    } while (puVar11 != puVar9);
                    iVar2 = FUN_00196590("username=\"%s\",realm=\"%s\",nonce=\"%s\",cnonce=\"%s\",nc=\"%s\",digest-uri=\"%s\",response=%s,qop=%s"
                                         ,param_3,local_a8,acStack_168,local_18c,local_224,pcVar3,
                                         local_1b0,local_22c);
                    (*DAT_003624e0)(pcVar3);
                    if (iVar2 != 0) {
                      iVar5 = FUN_001a22d0(param_1,iVar2,0,param_6,param_7);
                      (*DAT_003624e0)(iVar2);
                      return iVar5;
                    }
                  }
                }
              }
            }
            return 0x1b;
          }
        }
      }
      (*DAT_003624e0)(local_1b0[0]);
      return 0x3d;
    }
  }
  return 0x3d;
}
