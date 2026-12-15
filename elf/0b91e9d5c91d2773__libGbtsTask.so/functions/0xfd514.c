// 功能：实现 MapcGetConversationList：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 " Getting Conversation Listing...with SRMP: %s…"，并访问全局量 DAT_00300210，根据条件分支处理。
// 名称：MapcGetConversationList
// 地址：0xfd514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MapcGetConversationList(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;

  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_2 + 2) = 5;
  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
    if (*(char *)(param_2 + 0x5e) == '\0') {
      puVar6 = &DAT_00300210;
    }
    else {
      puVar6 = &DAT_0030020c;
    }
    __android_log_print(6,&DAT_002fd634,"\nGetting Conversation Listing...with SRMP: %s\n",puVar6);
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x24);
  uVar1 = param_2[0x35];
  uVar7 = *(undefined4 *)(param_2 + 0x58);
  uVar5 = *(undefined4 *)(param_2 + 0x5a);
  puVar4[1] = param_2[0x34];
  puVar4[2] = uVar1;
  *(undefined4 *)(puVar4 + 4) = uVar7;
  *puVar4 = 0x19;
  *(undefined4 *)(puVar4 + 6) = uVar5;
  *(undefined1 *)(puVar4 + 8) = *(undefined1 *)(param_2 + 0x42);
  uVar7 = *(undefined4 *)(param_2 + 0x44);
  uVar5 = *(undefined4 *)(param_2 + 0x4a);
  *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(puVar4 + 10) = uVar7;
  *(undefined4 *)(puVar4 + 0xc) = uVar5;
  *(undefined1 *)(puVar4 + 0x10) = *(undefined1 *)(param_2 + 0x5e);
  CsrSchedMessagePut(*param_2,300,puVar4);
  iVar3 = __stack_chk_guard;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5a) = 0;
  *(undefined1 *)(param_2 + 0x42) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x4a) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
