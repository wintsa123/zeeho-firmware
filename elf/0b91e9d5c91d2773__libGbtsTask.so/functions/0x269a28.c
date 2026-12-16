// 功能：实现 sm_encryption_changed：处理相关业务逻辑；调用 sm_find_by_handle、dm_acl_find_by_handle、sm_pairing_complete、sm_acl_from_pairing、dm_sm_reset_keys，操作全局量 LAB_00269aca，根据条件分支处理，读写参数对象字段。
// 名称：sm_encryption_changed
// 地址：0x269a28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_encryption_changed(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  byte bVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (uint *)sm_find_by_handle();
  iVar4 = dm_acl_find_by_handle(param_1);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x4b) = 0;
  }
  if (param_2 == 0 || puVar3 == (uint *)0x0) {
    if (param_2 == 0 && puVar3 != (uint *)0x0) {
      if (iVar2 == __stack_chk_guard) goto LAB_00269aca;
    }
    else if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (*puVar3 == 0) {
    if (iVar2 == __stack_chk_guard) {
      param_3 = 0;
LAB_00269aca:
      sm_pairing_complete(puVar3,param_3);
      return;
    }
  }
  else {
    bVar1 = *(byte *)((int)puVar3 + 0xd);
    if (*puVar3 < 3) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    iVar4 = sm_acl_from_pairing(puVar3);
    dm_sm_reset_keys(iVar4 + 8,bVar5 | bVar1 & 3);
    if (iVar2 == __stack_chk_guard) {
      sm_pdu_from_air(puVar3,0xe,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
