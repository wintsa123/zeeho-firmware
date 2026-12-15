// 功能：实现 a2dp_disconnectall_only：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：a2dp_disconnectall_only
// 地址：0x11e6ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_disconnectall_only(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  iVar1 = __stack_chk_guard;
  iVar5 = Av2Instance;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","a2dp_disconnectall_only");
  }
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(iVar5 + 0x110);
    puVar7 = (undefined4 *)(iVar5 + 0x128);
    do {
      if (*(char *)(iVar5 + 0x25) == '\0') {
        if ((DAT_0047d284 != '\0') &&
           (iVar2 = CsrBtBdAddrEq(&DAT_0047d288,&DAT_0047d29c), iVar2 == 0)) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"%s cancel connection","a2dp_disconnectall_only");
          }
          puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
          *puVar3 = 3;
          uVar4 = puVar6[1];
          *(undefined4 *)(puVar3 + 2) = *puVar6;
          *(undefined4 *)(puVar3 + 4) = uVar4;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar3);
          DAT_0047d284 = '\0';
          if (DAT_0047d290 != 0) {
            CsrSchedTimerCancel(DAT_0047d290,0,0);
            DAT_0047d290 = 0;
          }
        }
      }
      else {
        a2dp_disconnect_only(puVar6);
      }
      puVar6 = puVar6 + 2;
      iVar5 = iVar5 + 0x30;
    } while (puVar6 != puVar7);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
