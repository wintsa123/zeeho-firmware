// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrBtSppMessagePut，使用字符串 "csrBtSppStatusIndSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001800c4
// 地址：0x1800c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001800c4(short *param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"csrBtSppStatusIndSend");
  }
  if ((param_1[1] == -1) || (*param_1 == param_1[1])) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
    sVar1 = param_1[2];
    *puVar4 = 0x800f;
    puVar4[6] = sVar1;
    sVar1 = param_1[0x17];
    *(undefined1 *)((int)puVar4 + 0xf) = param_2;
    iVar3 = __stack_chk_guard;
    *(char *)(puVar4 + 7) = (char)sVar1;
    puVar4[8] = param_3;
    *(undefined4 *)(puVar4 + 2) = param_4;
    *(undefined4 *)(puVar4 + 4) = param_5;
    if (iVar2 == iVar3) {
      CsrBtSppMessagePut(param_1[1],puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
