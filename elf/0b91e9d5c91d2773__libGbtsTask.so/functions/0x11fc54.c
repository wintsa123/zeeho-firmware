// 功能：处理 A2dpOpenCfm。
// 名称：handleA2dpOpenCfm
// 地址：0x11fc54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpOpenCfm(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = Av2Instance;
  if ((*(short *)(param_1 + 6) == 0x14) && (*(short *)(param_1 + 4) == -0x8000)) {
    uVar3 = getIndexFromShandle(Av2Instance,*(undefined1 *)(param_1 + 2));
    if (uVar3 < 3) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar2 + (uVar3 + 0x22) * 8 == 0) {
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar4 + 0x8c),"null",4);
          *(undefined1 *)(iVar4 + 0x90) = 0;
        }
        else {
          iVar5 = iVar2 + (short)uVar3 * 8;
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar5 + 0x116),
                   (uint)*(byte *)(iVar5 + 0x114),*(uint *)(iVar5 + 0x110));
        }
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleA2dpOpenCfm",iVar4 + 0x8c);
      }
      *(char *)(iVar2 + 0x10) = (char)uVar3;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        iVar2 = iVar2 + (short)uVar3 * 8;
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar2 + 0x116),
                 (uint)*(byte *)(iVar2 + 0x114),*(uint *)(iVar2 + 0x110));
        __android_log_print(4,&DAT_002fd634,"%s connection:%d addr:%s shandle:0x%X",
                            "handleA2dpOpenCfm",uVar3,(char *)(iVar4 + 0x8c),
                            *(undefined1 *)(param_1 + 2));
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"%s connection not found shandle:%d","handleA2dpOpenCfm"
                            ,*(undefined1 *)(param_1 + 2));
      }
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s failed result:%d","handleA2dpOpenCfm",
                          *(undefined2 *)(param_1 + 4));
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
