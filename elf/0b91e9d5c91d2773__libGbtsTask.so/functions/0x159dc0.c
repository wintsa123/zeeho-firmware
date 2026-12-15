// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00159dc0
// 地址：0x159dc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00159dc0(int param_1,undefined1 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar2;
  undefined1 uVar1;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  bool bVar6;

  iVar3 = __stack_chk_guard;
  uVar5 = (uint)*(ushort *)(param_1 + 0x3c) - (uint)*(ushort *)(param_1 + 0x3e) & 0xffff;
  puVar4 = param_4;
  if (uVar5 != 0) {
    uVar1 = (undefined1)param_3;
    uVar2 = (undefined1)((uint)param_3 >> 8);
    if (*(short *)(param_1 + 0x34) == 0) {
      if (uVar5 == 1) {
        puVar4 = param_4 + 1;
        *param_4 = param_2;
      }
      else if (uVar5 == 2) {
        *param_4 = param_2;
        puVar4 = param_4 + 2;
        param_4[1] = uVar2;
      }
      else {
        uVar5 = 3;
        *param_4 = param_2;
        param_4[2] = uVar1;
        param_4[1] = uVar2;
        puVar4 = param_4 + 3;
      }
    }
    else if (*(short *)(param_1 + 0x34) == 1) {
      bVar6 = uVar5 != 1;
      if (bVar6) {
        uVar5 = 2;
        param_4[1] = uVar1;
      }
      *param_4 = uVar2;
      if (bVar6) {
        puVar4 = param_4 + uVar5;
      }
      else {
        puVar4 = param_4 + 1;
      }
    }
    else {
      uVar5 = 1;
      puVar4 = param_4 + 1;
      *param_4 = uVar1;
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + (short)uVar5;
    *(short *)(param_1 + 0x3e) = (short)uVar5 + *(short *)(param_1 + 0x3e);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}
