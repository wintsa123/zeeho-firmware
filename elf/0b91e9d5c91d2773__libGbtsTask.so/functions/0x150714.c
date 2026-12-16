// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00150714
// 地址：0x150714
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00150714(int *param_1)

{
  int iVar1;
  ushort uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  if (*(ushort *)(iVar5 + 10) < 0x20) {
    iVar4 = *(int *)(iVar5 + 0xc);
    do {
      puVar3 = *(undefined1 **)(iVar5 + 0x10);
      *(undefined1 **)(iVar5 + 0x10) = puVar3 + 1;
      *puVar3 = (char)((uint)iVar4 >> 0x18);
      iVar5 = *param_1;
      uVar2 = *(short *)(iVar5 + 10) + 8;
      iVar4 = *(int *)(iVar5 + 0xc) << 8;
      *(ushort *)(iVar5 + 10) = uVar2;
      *(int *)(iVar5 + 0xc) = iVar4;
    } while (uVar2 < 0x20);
  }
  iVar4 = __stack_chk_guard;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined2 *)(iVar5 + 10) = 0x20;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
