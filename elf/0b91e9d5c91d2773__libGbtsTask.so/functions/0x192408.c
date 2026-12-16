// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00192260、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00192408
// 地址：0x192408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00192408(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = FUN_00192260();
  if (iVar3 != 0) {
    uVar4 = iVar3 + 2U & 0xffff;
    uVar6 = 0;
    param_2[3] = 0;
    uVar5 = 4;
    *param_2 = (char)uVar4;
    param_2[1] = (char)(uVar4 >> 8);
    param_2[2] = 3;
    do {
      cVar1 = (char)uVar6;
      if ((int)((*(uint *)(param_1 + 0x40) >> (uVar6 & 0xff)) << 0x1f) < 0) {
        param_2[uVar5] = cVar1;
        iVar3 = uVar5 + 1;
        uVar5 = uVar5 + 2 & 0xffff;
        param_2[iVar3] = 0x11;
      }
      if ((int)((*(uint *)(param_1 + 0x44) >> (uVar6 & 0xff)) << 0x1f) < 0) {
        param_2[uVar5] = cVar1 + ' ';
        iVar3 = uVar5 + 1;
        uVar5 = uVar5 + 2 & 0xffff;
        param_2[iVar3] = 0x11;
      }
      if ((int)((*(uint *)(param_1 + 0x48) >> (uVar6 & 0xff)) << 0x1f) < 0) {
        param_2[uVar5] = cVar1;
        iVar3 = uVar5 + 1;
        uVar5 = uVar5 + 2 & 0xffff;
        param_2[iVar3] = 0x12;
      }
      if ((int)((*(uint *)(param_1 + 0x4c) >> (uVar6 & 0xff)) << 0x1f) < 0) {
        param_2[uVar5] = cVar1;
        iVar3 = uVar5 + 1;
        uVar5 = uVar5 + 2 & 0xffff;
        param_2[iVar3] = 0x13;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x20);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
