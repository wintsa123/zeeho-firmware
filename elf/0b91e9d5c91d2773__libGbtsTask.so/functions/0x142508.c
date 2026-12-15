// 功能：实现 CsrBtSppAppStartConnecting：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrBtPortParDefault，使用字符串 "spp start connect"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppStartConnecting
// 地址：0x142508
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppStartConnecting(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  *(undefined1 *)(param_1 + 0x18) = 1;
  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"spp start connect");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x1c);
  uVar1 = *(undefined2 *)(param_1 + 0x12);
  *puVar4 = 0;
  puVar4[1] = uVar1;
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined1 *)(puVar4 + 7) = 0;
  *(undefined1 *)(puVar4 + 6) = 2;
  CsrBtPortParDefault(puVar4 + 8);
  iVar3 = __stack_chk_guard;
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x14),0x10b,puVar4);
  return;
}
