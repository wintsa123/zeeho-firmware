// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_Scan16Single、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a9d50
// 地址：0x1a9d50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9d50(int param_1)

{
  int iVar1;
  ushort uVar2;
  ushort local_16;
  int local_14;

  local_16 = 0;
  local_14 = __stack_chk_guard;
  iVar1 = BKV_Scan16Single(param_1 + 0x30,0x24,&local_16);
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 0x6c) = 0xffff;
  }
  else {
    uVar2 = local_16;
    if (1 < local_16) {
      uVar2 = 0xffff;
    }
    *(ushort *)(param_1 + 0x6c) = uVar2;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
