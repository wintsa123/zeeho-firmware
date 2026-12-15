// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038c80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000248ac
// 地址：0x248ac
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000248ac(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_24 = *param_2;
  local_20 = FUN_00038c80(*(undefined1 *)(param_2 + 1));
  local_1c = FUN_00038c80(*(undefined1 *)((int)param_2 + 5));
  local_14 = FUN_00038c80(*(undefined1 *)((int)param_2 + 6));
  local_18 = FUN_00038c80(*(undefined1 *)((int)param_2 + 7));
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x3002,&local_24,0x14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
