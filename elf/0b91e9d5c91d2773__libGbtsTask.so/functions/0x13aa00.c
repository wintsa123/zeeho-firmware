// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtFflush、CsrBtFclose，使用字符串 "chmod fail"，并访问全局量 DAT_0047db70，根据条件分支处理。
// 名称：FUN_0013aa00
// 地址：0x13aa00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013aa00(int param_1,char *param_2)

{
  char *pcVar1;
  ushort uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_1 == 0) {
    if (((DAT_0047db70 != 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x30e094,&DAT_0047db74,DAT_0047db7c);
    }
    DAT_0047db7c = 0;
    DAT_0047db70 = 0;
    if (*(int *)(pbapAppInstData + 0x4c) != 0) {
      CsrBtFflush();
      CsrBtFclose(*(undefined4 *)(pbapAppInstData + 0x4c));
      iVar4 = pbapAppInstData;
      pcVar9 = (char *)(pbapAppInstData + 0x50);
      *(undefined4 *)(pbapAppInstData + 0x4c) = 0;
      if (*pcVar9 != '\0') {
        iVar4 = chmod((char *)(iVar4 + 0x50),0x1b6);
        if (((iVar4 == -1) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
           (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"chmod fail");
        }
      }
    }
  }
  else {
    if (*(int *)(pbapAppInstData + 0x4c) == 0) {
      DAT_0047db70 = *(int *)(pbapAppInstData + 0x4c);
      pcVar9 = (char *)ap_get_image_path();
      iVar4 = access(pcVar9,0);
      if (iVar4 == 0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x30e0d0);
        }
      }
      else {
        pcVar9 = (char *)ap_get_image_path();
        mkdir(pcVar9,0x1b6);
        pcVar9 = (char *)ap_get_image_path();
        chmod(pcVar9,0x1b6);
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x30e0b8);
        }
      }
      iVar4 = pbapAppInstData;
      uVar6 = ap_get_image_path();
      iVar5 = pbapAppInstData;
      if (pbapAppInstData == -8) {
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar5 + 0x118),"null",4);
        *(undefined1 *)(iVar5 + 0x11c) = 0;
      }
      else {
        uVar2 = *(ushort *)(pbapAppInstData + 0xe);
        iVar7 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar7 + 0x118),0x14,"%04X%02X%06X",(uint)uVar2,
                 (uint)*(byte *)(iVar5 + 0xc),*(uint *)(iVar5 + 8));
      }
      uVar10 = g_vcard_Index;
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x50),0xff,"%s/%s-%d.jpg",uVar6,iVar5 + 0x118,uVar10);
      iVar4 = pbapAppInstData;
      uVar6 = CsrBtFopenByMode(pbapAppInstData + 0x50,&DAT_00300144,0x1b6);
      iVar5 = pbapAppInstData;
      *(undefined4 *)(iVar4 + 0x4c) = uVar6;
      if (*(int *)(iVar5 + 0x4c) == 0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x30e0f0,pbapAppInstData + 0x50);
        }
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x30e10c,pbapAppInstData + 0x50);
        }
      }
    }
    sVar3 = strlen(param_2);
    uVar8 = 0;
    DAT_0047db7c = sVar3 + DAT_0047db7c;
    for (pcVar9 = param_2; (sVar3 = strlen(param_2), uVar8 < sVar3 || (*pcVar9 != '\0'));
        pcVar9 = pcVar9 + 1) {
      iVar4 = DAT_0047db70;
      if (DAT_0047db70 < 4) {
        iVar4 = DAT_0047db70 + 1;
        pcVar1 = &DAT_0047db74 + DAT_0047db70;
        DAT_0047db70 = iVar4;
        *pcVar1 = *pcVar9;
      }
      if (iVar4 == 4) {
        local_34 = 0;
        local_30 = 0;
        iVar4 = base64_decode(&DAT_0047db74,&local_34);
        if (iVar4 < 1) {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,0x30e128,iVar4);
          }
          DAT_0047db70 = 0;
        }
        else {
          if (*(int *)(pbapAppInstData + 0x4c) != 0) {
            CsrBtFwrite(&local_34,1);
          }
          DAT_0047db70 = 0;
        }
      }
      uVar8 = uVar8 + 1;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
