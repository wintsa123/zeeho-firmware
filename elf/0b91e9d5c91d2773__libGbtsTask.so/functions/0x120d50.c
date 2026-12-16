// 功能：处理 A2dpStreamMtuSizeInd。
// 名称：handleA2dpStreamMtuSizeInd
// 地址：0x120d50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpStreamMtuSizeInd(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance;
  uVar2 = getIndexFromShandle(Av2Instance,*(undefined1 *)(param_1 + 2));
  if (uVar2 < 3) {
    *(char *)(iVar3 + 0x10) = (char)uVar2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      iVar3 = iVar3 + (short)uVar2 * 8;
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar3 + 0x116),
               (uint)*(byte *)(iVar3 + 0x114),*(uint *)(iVar3 + 0x110));
      __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleA2dpStreamMtuSizeInd",
                          (char *)(iVar4 + 0x8c));
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s connection not found shandle:%d",
                          "handleA2dpStreamMtuSizeInd",*(undefined1 *)(param_1 + 2));
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
