// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00259a80、__stack_chk_fail，使用字符串 "send_dm_sync_connect_complete_from_sync"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00259b64
// 地址：0x259b64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259b64(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 uVar5;

  iVar2 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 0x1a);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"send_dm_sync_connect_complete_from_sync");
  }
  if (param_2 == 0) {
    uVar5 = *(undefined2 *)(param_1 + 4);
    uVar3 = *(undefined1 *)(param_1 + 0x1a);
  }
  else if ((*(byte *)(param_1 + 0x1b) < 2) || (cVar1 != '\0' || *(char *)(param_1 + 0x19) == '\0'))
  {
    uVar3 = *(undefined1 *)(param_1 + 0x1a);
    uVar5 = 0xffff;
  }
  else {
    uVar5 = 0xffff;
    uVar3 = 1;
    *(undefined1 *)(param_1 + 0x1a) = 1;
  }
  FUN_00259a80(uVar3,param_2,uVar5,param_3,*(undefined2 *)(*(int *)(param_1 + 0x24) + 4),
               *(undefined2 *)(*(int *)(param_1 + 0x24) + 6),param_4,param_5);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
