// 功能：处理 A2dpCloseCfm。
// 名称：handleA2dpCloseCfm
// 地址：0x1204c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpCloseCfm(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance;
  uVar2 = getIndexFromShandle(Av2Instance,*(undefined1 *)(param_1 + 3));
  if (uVar2 < 3) {
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) {
      iVar4 = iVar3 + (uVar2 + 0x22) * 8;
    }
    else {
      iVar4 = get_log_level();
      if (iVar4 < 2) {
        iVar4 = iVar3 + (uVar2 + 0x22) * 8;
      }
      else {
        iVar4 = iVar3 + (uVar2 + 0x22) * 8;
        if (iVar4 == 0) {
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar5 + 0x8c),"null",4);
          *(undefined1 *)(iVar5 + 0x90) = 0;
        }
        else {
          iVar7 = iVar3 + (short)uVar2 * 8;
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar5 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar7 + 0x116),
                   (uint)*(byte *)(iVar7 + 0x114),*(uint *)(iVar7 + 0x110));
        }
        uVar6 = (uint)*(ushort *)(param_1 + 4);
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,0x2ffc8c,"handleA2dpCloseCfm",iVar5 + 0x8c,uVar6);
      }
    }
    iVar5 = __stack_chk_guard;
    *(char *)(iVar3 + 0x10) = (char)uVar2;
    if (iVar1 == iVar5) {
      ap_send_a2dp_streaming(iVar4,0);
      return;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s connection not found shandle:%d result:0x%X",
                          "handleA2dpCloseCfm",*(undefined1 *)(param_1 + 3),
                          *(undefined2 *)(param_1 + 4));
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
