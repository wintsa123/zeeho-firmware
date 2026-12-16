// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0018ea7c
// 地址：0x18ea7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0018ea7c(int param_1,ushort *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = __stack_chk_guard;
  uVar4 = *param_2;
  uVar6 = (uint)uVar4;
  *param_2 = (ushort)(uVar6 + 1);
  bVar1 = *(byte *)(param_1 + uVar6);
  *param_2 = (ushort)(uVar6 + 2);
  bVar2 = *(byte *)(param_1 + (uVar6 + 1 & 0xffff));
  *param_2 = (ushort)(uVar6 + 3);
  bVar3 = *(byte *)(param_1 + (uVar6 + 2 & 0xffff));
  *param_2 = uVar4 + 4;
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((uint)bVar3 << 0x10 | (uint)bVar2 << 8 | (uint)bVar1 |
                     (uint)*(byte *)(param_1 + (uVar6 + 3 & 0xffff)) << 0x18);
  }
  return;
}
