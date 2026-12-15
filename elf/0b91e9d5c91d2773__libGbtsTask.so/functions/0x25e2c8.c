// 功能：实现 dm_sm_handle_read_device_req：解析输入并执行相应处理流程；调用 CsrPmemAlloc、memset、FUN_0025dcec、dm_sm_trust、FUN_0025dba4，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_read_device_req
// 地址：0x25e2c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_read_device_req(int param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = param_1 + 4;
  __s = (void *)CsrPmemAlloc(0x34);
  puVar2 = memset(__s,0,0x34);
  *puVar2 = 0x3d3;
  puVar2[1] = *(undefined2 *)(param_1 + 2);
  piVar3 = (int *)FUN_0025dcec(iVar6);
  iVar7 = *piVar3;
  if (iVar7 == 0) {
    *(undefined1 *)(puVar2 + 8) = 0x1f;
  }
  else {
    iVar4 = dm_sm_trust(iVar6,0);
    if (iVar4 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    *(undefined4 *)(puVar2 + 10) = uVar5;
    FUN_0025dba4(puVar2 + 0xc,iVar7 + 0x14);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar2,iVar6);
  return;
}
