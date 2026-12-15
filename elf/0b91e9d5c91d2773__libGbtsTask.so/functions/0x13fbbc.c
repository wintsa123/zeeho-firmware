// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、s、CsrPmemAlloc，使用字符串 " [JUST WORKS] - Pairing with %s (%04X:%02X:%0…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0013fbbc
// 地址：0x13fbbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013fbbc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"\n[JUST WORKS] - Pairing with %s (%04X:%02X:%06X/%X)",
                        param_1 + 0x92,*(undefined2 *)(param_1 + 0x7e),
                        *(undefined1 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x78),
                        *(undefined4 *)(param_1 + 0x68));
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar3 = 0x12;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(param_1 + 0x6d);
  uVar4 = *(undefined4 *)(param_1 + 0x7c);
  bVar5 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined1 *)((int)puVar3 + 0xd) = 1;
  *(undefined1 *)(puVar3 + 6) = 0;
  *(undefined1 *)(puVar3 + 7) = 0;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102);
  return;
}
