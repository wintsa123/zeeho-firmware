// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtObexGetBodyOffset、FUN_0015d08c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015da2c
// 地址：0x15da2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015da2c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_29;
  undefined2 local_28;
  undefined2 local_26;
  int local_24;

  iVar3 = *(int *)(param_1 + 0x48);
  uVar1 = *(undefined2 *)(param_1 + 0x42);
  iVar4 = *(int *)(param_1 + 0xc0);
  local_24 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x48) = 0;
  local_28 = 0;
  local_26 = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  uVar5 = 0;
  if ((iVar3 != 0) &&
     (iVar2 = CsrBtObexGetBodyOffset(2,iVar3,&uStack_29,&local_28,&local_26), uVar5 = 0, iVar2 != 0)
     ) {
    uVar5 = 1;
  }
  if (((*(byte *)(param_1 + 0x58) & 0x7f) != 0x10) && (*(char *)(param_1 + 0xcf) != '\x01')) {
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 4;
    }
    *(undefined1 *)(param_1 + 0xd0) = 4;
  }
  FUN_0015d08c(param_1,1);
  (**(code **)(iVar4 + 0x18))
            (*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x58),uVar5,local_26,local_28,
             iVar3,uVar1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
