// 功能：实现 dm_sm_handle_add_device_req：解析输入并执行相应处理流程；调用 FUN_0025dd60、FUN_0025da88、FUN_0025dba4、CsrPmemAlloc、memset，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_add_device_req
// 地址：0x25ddd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_add_device_req(int param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0025dd60(param_1 + 4,0);
  if (-1 < *(short *)(param_1 + 0x24)) {
    FUN_0025da88(iVar2 + 0x14,3);
  }
  FUN_0025dba4(iVar2 + 0x14,param_1 + 0x20);
  if (*(int *)(param_1 + 0x1c) == 1) {
    *(ushort *)(iVar2 + 0x10) = *(ushort *)(iVar2 + 0x10) & 0xfffd;
  }
  else if (*(int *)(param_1 + 0x1c) == 2) {
    *(ushort *)(iVar2 + 0x10) = *(ushort *)(iVar2 + 0x10) | 2;
  }
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  *puVar3 = 0x3c2;
  puVar3[1] = *(undefined2 *)(param_1 + 2);
  send_dm_sm_common(puVar3,param_1 + 4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0025da88(param_1 + 0x20,3);
  return;
}
