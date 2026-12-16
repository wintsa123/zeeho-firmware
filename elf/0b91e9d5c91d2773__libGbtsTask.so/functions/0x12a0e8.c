// 功能：处理 HfRingInd。
// 名称：handleHfRingInd
// 地址：0x12a0e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfRingInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s unknown connection","handleHfRingInd");
        return;
      }
      goto LAB_0012a1e0;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      iVar3 = hfAppInstData + iVar3 * 0x3b0;
      if (iVar3 == -8) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
        *(undefined1 *)(iVar3 + 0xa4) = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar3 + 0xe);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(iVar3 + 0xc)
                 ,*(uint *)(iVar3 + 8));
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s addr:%s ","handleHfRingInd",iVar3 + 0xa0);
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0012a1e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
