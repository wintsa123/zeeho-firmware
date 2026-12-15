// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002579e0、FUN_00257a64、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00257b38
// 地址：0x257b38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257b38(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  for (uVar3 = 0; bVar4 = param_1 == uVar3, uVar3 < param_1; uVar3 = uVar3 + iVar2 + 1 & 0xffff) {
    iVar2 = FUN_002579e0(*(undefined1 *)(param_2 + uVar3));
    bVar4 = false;
    if (iVar2 == 0) break;
    iVar2 = FUN_00257a64(param_2 + uVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}
