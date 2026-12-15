// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_maprintf、FUN_00021750、FUN_00021340、FUN_000213d8，使用字符串 "TT %s "，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_0002197c
// 地址：0x2197c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002197c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;

  if (param_3 == 0) {
    puVar6 = *(undefined1 **)(param_2 + 0xdc);
    iVar7 = param_1 + 0x894;
    piVar10 = (int *)(param_1 + 0xb68);
    iVar9 = param_2 + 0x1ec;
    piVar8 = (int *)(param_2 + 0x1e4);
    *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) & 0xfe;
  }
  else {
    puVar6 = *(undefined1 **)(param_2 + 0xa4);
    iVar7 = param_1 + 0x8a4;
    piVar10 = (int *)(param_1 + 0xb5c);
    iVar9 = param_2 + 0x210;
    piVar8 = (int *)(param_2 + 0x1e8);
    *(byte *)(param_1 + 0x8b0) = *(byte *)(param_1 + 0x8b0) & 0xfe;
  }
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_00061b48;
  }
  iVar5 = *piVar8;
  if (iVar5 == 3) {
    *piVar8 = 4;
  }
  else if (iVar5 != 4) {
    if (iVar5 == 2) {
      iVar5 = curl_maprintf("TT %s\n",*(undefined4 *)(iVar9 + 0x1c),2,puVar6);
      if (iVar5 == 0) {
        return 0x1b;
      }
      iVar3 = FUN_00021750(param_1 + 0x470,*(undefined4 *)(param_1 + 0x7d8),iVar9 + 0x14,
                           iVar9 + 0x20,iVar5,*piVar8);
      (*DAT_00075874)(iVar5);
      if (iVar3 != 0) {
        return iVar3;
      }
      (*DAT_00075874)(*piVar10);
      if (param_3 == 0) {
        pcVar4 = "";
      }
      else {
        pcVar4 = "Proxy-";
      }
      iVar9 = curl_maprintf("%sAuthorization: NTLM %s\r\n",pcVar4,*(undefined4 *)(iVar9 + 0x20));
      bVar1 = *(byte *)(iVar7 + 0xc);
      *piVar10 = iVar9;
      *piVar8 = 3;
      *(byte *)(iVar7 + 0xc) = bVar1 | 1;
      FUN_00021340(param_2 + 0x1ec);
      FUN_00021340(param_2 + 0x210);
      iVar7 = *piVar10;
    }
    else {
      iVar7 = FUN_000213d8(param_1,iVar9 + 0x14,iVar9 + 0x18);
      if (iVar7 != 0) {
        return iVar7;
      }
      iVar7 = FUN_00021750(param_1 + 0x470,*(undefined4 *)(param_1 + 0x7d8),iVar9 + 0x14,
                           iVar9 + 0x20,&DAT_0005903c,*piVar8);
      if (iVar7 != 0) {
        return iVar7;
      }
      (*DAT_00075874)(*piVar10);
      if (param_3 == 0) {
        pcVar4 = "";
      }
      else {
        pcVar4 = "Proxy-";
      }
      iVar7 = curl_maprintf("%sAuthorization: NTLM %s\r\n",pcVar4,*(undefined4 *)(iVar9 + 0x20));
      pcVar2 = DAT_00075874;
      *piVar10 = iVar7;
      (*pcVar2)(*(undefined4 *)(iVar9 + 0x20));
      *(undefined4 *)(iVar9 + 0x20) = 0;
      iVar7 = *piVar10;
    }
    if (iVar7 == 0) {
      return 0x1b;
    }
    return 0;
  }
  (*DAT_00075874)(*piVar10);
  bVar1 = *(byte *)(iVar7 + 0xc);
  *piVar10 = 0;
  *(byte *)(iVar7 + 0xc) = bVar1 | 1;
  return 0;
}
