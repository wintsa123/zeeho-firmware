// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __system_properties_init、property_list、FUN_00010864、puts、FUN_0001083e，操作全局量 DAT_000108fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010644
// 地址：0x10644
// 组件：getprop
// 反编译器：Ghidra 12.2

undefined4 FUN_00010644(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_98;
  int iStack_94;
  int local_90;

  local_98 = __system_properties_init();
  if (local_98 == 0) {
    uVar2 = 0;
    if (param_1 == 1) {
      iStack_94 = local_98;
      local_90 = local_98;
      property_list(0x1087d,&local_98);
      FUN_00010864(&local_98);
      for (iVar3 = 0; iVar3 < local_98; iVar3 = iVar3 + 1) {
        puts(*(char **)(local_90 + iVar3 * 4));
      }
      FUN_0001083e(&local_98);
    }
    else {
      if (param_1 < 3) {
        puVar1 = &DAT_000108fe;
      }
      else {
        puVar1 = *(undefined **)(param_2 + 8);
      }
      property_get(*(undefined4 *)(param_2 + 4),&local_98,puVar1);
      puts((char *)&local_98);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
