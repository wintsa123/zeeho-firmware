// 功能：实现 sm_handle_configure_local_address_req：解析输入并执行相应处理流程；调用 CsrPmemAlloc、memset、FUN_0026b678、tbdaddr_copy、timer_cancel，使用字符串 "BLUESTACK_PANIC"，并访问全局量 DAT_0047f3a0，按多分支选择处理路径。
// 名称：sm_handle_configure_local_address_req
// 地址：0x26b8c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_configure_local_address_req(int param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  *puVar2 = 0x3db;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 3) {
    if (DAT_0047f3a0 == 0) {
      FUN_0026b678(0);
    }
    tbdaddr_copy(puVar2 + 6,&DAT_0047f3a4);
  }
  else {
    timer_cancel(&DAT_0047f3a0);
    switch(*(undefined4 *)(param_1 + 4)) {
    case 0:
      iVar3 = tbdaddr_is_static(param_1 + 8);
      if (iVar3 != 0) {
        tbdaddr_copy(puVar2 + 6,param_1 + 8);
        break;
      }
    case 1:
      sm_generate_static_address(puVar2 + 6);
      *(undefined1 *)(puVar2 + 6) = 1;
      break;
    case 2:
      sm_privacy_generate_nonresolvable_private_address(puVar2 + 6);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0,"BLUESTACK_PANIC");
    }
  }
  if (*(int *)(param_1 + 4) != 3) {
    sm_privacy_set_random_address(puVar2 + 6,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
