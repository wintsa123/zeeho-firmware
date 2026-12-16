// 功能：实现 dm_amp_reserve_credit：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_amp_reserve_credit
// 地址：0x2684ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_amp_reserve_credit(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*param_1 & 0xff00ffff) == 0) {
    if (param_2 == 0) {
      iVar2 = 0x48bc78;
    }
    else {
      iVar2 = 0x48bc80;
    }
    if (*(ushort *)(iVar2 + 6) < *(ushort *)(iVar2 + 4)) {
      *(ushort *)(iVar2 + 6) = *(ushort *)(iVar2 + 6) + 1;
      *(undefined1 *)((int)param_1 + 3) = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
