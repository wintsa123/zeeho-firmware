// 功能：实现 dm_sm_handle_write_apt_req：解析输入并执行相应处理流程；调用 dm_acl_find_by_tbdaddr_acl_type、CsrPmemAlloc、tbdaddr_copy、send_to_hci_with_handle、dm_sm_write_authenticated_payload_timeout_cc，操作全局量 LAB_00266c62，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_write_apt_req
// 地址：0x266bc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_write_apt_req(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 uVar6;

  iVar3 = __stack_chk_guard;
  uVar6 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 4,*(undefined4 *)(param_1 + 0x10));
  iVar4 = (int)uVar6;
  if (iVar4 != 0) {
    if (*(short *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      puVar5 = (undefined2 *)CsrPmemAlloc(0x1c);
      *(undefined1 *)(puVar5 + 1) = 4;
      uVar1 = *(undefined2 *)(param_1 + 0x14);
      *puVar5 = 0xe7c;
      puVar5[0xc] = uVar1;
      tbdaddr_copy(puVar5 + 4,param_1 + 4);
      *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(param_1 + 0x10);
      uVar6 = send_to_hci_with_handle(puVar5);
      if (((int)uVar6 != 0) &&
         (sVar2 = *(short *)(param_1 + 0x14),
         *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(param_1 + 0x18), sVar2 != 0)) {
        if (iVar3 == __stack_chk_guard) {
          return;
        }
        goto LAB_00266c62;
      }
    }
  }
  if (iVar3 == __stack_chk_guard) {
    dm_sm_write_authenticated_payload_timeout_cc();
    return;
  }
LAB_00266c62:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
}
