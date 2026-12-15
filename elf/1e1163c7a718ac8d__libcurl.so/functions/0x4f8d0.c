// 功能：实现 curl_url_get：查询、读取或获取所需数据；调用 curl_strequal、curl_maprintf、FUN_0004bca8、curl_msnprintf、strlen，使用字符串 "https"，并访问全局量 LAB_0004fb38，按多分支选择处理路径。
// 名称：curl_url_get
// 地址：0x4f8d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_url_get(int *param_1,int param_2,int *param_3,uint param_4)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int *__s;
  int iVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  undefined1 *puVar16;
  int *local_58;
  char *local_54;
  undefined *local_50;
  int local_4c;
  undefined *local_48;
  char *local_44;
  int local_40 [2];
  size_t local_38 [5];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_3 == (int *)0x0) {
    return 2;
  }
  uVar12 = (param_4 & 0x7f) >> 6;
  iVar10 = param_4 << 0x18;
  *param_3 = 0;
  switch(param_2) {
  case 0:
    local_58 = (int *)param_1[6];
    puVar14 = (undefined1 *)param_1[3];
    if (*param_1 == 0) {
      if (param_1[4] == 0) {
        return 0xe;
      }
LAB_0004fb38:
      if (-1 < (int)(param_4 << 0x1d)) {
        return 10;
      }
      local_54 = "https";
    }
    else {
      iVar13 = curl_strequal("file");
      if (iVar13 != 0) {
        puVar14 = (undefined1 *)param_1[9];
        if (puVar14 == (undefined1 *)0x0) {
          puVar5 = &DAT_00061b48;
          puVar14 = &DAT_00061b48;
        }
        else {
          puVar5 = &DAT_0006156c;
        }
        iVar10 = curl_maprintf("file://%s%s%s",param_1[7],puVar5,puVar14);
        goto LAB_0004fa28;
      }
      if (param_1[4] == 0) {
        return 0xe;
      }
      local_54 = (char *)*param_1;
      if (local_54 == (char *)0x0) goto LAB_0004fb38;
    }
    iVar13 = FUN_0004bca8(local_54,0xffffffff);
    if (local_58 == (int *)0x0) {
      if ((int)(param_4 << 0x1f) < 0) {
        if (iVar13 != 0) {
          local_58 = local_40;
          curl_msnprintf(local_58,7,"%u",*(undefined4 *)(iVar13 + 0x40));
          goto LAB_0004fb74;
        }
      }
      else if (iVar13 != 0) {
LAB_0004fb74:
        if ((*(uint *)(iVar13 + 0x4c) & 0x400) == 0) {
          puVar14 = (undefined1 *)0x0;
        }
      }
    }
    else if (iVar13 != 0) {
      if ((*(int *)(iVar13 + 0x40) == param_1[10]) && ((param_4 & 2) != 0)) {
        local_58 = (int *)0x0;
      }
      goto LAB_0004fb74;
    }
    pcVar3 = (char *)param_1[4];
    if (*pcVar3 == '[') {
      if (param_1[5] == 0) {
LAB_0004fb98:
        iVar13 = 0;
      }
      else {
        sVar1 = strlen(pcVar3);
        FUN_00023ba0(local_38,8000000);
        iVar10 = FUN_00023c48(local_38,"%.*s%%25%s]",sVar1 - 1,param_1[4],param_1[5]);
        if (iVar10 != 0) {
          return 7;
        }
        iVar13 = FUN_00023c6c(local_38);
      }
LAB_0004fb9a:
      puVar8 = (undefined1 *)param_1[1];
      puVar6 = puVar8;
      if (puVar8 == (undefined1 *)0x0) {
        puVar6 = &DAT_00061b48;
      }
      puVar11 = (undefined1 *)param_1[2];
      if (puVar11 == (undefined1 *)0x0) {
        if (puVar14 != (undefined1 *)0x0) {
          pcVar3 = "";
          puVar11 = &DAT_00061b48;
          goto LAB_0004fbbc;
        }
        if (puVar8 == (undefined1 *)0x0) {
          pcVar3 = "";
          local_50 = &DAT_00061b48;
          local_48 = &DAT_00061b48;
          puVar14 = &DAT_00061b48;
          puVar11 = &DAT_00061b48;
        }
        else {
          pcVar3 = "";
          local_48 = &DAT_00061b48;
          local_50 = &DAT_0005c3f8;
          puVar11 = &DAT_00061b48;
          puVar14 = &DAT_00061b48;
        }
      }
      else if (puVar14 == (undefined1 *)0x0) {
        puVar14 = &DAT_00061b48;
        pcVar3 = ":";
        local_48 = &DAT_00061b48;
        local_50 = &DAT_0005c3f8;
      }
      else {
        pcVar3 = ":";
LAB_0004fbbc:
        local_48 = &DAT_0005c6ec;
        local_50 = &DAT_0005c3f8;
      }
      if (iVar13 == 0) {
        local_4c = param_1[4];
      }
      else {
        local_4c = iVar13;
      }
      if (local_58 == (int *)0x0) {
        local_58 = (int *)&DAT_00061b48;
        local_44 = "";
      }
      else {
        local_44 = ":";
      }
      pcVar2 = (char *)param_1[7];
      if (pcVar2 == (char *)0x0) {
        puVar8 = &DAT_00061b48;
        pcVar2 = "/";
      }
      else if (*pcVar2 == '/') {
        puVar8 = &DAT_00061b48;
      }
      else {
        puVar8 = &DAT_00063248;
      }
      pcVar4 = (char *)param_1[8];
      if (pcVar4 == (char *)0x0) {
        puVar15 = (undefined2 *)&DAT_00061b48;
        pcVar4 = "";
      }
      else if (*pcVar4 == '\0') {
        puVar15 = (undefined2 *)&DAT_00061b48;
        pcVar4 = "";
      }
      else {
        puVar15 = &DAT_0005e028;
      }
      puVar16 = (undefined1 *)param_1[9];
      if (puVar16 == (undefined1 *)0x0) {
        puVar5 = &DAT_00061b48;
        puVar16 = &DAT_00061b48;
      }
      else {
        puVar5 = &DAT_0006156c;
      }
      iVar10 = curl_maprintf("%s://%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",local_54,puVar6,pcVar3,puVar11,
                             local_48,puVar14,local_50,local_4c,local_44,local_58,puVar8,pcVar2,
                             puVar15,pcVar4,puVar5,puVar16);
      (*DAT_00075874)(iVar13);
LAB_0004fa28:
      if (iVar10 == 0) {
        return 7;
      }
      *param_3 = iVar10;
      return param_2;
    }
    if (iVar10 < 0) {
      iVar13 = curl_easy_escape(0,pcVar3);
      if (iVar13 == 0) {
        return 7;
      }
      goto LAB_0004fb9a;
    }
    if ((-1 < (int)(param_4 << 0x13)) || (iVar10 = FUN_0003349c(), iVar10 != 0)) goto LAB_0004fb98;
    goto LAB_0004fca6;
  case 1:
    uVar7 = 0;
    pcVar3 = (char *)*param_1;
    uVar9 = 0;
    uVar12 = 0;
    iVar13 = 10;
    break;
  case 2:
    uVar7 = 0;
    pcVar3 = (char *)param_1[1];
    uVar9 = 0;
    iVar13 = 0xb;
    break;
  case 3:
    uVar7 = 0;
    pcVar3 = (char *)param_1[2];
    uVar9 = 0;
    iVar13 = 0xc;
    break;
  case 4:
    uVar7 = 0;
    pcVar3 = (char *)param_1[3];
    uVar9 = 0;
    iVar13 = 0xd;
    break;
  case 5:
    pcVar3 = (char *)param_1[4];
    uVar9 = (param_4 & 0x1fff) >> 0xc;
    uVar7 = 0;
    iVar13 = 0xe;
    break;
  case 6:
    __s = (int *)param_1[6];
    if (__s == (int *)0x0) {
      if (-1 < (int)(param_4 << 0x1f)) {
        return 0xf;
      }
      if (*param_1 == 0) {
        return 0xf;
      }
      iVar13 = FUN_0004bca8(*param_1,0xffffffff);
      if (iVar13 == 0) {
        return 0xf;
      }
      __s = local_40;
      curl_msnprintf(__s,7,"%u",*(undefined4 *)(iVar13 + 0x40));
      sVar1 = strlen((char *)__s);
    }
    else {
      if ((((*param_1 != 0) && (iVar13 = FUN_0004bca8(*param_1,0xffffffff), iVar13 != 0)) &&
          (*(int *)(iVar13 + 0x40) == param_1[10])) && ((int)(param_4 << 0x1e) < 0)) {
        return 0xf;
      }
      sVar1 = strlen((char *)__s);
    }
    iVar13 = FUN_00046638(__s,sVar1 + 1);
    *param_3 = iVar13;
    if (iVar13 == 0) {
      return 7;
    }
    if (iVar10 < 0) goto LAB_0004fab4;
    goto LAB_0004f98c;
  case 7:
    pcVar3 = (char *)param_1[7];
    if (pcVar3 == (char *)0x0) {
      iVar13 = 2;
      sVar1 = 1;
      pcVar3 = "/";
    }
    else {
      sVar1 = strlen(pcVar3);
      iVar13 = sVar1 + 1;
    }
    iVar13 = FUN_00046638(pcVar3,iVar13);
    *param_3 = iVar13;
    if (iVar13 == 0) {
      return 7;
    }
    uVar9 = 0;
    goto joined_r0x0004f944;
  case 8:
    pcVar3 = (char *)param_1[8];
    uVar9 = 0;
    iVar13 = 0x10;
    uVar7 = uVar12;
    break;
  case 9:
    pcVar3 = (char *)param_1[9];
    uVar9 = 0;
    iVar13 = 0x11;
    uVar7 = 0;
    break;
  case 10:
    pcVar3 = (char *)param_1[5];
    uVar9 = 0;
    iVar13 = 0x12;
    uVar7 = 0;
    break;
  default:
    return 9;
  }
  if (pcVar3 != (char *)0x0) {
    sVar1 = strlen(pcVar3);
    iVar13 = FUN_00046638(pcVar3,sVar1 + 1);
    *param_3 = iVar13;
    if (iVar13 == 0) {
      return 7;
    }
    if ((uVar7 != 0) && (sVar1 != 0)) {
      pcVar3 = (char *)(iVar13 + -1);
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 == '+') {
          *pcVar3 = ' ';
        }
      } while ((char *)((sVar1 - 1) + iVar13) != pcVar3);
    }
joined_r0x0004f944:
    if (uVar12 != 0) {
      iVar13 = FUN_00024d38(*param_3,0,local_40,local_38,3);
      (*DAT_00075874)(*param_3);
      if (iVar13 != 0) {
        *param_3 = 0;
        return 6;
      }
      *param_3 = local_40[0];
      sVar1 = local_38[0];
    }
    if (iVar10 < 0) {
LAB_0004fab4:
      FUN_00023ba0(local_38,8000000);
      iVar10 = FUN_0004e888(local_38,*param_3,sVar1,1,param_2 == 8);
      if (iVar10 != 0) {
        return 7;
      }
      (*DAT_00075874)(*param_3);
      iVar10 = FUN_00023c6c(local_38);
      *param_3 = iVar10;
      iVar13 = 0;
    }
    else if ((uVar9 == 0) || (iVar10 = FUN_0003349c(param_1[4]), iVar10 != 0)) {
LAB_0004f98c:
      iVar13 = 0;
    }
    else {
LAB_0004fca6:
      iVar13 = 0x1e;
    }
  }
  return iVar13;
}
