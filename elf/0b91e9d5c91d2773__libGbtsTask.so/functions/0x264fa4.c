// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dm_acl_is_connected、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264fa4
// 地址：0x264fa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264fa4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_is_connected();
  if (iVar2 == 0) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = 0xffff;
    if ((*(ushort *)(param_1 + 0x48) & 5) == 5) {
      uVar3 = 0xb;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
