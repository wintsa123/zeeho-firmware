// 功能：实现 dm_sm_handle_encrypt_req：转换、编码或序列化数据；调用 dm_acl_find_connected_by_bd_addr、FUN_00264a18、FUN_00264e64、tbdaddr_copy_from_public_bd_addr、FUN_00266d90，操作全局量 LAB_00266e30，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_encrypt_req
// 地址：0x266df0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_encrypt_req(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [12];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = dm_acl_find_connected_by_bd_addr(param_1 + 1);
  uVar4 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00264a18();
    if (iVar2 != 0) {
      uVar6 = param_1[1];
      uVar5 = param_1[2];
      uVar3 = param_1[3];
      *(undefined4 *)(iVar2 + 4) = *param_1;
      *(undefined4 *)(iVar2 + 8) = uVar6;
      *(undefined4 *)(iVar2 + 0xc) = uVar5;
      *(undefined4 *)(iVar2 + 0x10) = uVar3;
      FUN_00264e64(iVar1);
      goto LAB_00266e30;
    }
    uVar4 = *(undefined1 *)(iVar1 + 0x4c);
  }
  tbdaddr_copy_from_public_bd_addr(auStack_28,param_1 + 1);
  FUN_00266d90(auStack_28,0,uVar4);
LAB_00266e30:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
