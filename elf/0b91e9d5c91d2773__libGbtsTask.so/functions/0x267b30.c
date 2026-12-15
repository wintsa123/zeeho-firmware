// 功能：实现 dm_sm_hci_io_capability_response：处理相关业务逻辑；调用 tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type、CsrPmemAlloc、memset、send_dm_sm_common，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_io_capability_response
// 地址：0x267b30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_io_capability_response
               (undefined4 param_1,undefined1 param_2,undefined1 param_3,byte param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [12];
  int local_24;

  local_24 = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_30,param_1);
  iVar1 = dm_acl_find_by_tbdaddr_acl_type(auStack_30,0);
  if (iVar1 != 0) {
    puVar3 = *(undefined1 **)(iVar1 + 0x54);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)CsrPmemAlloc(0xc);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      *(undefined1 **)(iVar1 + 0x54) = puVar3;
    }
    puVar3[3] = puVar3[3] | param_4;
    *(undefined1 *)(*(int *)(iVar1 + 0x54) + 1) = param_2;
    __s = (void *)CsrPmemAlloc(0x1c);
    puVar2 = memset(__s,0,0x1c);
    *(undefined1 *)(puVar2 + 10) = param_2;
    *(undefined1 *)((int)puVar2 + 0x15) = param_3;
    *(byte *)(puVar2 + 0xb) = param_4;
    *puVar2 = 0x3cb;
    *(undefined4 *)(puVar2 + 8) = 0;
    send_dm_sm_common(puVar2,auStack_30);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
