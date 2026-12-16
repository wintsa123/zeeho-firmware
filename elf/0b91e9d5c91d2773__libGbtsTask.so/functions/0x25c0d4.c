// 功能：实现 dm_hci_event_handler：处理相关业务逻辑；调用 __stack_chk_fail、dm_acl_cleanup，根据条件分支处理，包含循环遍历。
// 名称：dm_hci_event_handler
// 地址：0x25c0d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_event_handler(char *param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  char *pcVar4;

  iVar2 = __stack_chk_guard;
  cVar1 = *param_1;
  if (cVar1 == '>') {
    if (param_1[2] == '\x01') {
      pcVar3 = FUN_0025c030 + 1;
    }
    else {
      pcVar4 = (char *)0x465a40;
      do {
        pcVar3 = *(code **)(pcVar4 + 0xc);
        if (pcVar3 == (code *)0x0) {
          pcVar3 = FUN_0025b1ec + 1;
          break;
        }
        pcVar4 = pcVar4 + 8;
      } while (*pcVar4 != param_1[2]);
    }
  }
  else if (cVar1 == '\x05') {
    pcVar3 = FUN_0025d038 + 1;
  }
  else {
    pcVar4 = (char *)0x467ee8;
    do {
      pcVar3 = *(code **)(pcVar4 + 0xc);
      if (pcVar3 == (code *)0x0) {
        pcVar3 = FUN_0025b1ec + 1;
        break;
      }
      pcVar4 = pcVar4 + 8;
    } while (*pcVar4 != cVar1);
  }
  (*pcVar3)();
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_acl_cleanup();
  return;
}
