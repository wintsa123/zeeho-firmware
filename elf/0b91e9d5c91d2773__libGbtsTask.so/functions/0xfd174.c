// 功能：实现 mapcGetSubFolderList：查询、读取或获取所需数据；调用 FUN_000fbfb0、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "Transferring folder information...with SRMP: …"，并访问全局量 DAT_00300210，根据条件分支处理。
// 名称：mapcGetSubFolderList
// 地址：0xfd174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcGetSubFolderList(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined *puVar6;

  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(param_1 + 2) = 5;
  iVar3 = __stack_chk_guard;
  FUN_000fbfb0();
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  uVar1 = param_1[0x35];
  uVar2 = param_1[0x34];
  *puVar4 = 8;
  puVar4[2] = uVar1;
  puVar4[1] = uVar2;
  *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(param_1 + 0x5e);
  CsrSchedMessagePut(*param_1,300,puVar4);
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x5e) == '\0') {
      puVar6 = &DAT_00300210;
    }
    else {
      puVar6 = &DAT_0030020c;
    }
    if (iVar3 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"Transferring folder information...with SRMP: %s\n",puVar6
                         );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
