// 功能：处理 GapEncryptionCfm。
// 名称：handleGapEncryptionCfm
// 地址：0x13543c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapEncryptionCfm
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 0xdc),0x14,"%04X%02X%06X",param_3 >> 0x10,param_3 & 0xff,param_2);
    __android_log_print(4,"gocgap","%s encType:%d addr:%s result:%d","handleGapEncryptionCfm",
                        param_1,(char *)(iVar2 + 0xdc),param_5);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
