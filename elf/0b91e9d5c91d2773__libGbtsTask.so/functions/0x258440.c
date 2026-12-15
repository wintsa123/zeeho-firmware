// 功能：实现 sds_fn_register_service：初始化、分配或创建对象并建立所需关联；调用 FUN_00257ce0、FUN_00257d88、fsm_16bit_run、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sds_fn_register_service
// 地址：0x258440
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_register_service(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_00257ce0(*(undefined2 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
  if (iVar2 == 0) {
    FUN_00257d88();
    uVar3 = 3;
  }
  else {
    uVar3 = 4;
  }
  fsm_16bit_run(&sds_fsm,0x48bc5e,uVar3,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
