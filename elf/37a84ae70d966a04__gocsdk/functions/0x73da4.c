// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、hasExclusiveAccess、__stack_chk_fail、nanosleep，操作全局量 LAB_00073e08，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073da4
// 地址：0x73da4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00073da4(int *param_1)

{
  bool bVar1;
  int iVar2;
  timespec local_24;
  int local_1c;

  local_24.tv_sec = 0;
  local_24.tv_nsec = 0;
  local_1c = __stack_chk_guard;
  do {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *param_1;
      if (iVar2 != 0) goto LAB_00073e08;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 1;
LAB_00073e08:
    DataMemoryBarrier(0xf);
    if (iVar2 == 0) {
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    nanosleep(&local_24,(timespec *)0x0);
  } while( true );
}
