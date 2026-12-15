// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "GocBtCmConnectCfmMsgSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001b12ec
// 地址：0x1b12ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b12ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                 undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtCmConnectCfmMsgSend");
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x24);
  *(undefined1 *)(puVar3 + 9) = param_6;
  *puVar3 = 0x8001;
  *(undefined4 *)(puVar3 + 6) = param_4;
  *(undefined4 *)(puVar3 + 10) = param_7;
  *(undefined4 *)(puVar3 + 0xc) = param_8;
  puVar3[0xe] = param_9;
  iVar2 = __stack_chk_guard;
  puVar3[8] = param_5;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  puVar3[0xf] = param_10;
  puVar3[0x10] = param_11;
  puVar3[0x11] = param_12;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar3);
  return;
}
