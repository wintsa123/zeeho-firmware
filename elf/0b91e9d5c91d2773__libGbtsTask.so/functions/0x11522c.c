// 功能：实现 AACGetDuration：查询、读取或获取所需数据；调用 AACGetSampleRate、__aeabi_idiv、__stack_chk_fail，根据条件分支处理。
// 名称：AACGetDuration
// 地址：0x11522c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AACGetDuration(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = AACGetSampleRate();
  __aeabi_idiv(0x3d090000,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
