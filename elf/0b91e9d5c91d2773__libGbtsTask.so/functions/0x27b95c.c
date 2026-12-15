// 功能：实现 att_check_pending_queue：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemFree、att_process_queued_ind，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_check_pending_queue
// 地址：0x27b95c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_check_pending_queue(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f1e4);
  }
  iVar2 = 0;
  do {
    puVar6 = *(undefined4 **)(param_2 + 0x28);
    if (puVar6 != (undefined4 *)0x0) {
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *(undefined4 *)(param_2 + 0x1c) = *puVar6;
      *(undefined4 *)(param_2 + 0x20) = uVar3;
      *(undefined4 *)(param_2 + 0x24) = uVar4;
      *(undefined4 *)(param_2 + 0x28) = uVar5;
      CsrPmemFree(puVar6);
      iVar2 = att_process_queued_ind(param_1,param_2);
    }
  } while (iVar2 == 1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
