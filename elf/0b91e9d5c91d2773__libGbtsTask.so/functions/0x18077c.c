// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrZero、FUN_001800c4，使用字符串 "csrBtSppDisconnectIndSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0018077c
// 地址：0x18077c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0018077c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"csrBtSppDisconnectIndSend");
  }
  CsrBtBdAddrZero(&local_2c);
  FUN_001800c4(param_1,0,0,local_2c,local_28);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  uVar1 = param_1[2];
  *puVar3 = 0x8001;
  puVar3[1] = uVar1;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 0x17);
  uVar4 = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined1 *)(puVar3 + 10) = param_4;
  puVar3[8] = param_2;
  uVar1 = *param_1;
  puVar3[9] = param_3;
  CsrBtSppMessagePut(uVar1,puVar3);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
