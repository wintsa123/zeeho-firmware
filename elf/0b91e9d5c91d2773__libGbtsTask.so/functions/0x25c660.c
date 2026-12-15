// 功能：实现 Send_HCI_Delete_Stored_Link_Key：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memset、send_to_hci、__stack_chk_fail、CsrBtBdAddrEq，操作全局量 DAT_0047f344、LAB_0025c6f8，根据条件分支处理，包含循环遍历。
// 名称：Send_HCI_Delete_Stored_Link_Key
// 地址：0x25c660
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_HCI_Delete_Stored_Link_Key(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  short *psVar4;
  undefined4 uVar5;
  int *piVar6;

  iVar1 = __stack_chk_guard;
  piVar6 = (int *)DAT_0047f344;
  do {
    if (piVar6 == (int *)0x0) {
      __s = (void *)CsrPmemAlloc(0x10);
      puVar3 = memset(__s,0,0x10);
      *(undefined1 *)(puVar3 + 1) = param_2;
      *puVar3 = 0xc12;
      if (param_1 == (undefined4 *)0x0) {
        *(undefined1 *)(puVar3 + 6) = 1;
      }
      else {
        uVar5 = param_1[1];
        *(undefined4 *)(puVar3 + 2) = *param_1;
        *(undefined4 *)(puVar3 + 4) = uVar5;
      }
      if (iVar1 == __stack_chk_guard) {
        send_to_hci(puVar3);
        return;
      }
LAB_0025c6f8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    psVar4 = (short *)piVar6[1];
    if ((*psVar4 == 0xc12) &&
       (((char)psVar4[6] != '\0' ||
        ((param_1 != (undefined4 *)0x0 && (iVar2 = CsrBtBdAddrEq(param_1,psVar4 + 2), iVar2 != 0))))
       )) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_0025c6f8;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
