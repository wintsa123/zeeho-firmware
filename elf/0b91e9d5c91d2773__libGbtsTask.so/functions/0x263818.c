// 功能：实现 dm_acl_idle_timeout_change：执行同步、等待或加解锁操作；调用 timer_cancel、__stack_chk_fail、dm_acl_exists、FUN_00262668、timer_start，操作全局量 LAB_00262992，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_idle_timeout_change
// 地址：0x263818
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_idle_timeout_change(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;

  iVar4 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x18) == '\x04') {
    return;
  }
  timer_cancel(param_1 + 0x28);
  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_1 + 0x2c);
  if ((int)(param_2 << 0x11) < 0) {
    uVar5 = (ushort)(param_2 & 0xbfff);
    if ((uint)uVar1 <= (param_2 & 0xbfff)) {
      uVar5 = uVar1;
    }
  }
  else {
    uVar5 = (ushort)param_2;
    if ((param_2 & 0xffff) < (uint)uVar1) {
      uVar5 = uVar1;
    }
  }
  *(ushort *)(param_1 + 0x2c) = uVar5 + 1;
  iVar3 = __stack_chk_guard;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar4 = dm_acl_exists(param_1);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    sVar6 = *(short *)(param_1 + 0x2c) + -1;
    *(short *)(param_1 + 0x2c) = sVar6;
    if (sVar6 == 0) {
      if (((int)((uint)*(ushort *)(param_1 + 0x1a) << 0x11) < 0) &&
         (*(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xbfff,
         *(short *)(param_1 + 0x1c) == 0)) {
        if (iVar3 == __stack_chk_guard) {
          FUN_00262668(param_1,7,param_3);
          return;
        }
        goto LAB_00262992;
      }
    }
    else {
      timer_start(param_1 + 0x28,250000,0x26291d,param_3,param_1);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00262992:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
