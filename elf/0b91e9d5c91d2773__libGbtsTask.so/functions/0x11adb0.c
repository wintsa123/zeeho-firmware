// 功能：实现 avAppDisconnectReqHandler：清理、释放相关资源或注销对象；调用 block、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "Disconnecting AV - please wait... "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avAppDisconnectReqHandler
// 地址：0x11adb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011add2) */

void avAppDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Disconnecting AV - please wait...\n");
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *puVar3 = 4;
  *(undefined1 *)(puVar3 + 1) =
       *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x24);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar3);
  return;
}
