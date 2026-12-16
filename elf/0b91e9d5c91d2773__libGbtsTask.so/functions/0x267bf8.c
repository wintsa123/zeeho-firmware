// 功能：实现 dm_sm_hci_read_local_oob_data_cc：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "dm_sm_hci_read_local_oob_data_cc"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_sm_hci_read_local_oob_data_cc
// 地址：0x267bf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_read_local_oob_data_cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"dm_sm_hci_read_local_oob_data_cc");
  }
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  *(char *)(puVar3 + 4) = (char)param_3;
  *puVar3 = 0x3e1;
  *(undefined1 *)((int)puVar3 + 9) = 1;
  *(undefined4 *)(puVar3 + 2) = 0;
  if (param_3 == 0) {
    uVar4 = CsrMemDup(param_1,0x10);
    *(undefined4 *)(puVar3 + 6) = uVar4;
    iVar2 = CsrMemDup(param_2,0x10);
    *(int *)(puVar3 + 8) = iVar2;
    if (*(int *)(puVar3 + 6) == 0 || iVar2 == 0) {
      CsrPmemFree(*(int *)(puVar3 + 6));
      CsrPmemFree(*(undefined4 *)(puVar3 + 8));
      *(undefined1 *)(puVar3 + 4) = 7;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar3,0);
  return;
}
