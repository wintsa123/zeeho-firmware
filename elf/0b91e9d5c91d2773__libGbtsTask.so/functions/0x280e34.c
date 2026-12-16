// 功能：实现 rfc_deinit：清理、释放相关资源或注销对象；调用 CsrPmemFree、rfc_flush_prim_queue、CsrSchedMessageGet、rfc_channel_destroy、__stack_chk_fail，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_00280e70，按多分支选择处理路径。
// 名称：rfc_deinit
// 地址：0x280e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_deinit(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 local_36;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_30 = *param_1;
  piVar1 = *(int **)(local_30 + 8);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    CsrPmemFree();
  }
  rfc_flush_prim_queue(&local_30);
LAB_00280e70:
  iVar2 = CsrSchedMessageGet(&local_36,&local_34);
  do {
    if (iVar2 == 0) {
      local_2c = *(int *)(local_30 + 4);
      while (local_2c != 0) {
        local_28 = *(int *)(local_2c + 0x50);
        if (local_28 != 0) {
          do {
            rfc_channel_destroy(local_2c + 0x50,&local_28);
            local_28 = *(int *)(local_2c + 0x50);
          } while (local_28 != 0);
          local_28 = 0;
        }
        rfc_channel_destroy(local_30 + 4,&local_2c);
        local_2c = *(int *)(local_30 + 4);
      }
      CsrPmemFree(*param_1);
      *param_1 = 0;
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    switch(local_36) {
    case 0:
    case 6:
      goto switchD_00280e82_caseD_0;
    default:
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,3,"BLUESTACK_PANIC");
    case 4:
      dm_free_upstream_primitive(local_34);
      goto LAB_00280e70;
    case 5:
      L2CA_FreePrimitive(local_34);
      iVar2 = CsrSchedMessageGet(&local_36,&local_34);
    }
  } while( true );
switchD_00280e82_caseD_0:
  rfc_free_primitive(local_34);
  goto LAB_00280e70;
}
