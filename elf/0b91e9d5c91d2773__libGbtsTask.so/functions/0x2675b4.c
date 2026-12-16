// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dm_acl_is_ble、CsrPmemFree、CsrPmemAlloc、memset、send_dm_sm_common，操作全局量 LAB_00267662，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002675b4
// 地址：0x2675b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002675b4(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_is_ble();
  if ((iVar2 == 0) && ((*(ushort *)(param_1 + 0x48) & 0x80) == 0)) {
    iVar2 = *(int *)(param_1 + 0x54);
    if (iVar2 != 0) {
      CsrPmemFree(*(undefined4 *)(iVar2 + 4));
      CsrPmemFree(*(undefined4 *)(iVar2 + 8));
      CsrPmemFree(iVar2);
      *(undefined4 *)(param_1 + 0x54) = 0;
      __s = (void *)CsrPmemAlloc(0x18);
      puVar3 = memset(__s,0,0x18);
      *(undefined1 *)(puVar3 + 10) = param_2;
      *puVar3 = 0x3cd;
      *(undefined4 *)(puVar3 + 8) = 0;
      send_dm_sm_common(puVar3,param_1 + 8);
      dm_acl_unlock(param_1,0);
      if (*(char *)(param_1 + 0x4a) == '\0') {
        if (iVar1 == __stack_chk_guard) {
          dm_acl_idle_timeout_extend_short(param_1);
          return;
        }
        goto LAB_00267662;
      }
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    sm_fixed_cid_unmapped(*(undefined4 *)(param_1 + 0x54));
    return;
  }
LAB_00267662:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
