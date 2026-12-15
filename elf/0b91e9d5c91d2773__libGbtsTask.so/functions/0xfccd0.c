// 功能：实现 mapcGetMessage：输出日志或调试信息；调用 CsrStrDup、memset、CsrBtFopen、ap_is_log_enable、get_log_level，使用字符串 "Could not open file! "，并访问全局量 DAT_00300144，根据条件分支处理。
// 名称：mapcGetMessage
// 地址：0xfccd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcGetMessage(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 auStack_70 [92];
  int local_14;

  local_14 = __stack_chk_guard;
  uVar1 = CsrStrDup(*(undefined4 *)(param_2 + 0x60));
  *(undefined1 *)(param_2 + 0xe) = 1;
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  memset(auStack_70,0,0x58);
  iVar2 = CsrBtFopen(uVar1,&DAT_00300144);
  *(int *)(param_2 + 0x22) = iVar2;
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (local_14 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"Could not open file!\n");
        return;
      }
      goto LAB_000fcdb2;
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = 5;
    *(undefined4 *)(param_2 + 4) = uVar1;
    uVar1 = CsrTimeGet(0);
    *(undefined4 *)(param_2 + 0x2e) = uVar1;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"Started transfer of \'%s\'...\n",
                          *(undefined4 *)(param_2 + 0xc));
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar1 = *(undefined4 *)(param_2 + 0x60);
    *puVar3 = 0xc;
    *(undefined4 *)(puVar3 + 2) = uVar1;
    *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_2 + 0x62);
    *(undefined1 *)((int)puVar3 + 9) = *(undefined1 *)(param_2 + 0x5f);
    *(undefined1 *)(puVar3 + 5) = *(undefined1 *)((int)param_2 + 0xc5);
    *(undefined1 *)((int)puVar3 + 0xb) = *(undefined1 *)(param_2 + 0x5e);
    CsrSchedMessagePut(*param_2,300,puVar3);
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  if (local_14 == __stack_chk_guard) {
    return;
  }
LAB_000fcdb2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
