// 功能：实现 dm_sm_hci_pin_code_request：处理相关业务逻辑；调用 dm_acl_find_by_bd_addr、legacy_security_ok、FUN_0026620c、CsrPmemAlloc、dm_acl_get_cod_by_bd_addr，操作全局量 LAB_00267486，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_pin_code_request
// 地址：0x2673f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_pin_code_request(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar3 = dm_acl_find_by_bd_addr();
  if ((iVar3 != 0) &&
     (*(ushort *)(iVar3 + 0x48) = *(ushort *)(iVar3 + 0x48) & 0xffbf,
     *(char *)(iVar3 + 0x4a) != '\n')) {
    iVar7 = iVar3 + 8;
    iVar4 = legacy_security_ok(iVar7);
    if (iVar4 != 0) {
      if (*(char *)(iVar3 + 0x4a) == '\0') {
        FUN_0026620c(iVar3);
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar5 = 0x3c5;
      uVar6 = dm_acl_get_cod_by_bd_addr(iVar3 + 0xc);
      *(undefined4 *)(puVar5 + 8) = uVar6;
      uVar2 = FUN_00264ce8(iVar7);
      iVar3 = __stack_chk_guard;
      *(undefined1 *)(puVar5 + 10) = uVar2;
      if (iVar1 == iVar3) {
        send_dm_sm_common(puVar5,iVar7);
        return;
      }
      goto LAB_00267486;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    FUN_00264b20(param_1);
    return;
  }
LAB_00267486:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
