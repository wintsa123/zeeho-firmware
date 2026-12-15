// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_url_dup、curl_url_set、curl_strequal、curl_url_get、curl_url_cleanup，使用字符串 ";type="，并访问全局量 DAT_0005bc3c，根据条件分支处理。
// 名称：FUN_0002ed4c
// 地址：0x2ed4c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002ed4c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int local_24 [2];

  pcVar4 = *(char **)(param_1 + 0xaec);
  iVar5 = *(int *)(param_1 + 0xaf0);
  if (*(char **)(param_1 + 0x5b4) != (char *)0x0) {
    iVar5 = 0;
    pcVar4 = *(char **)(param_1 + 0x5b4);
  }
  if ((*(byte *)(param_2 + 0x1b0) & 9) == 1) {
    iVar5 = curl_url_dup(*(undefined4 *)(param_1 + 0xad0));
    if (iVar5 == 0) {
      iVar1 = 0x1b;
    }
    else {
      if (((((*(int *)(param_2 + 0x50) != *(int *)(param_2 + 0x4c)) &&
            (iVar1 = curl_url_set(iVar5,5,*(int *)(param_2 + 0x4c),0), iVar1 != 0)) ||
           (iVar1 = curl_url_set(iVar5,9,0), iVar1 != 0)) ||
          ((iVar1 = curl_strequal(&DAT_0005bc3c,*(undefined4 *)(param_1 + 0xad4)), iVar1 != 0 &&
           ((iVar1 = curl_url_set(iVar5,2,0,0), iVar1 != 0 ||
            (iVar1 = curl_url_set(iVar5,3,0,0), iVar1 != 0)))))) ||
         (iVar1 = curl_url_get(iVar5,0,local_24,2), iVar1 != 0)) {
        curl_url_cleanup(iVar5);
        return 0x1b;
      }
      curl_url_cleanup(iVar5);
      iVar5 = *(int *)(param_1 + 0x5b4);
      if (*(int *)(param_1 + 0x5b4) == 0) {
        iVar5 = local_24[0];
      }
      iVar1 = FUN_00023c20(param_3,iVar5);
      (*DAT_00075874)(local_24[0]);
      if (iVar1 == 0) {
        iVar5 = curl_strequal(&DAT_0005bc44,*(undefined4 *)(param_1 + 0xad4));
        if ((iVar5 != 0) && ((int)((uint)*(byte *)(param_1 + 0x677) << 0x1a) < 0)) {
          pcVar4 = strstr(pcVar4,";type=");
          if (pcVar4 != (char *)0x0) {
            if (pcVar4[6] == '\0') {
              return 0;
            }
            if (pcVar4[7] != '\0') {
              return 0;
            }
            iVar5 = FUN_00046470(pcVar4[6]);
            uVar2 = iVar5 - 0x41U & 0xff;
            if ((uVar2 < 9) && ((1 << uVar2 & 0x109U) != 0)) {
              return 0;
            }
          }
          if ((*(byte *)(param_1 + 0xb99) & 0x40) == 0) {
            uVar3 = 0x69;
          }
          else {
            uVar3 = 0x61;
          }
          iVar5 = FUN_00023c48(param_3,";type=%c",uVar3);
          if (iVar5 != 0) {
            iVar1 = iVar5;
          }
        }
      }
    }
  }
  else {
    iVar1 = FUN_00023c20(param_3,pcVar4);
    if ((iVar1 == 0) && (iVar5 != 0)) {
      iVar1 = FUN_00023c48(param_3,&DAT_0005bc54,iVar5);
    }
  }
  return iVar1;
}
