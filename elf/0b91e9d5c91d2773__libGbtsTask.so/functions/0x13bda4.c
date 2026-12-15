// 功能：删除 all_photo。
// 名称：delete_all_photo
// 地址：0x13bda4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void delete_all_photo(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 auStack_290 [16];
  uint uStack_280;
  char acStack_234 [260];
  char acStack_130 [260];
  int iStack_2c;

  iVar2 = __stack_chk_guard;
  uVar5 = ap_get_image_path();
  iVar3 = pbapAppInstData;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar7 = (undefined4 *)(pbapAppInstData + 8);
  iStack_2c = __stack_chk_guard;
  memset(acStack_234,0,0x101);
  if (puVar7 == (undefined4 *)0x0) {
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    builtin_strncpy((char *)(iVar3 + 0x118),"null",4);
    *(undefined1 *)(iVar3 + 0x11c) = 0;
  }
  else {
    uVar1 = *(ushort *)(iVar3 + 0xe);
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 0x118),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(iVar3 + 0xc),
             *puVar7);
  }
  iVar3 = __tls_get_addr(&PTR_0046c7b8);
  snprintf(acStack_234,0x101,"%s-*.jpg",iVar3 + 0x118);
  iVar3 = CsrBtStat(uVar5,auStack_290);
  if ((iVar3 < 0) || ((uStack_280 & 0xf000) != 0x4000)) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x30e2a0,uVar5);
    }
  }
  else {
    iVar3 = CsrBtOpenDir(uVar5);
    if (iVar3 == 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        piVar4 = __errno_location();
        pcVar6 = strerror(*piVar4);
        __android_log_print(6,&DAT_002fd634,0x30e2b4,uVar5,pcVar6);
      }
    }
    else {
LAB_0013bc44:
      puVar7 = (undefined4 *)CsrBtReadDir(iVar3);
      if (puVar7 != (undefined4 *)0x0) {
        while (pcVar6 = (char *)*puVar7, *pcVar6 == '.') {
          if (pcVar6[1] != '.') {
            if (pcVar6[1] == '\0') goto LAB_0013bc44;
            break;
          }
          if (pcVar6[2] != '\0') break;
          puVar7 = (undefined4 *)CsrBtReadDir(iVar3);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0013bcdc;
        }
        iVar2 = fnmatch(acStack_234,pcVar6,2);
        if (iVar2 == 0) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,0x30e2cc,*puVar7);
          }
          memset(acStack_130,0,0x101);
          snprintf(acStack_130,0x101,"%s/%s",uVar5,*puVar7);
          iVar2 = CsrBtRemove(acStack_130);
          if (((iVar2 != 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
             (iVar2 = get_log_level(), 0 < iVar2)) {
            piVar4 = __errno_location();
            pcVar6 = strerror(*piVar4);
            __android_log_print(6,&DAT_002fd634,0x30e2d4,acStack_130,pcVar6);
          }
        }
        goto LAB_0013bc44;
      }
LAB_0013bcdc:
      CsrBtCloseDir(iVar3);
    }
  }
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
