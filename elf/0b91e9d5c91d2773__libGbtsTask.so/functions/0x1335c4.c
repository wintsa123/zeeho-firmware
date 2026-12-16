// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read_pair_list_count、ap_get_max_pair_list、read_pair_list_by_index、dm_acl_find_by_bd_addr_void、CsrBtBdAddrEq，操作全局量 LAB_00133640，根据条件分支处理，包含循环遍历。
// 名称：FUN_001335c4
// 地址：0x1335c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001335c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_60 = param_1;
  uStack_5c = param_2;
  iVar1 = read_pair_list_count();
  iVar2 = ap_get_max_pair_list();
  if (iVar1 < iVar2) {
LAB_00133640:
    uVar3 = 0;
  }
  else {
    for (iVar1 = 0; iVar2 = read_pair_list_count(), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      iVar2 = read_pair_list_by_index(iVar1,auStack_58,&local_50,0x32);
      if ((iVar2 != 0) &&
         ((iVar2 = dm_acl_find_by_bd_addr_void(auStack_58), iVar2 == 0 ||
          (iVar2 = CsrBtBdAddrEq(&local_60,auStack_58), iVar2 != 0)))) goto LAB_00133640;
    }
    uVar3 = 1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
