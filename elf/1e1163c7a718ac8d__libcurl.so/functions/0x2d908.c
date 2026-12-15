// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN_00032990、FUN_000495b4、FUN_0003240c、FUN_0002197c、FUN_00032294，使用字符串 "AWS_SIGV4"，并访问全局量 LAB_0002d95c，根据条件分支处理。
// 名称：FUN_0002d908
// 地址：0x2d908
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002d908(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                char param_6)

{
  code *pcVar1;
  size_t sVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int local_28;
  int local_24;

  iVar7 = *(int *)(param_3 + 4);
  if (iVar7 == 0x80) {
    iVar7 = FUN_00032990(param_1,param_6);
    if (iVar7 != 0) {
      return iVar7;
    }
    pcVar6 = "AWS_SIGV4";
LAB_0002d95c:
    if (*(int *)(param_3 + 4) != 0x40) goto LAB_0002d962;
    if ((param_6 != '\0') || (*(int *)(param_1 + 0x5ac) == 0)) goto LAB_0002da18;
    iVar7 = FUN_000495b4(param_1,"Authorization",0xd);
    if (iVar7 == 0) goto LAB_0002d9f0;
    *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) | 1;
  }
  else {
    if (iVar7 == 8) {
      iVar7 = FUN_0003240c(param_1,param_6);
      if (iVar7 != 0) {
        return iVar7;
      }
      pcVar6 = "NTLM";
      goto LAB_0002d95c;
    }
    if (iVar7 == 0x20) {
      iVar7 = FUN_0002197c(param_1,param_2,param_6);
      if (iVar7 != 0) {
        return iVar7;
      }
      pcVar6 = "NTLM_WB";
      goto LAB_0002d95c;
    }
    if (iVar7 == 2) {
      iVar7 = FUN_00032294(param_1,param_6,param_4,param_5);
      if (iVar7 != 0) {
        return iVar7;
      }
      pcVar6 = "Digest";
      goto LAB_0002d95c;
    }
    if (iVar7 == 1) {
      if (param_6 == '\0') {
        if (*(int *)(param_1 + 0xb84) != 0) {
          iVar7 = FUN_000495b4(param_1,"Authorization",0xd);
          if (iVar7 != 0) {
            *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) | 1;
            if ((*(int *)(param_3 + 4) != 0x40) || (*(int *)(param_1 + 0x5ac) == 0))
            goto LAB_0002d93a;
            goto LAB_0002d9e2;
          }
          puVar3 = *(undefined1 **)(param_1 + 0xb84);
          piVar8 = (int *)(param_1 + 0xb68);
          puVar5 = *(undefined1 **)(param_1 + 0xb88);
          goto joined_r0x0002db4c;
        }
      }
      else if (((int)((uint)*(byte *)(param_2 + 0x1b0) << 0x1d) < 0) &&
              (iVar7 = FUN_0002d8c4(param_1,param_2,"Proxy-authorization",0x13), iVar7 == 0)) {
        puVar3 = *(undefined1 **)(param_1 + 0xb8c);
        piVar8 = (int *)(param_1 + 0xb5c);
        puVar5 = *(undefined1 **)(param_1 + 0xb90);
joined_r0x0002db4c:
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_00061b48;
        }
        local_24 = 0;
        if (puVar5 == (undefined1 *)0x0) {
          puVar5 = &DAT_00061b48;
        }
        local_28 = local_24;
        pcVar6 = (char *)curl_maprintf("%s:%s",puVar3,puVar5);
        if (pcVar6 == (char *)0x0) {
          return 0x1b;
        }
        sVar2 = strlen(pcVar6);
        iVar7 = FUN_000195fc(pcVar6,sVar2,&local_24,&local_28);
        if (iVar7 != 0) {
          (*DAT_00075874)(pcVar6);
          return iVar7;
        }
        if (local_24 == 0) {
          (*DAT_00075874)(pcVar6);
          return 9;
        }
        (*DAT_00075874)(*piVar8);
        if (param_6 == '\0') {
          pcVar4 = "";
        }
        else {
          pcVar4 = "Proxy-";
        }
        iVar7 = curl_maprintf("%sAuthorization: Basic %s\r\n",pcVar4,local_24);
        pcVar1 = DAT_00075874;
        *piVar8 = iVar7;
        (*pcVar1)(local_24);
        if (*piVar8 == 0) {
          (*DAT_00075874)(pcVar6);
          return 0x1b;
        }
        (*DAT_00075874)(pcVar6);
        *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) | 1;
        pcVar6 = "Basic";
        goto LAB_0002d95c;
      }
      goto LAB_0002da2c;
    }
    if (iVar7 != 0x40) goto LAB_0002d93a;
    if ((param_6 != '\0') || (*(int *)(param_1 + 0x5ac) == 0)) {
LAB_0002da2c:
      *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) | 1;
LAB_0002d93a:
      *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) & 0xfd;
      return 0;
    }
LAB_0002d9e2:
    iVar7 = FUN_000495b4(param_1,"Authorization",0xd);
    if (iVar7 != 0) goto LAB_0002da2c;
LAB_0002d9f0:
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb68));
    iVar7 = curl_maprintf("Authorization: Bearer %s\r\n",*(undefined4 *)(param_1 + 0x5ac));
    *(int *)(param_1 + 0xb68) = iVar7;
    if (iVar7 == 0) {
      return 0x1b;
    }
    pcVar6 = "Bearer";
LAB_0002da18:
    *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) | 1;
LAB_0002d962:
    if (param_6 != '\0') {
      puVar3 = *(undefined1 **)(param_1 + 0xb8c);
      if (puVar3 == (undefined1 *)0x0) {
        pcVar4 = "Proxy";
        puVar3 = &DAT_00061b48;
      }
      else {
        pcVar4 = "Proxy";
      }
      goto LAB_0002d970;
    }
  }
  puVar3 = *(undefined1 **)(param_1 + 0xb84);
  if (puVar3 == (undefined1 *)0x0) {
    pcVar4 = "Server";
    puVar3 = &DAT_00061b48;
  }
  else {
    pcVar4 = "Server";
  }
LAB_0002d970:
  FUN_00020e30(param_1,"%s auth using %s with user \'%s\'",pcVar4,pcVar6,puVar3);
  *(byte *)(param_3 + 0xc) = *(byte *)(param_3 + 0xc) & 0xfd | (~*(byte *)(param_3 + 0xc) & 1) << 1;
  return 0;
}
