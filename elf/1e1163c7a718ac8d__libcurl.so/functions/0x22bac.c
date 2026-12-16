// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00020dc4、FUN_00023ba0、FUN_0001debc、FUN_0004bb24，使用字符串 "Failed to encode DoH packet [%d]"，并访问全局量 LAB_00022fb6，根据条件分支处理。
// 名称：FUN_00022bac
// 地址：0x22bac
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00022bac(int param_1,int *param_2,int param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  size_t sVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  int *piVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  int local_2c [2];

  local_2c[0] = 0;
  sVar1 = strlen(param_4);
  if (param_4[sVar1 - 1] == '.') {
    uVar2 = sVar1 + 0x11;
  }
  else {
    uVar2 = sVar1 + 0x12;
  }
  if (0x110 < uVar2) {
    uVar5 = 0xd;
LAB_00022fb6:
    FUN_00020dc4(param_1,"Failed to encode DoH packet [%d]",uVar5);
    return 0x1b;
  }
  piVar6 = param_2 + 5;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 9) = 0;
  *(undefined1 *)((int)param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined1 *)((int)param_2 + 0xe) = 0;
  *(undefined1 *)((int)param_2 + 0xf) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined1 *)((int)param_2 + 0x11) = 0;
  *(undefined1 *)((int)param_2 + 0x12) = 0;
  *(undefined1 *)((int)param_2 + 0x13) = 0;
  *(undefined1 *)((int)param_2 + 10) = 1;
  *(undefined1 *)((int)param_2 + 0xd) = 1;
  do {
    __s = param_4;
    if (*param_4 == '\0') {
LAB_00022c40:
      *(char *)((int)piVar6 + 2) = (char)param_3;
      *(undefined1 *)piVar6 = 0;
      *(undefined1 *)((int)piVar6 + 1) = 0;
      *(undefined1 *)((int)piVar6 + 3) = 0;
      *(undefined1 *)(piVar6 + 1) = 1;
      param_2[0x82] = (int)((int)piVar6 + (5 - (int)(param_2 + 2)));
      param_2[1] = param_3;
      FUN_00023ba0(param_2 + 0x83,3000);
      uVar8 = FUN_0001debc(param_1,0,1);
      if ((int)((ulonglong)uVar8 >> 0x20) < (int)(uint)((int)uVar8 == 0)) {
        uVar2 = 0x1c;
      }
      else {
        uVar2 = FUN_0004bb24(local_2c);
        if ((((((((((uVar2 == 0) &&
                   (uVar2 = curl_easy_setopt(local_2c[0],0x2712,param_5),
                   uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0)) &&
                  (uVar2 = curl_easy_setopt(local_2c[0],0x27fe,"https"),
                  uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0)) &&
                 ((uVar2 = curl_easy_setopt(local_2c[0],0x4e2b,&LAB_00022b90_1),
                  uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0 &&
                  (uVar2 = curl_easy_setopt(local_2c[0],0x2711,param_2 + 0x83),
                  uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0)))) &&
                ((uVar2 = curl_easy_setopt(local_2c[0],0x271f,param_2 + 2),
                 uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0 &&
                 ((uVar2 = curl_easy_setopt(local_2c[0],0x3c,param_2[0x82]),
                  uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0 &&
                  (uVar2 = curl_easy_setopt(local_2c[0],0x2727,param_7),
                  uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0)))))) &&
               ((uVar2 = curl_easy_setopt(local_2c[0],0xb5,2),
                uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0 &&
                (((uVar2 = curl_easy_setopt(local_2c[0],0x9b,(int)uVar8),
                  uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0 &&
                  (uVar2 = curl_easy_setopt(local_2c[0],0x2774,*(undefined4 *)(param_1 + 0x78)),
                  uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0)) &&
                 ((*(int *)(param_1 + 0x118) == 0 ||
                  ((*(int *)(param_1 + 0x118) == stderr ||
                   (uVar2 = curl_easy_setopt(local_2c[0],0x2735),
                   !(uVar2 != 0x30 && (uVar2 & 0xfffffffb) != 0))))))))))) &&
              ((-1 < (int)((uint)*(byte *)(param_1 + 0x676) << 0x1b) ||
               (uVar2 = curl_easy_setopt(local_2c[0],0x29,1),
               !(uVar2 != 0x30 && (uVar2 & 0xfffffffb) != 0))))) &&
             ((((((-1 < (int)((uint)*(byte *)(param_1 + 0x677) << 0x1f) ||
                  (uVar2 = curl_easy_setopt(local_2c[0],99,1),
                  !(uVar2 != 0x30 && (uVar2 & 0xfffffffb) != 0))) &&
                 (uVar2 = curl_easy_setopt(local_2c[0],0x51,*(byte *)(param_1 + 0x679) >> 2 & 2),
                 uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0)) &&
                ((uVar2 = curl_easy_setopt(local_2c[0],0x40,(*(byte *)(param_1 + 0x679) & 7) >> 2),
                 uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0 &&
                 (uVar2 = curl_easy_setopt(local_2c[0],0xe8,(*(byte *)(param_1 + 0x679) & 0x1f) >> 4
                                          ), uVar2 == 0x30 || (uVar2 & 0xfffffffb) == 0)))) &&
               ((-1 < (int)((uint)*(byte *)(param_1 + 0x3f0) << 0x1e) ||
                ((uVar2 = curl_easy_setopt(local_2c[0],0xe9,1), (uVar2 & 0xfffffffb) == 0 ||
                 (uVar2 == 0x30)))))) &&
              ((*(int *)(param_1 + 0x51c) == 0 ||
               ((uVar2 = curl_easy_setopt(local_2c[0],0x2751), (uVar2 & 0xfffffffb) == 0 ||
                (uVar2 == 0x30)))))))) &&
            (((*(int *)(param_1 + 0x600) == 0 ||
              ((uVar2 = curl_easy_setopt(local_2c[0],0x9d75), (uVar2 & 0xfffffffb) == 0 ||
               (uVar2 == 0x30)))) &&
             ((*(int *)(param_1 + 0x514) == 0 ||
              ((uVar2 = curl_easy_setopt(local_2c[0],0x2771), (uVar2 & 0xfffffffb) == 0 ||
               (uVar2 == 0x30)))))))) &&
           (((((*(int *)(param_1 + 0x540) == 0 ||
               ((uVar2 = curl_easy_setopt(local_2c[0],0x27b9), (uVar2 & 0xfffffffb) == 0 ||
                (uVar2 == 0x30)))) &&
              ((-1 < (int)((uint)*(byte *)(param_1 + 0x3f0) << 0x1f) ||
               ((uVar2 = curl_easy_setopt(local_2c[0],0xac,1), (uVar2 & 0xfffffffb) == 0 ||
                (uVar2 == 0x30)))))) &&
             (((*(int *)(param_1 + 0x3d4) == 0 ||
               ((uVar2 = curl_easy_setopt(local_2c[0],0x4e8c), (uVar2 & 0xfffffffb) == 0 ||
                (uVar2 == 0x30)))) &&
              ((*(int *)(param_1 + 0x3d8) == 0 ||
               ((uVar2 = curl_easy_setopt(local_2c[0],0x277d), (uVar2 & 0xfffffffb) == 0 ||
                (uVar2 == 0x30)))))))) &&
            ((*(int *)(param_1 + 0x5d8) == 0 ||
             ((uVar2 = curl_easy_setopt(local_2c[0],0x283a), (uVar2 & 0xfffffffb) == 0 ||
              (uVar2 == 0x30)))))))) {
          curl_easy_setopt(local_2c[0],0xd8,*(byte *)(param_1 + 0x3f0) >> 2);
          *(int *)(local_2c[0] + 0x658) = param_1;
          *(undefined4 *)(local_2c[0] + 0x654) = 0x22b21;
          *param_2 = local_2c[0];
          iVar4 = curl_multi_add_handle(param_6);
          if (iVar4 == 0) {
            (*DAT_00075874)();
            return 0;
          }
        }
      }
      (*DAT_00075874)(0);
      FUN_0004bd54(local_2c);
      return uVar2;
    }
    while( true ) {
      pcVar3 = strchr(__s,0x2e);
      sVar1 = (int)pcVar3 - (int)__s;
      if (pcVar3 == (char *)0x0) break;
      if (0x3e < sVar1 - 1) goto LAB_00022fcc;
      puVar7 = (undefined1 *)((int)piVar6 + 1);
      *(char *)piVar6 = (char)sVar1;
      piVar6 = (int *)(puVar7 + sVar1);
      memcpy(puVar7,__s,sVar1);
      __s = pcVar3 + 1;
      if (pcVar3[1] == '\0') goto LAB_00022c40;
    }
    sVar1 = strlen(__s);
    param_4 = __s + sVar1;
    if (0x3e < sVar1 - 1) {
LAB_00022fcc:
      uVar5 = 1;
      param_2[0x82] = 0;
      goto LAB_00022fb6;
    }
    puVar7 = (undefined1 *)((int)piVar6 + 1);
    *(char *)piVar6 = (char)sVar1;
    piVar6 = (int *)(puVar7 + sVar1);
    memcpy(puVar7,__s,sVar1);
  } while( true );
}
