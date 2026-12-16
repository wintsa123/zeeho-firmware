// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b74c
// 地址：0x15b74c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b74c(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((ushort)(*(short *)(param_1 + 0x3c) - *(short *)(param_1 + 0x3e)) < 5) {
    *param_3 = 0;
    puVar2 = param_2;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x54);
    *param_2 = 0xc0;
    puVar2 = param_2 + 5;
    param_2[4] = (char)uVar3;
    param_2[1] = (char)((uint)uVar3 >> 0x18);
    param_2[2] = (char)((uint)uVar3 >> 0x10);
    param_2[3] = (char)((uint)uVar3 >> 8);
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 5;
    *param_3 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
