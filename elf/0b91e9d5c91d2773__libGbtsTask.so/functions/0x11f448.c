// 功能：处理 A2dpSetConfigurationInd。
// 名称：handleA2dpSetConfigurationInd
// 地址：0x11f448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpSetConfigurationInd(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = Av2Instance;
  iVar2 = getIndexFromAvConnId(Av2Instance,*(undefined1 *)(param_1 + 2));
  if (iVar2 == 3) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleA2dpSetConfigurationInd");
        return;
      }
      goto LAB_0011f51c;
    }
  }
  else {
    *(char *)(iVar4 + 0x10) = (char)iVar2;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      iVar4 = iVar4 + (short)iVar2 * 8;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar4 + 0x116),
               (uint)*(byte *)(iVar4 + 0x114),*(uint *)(iVar4 + 0x110));
      __android_log_print(4,&DAT_002fd634,"%s connection:%d addr:%s shandle:0x%X",
                          "handleA2dpSetConfigurationInd",iVar2,(char *)(iVar3 + 0x8c),
                          *(undefined1 *)(param_1 + 4));
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011f51c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
