// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038a1c、FUN_0002afd0，操作全局量 DAT_00058574，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d32c
// 地址：0x2d32c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d32c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14 [2];

  uVar3 = DAT_00058574;
  local_14[0] = param_1;
  uVar1 = FUN_00038a1c();
  FUN_0002afd0(uVar3,uVar1 & 0xff);
  iVar2 = (**(code **)(**(int **)(param_2 + 0xc) + 0x30))
                    (*(int **)(param_2 + 0xc),0x5002,local_14,4,uVar1);
  if (iVar2 == 0) {
    uVar3 = (**(code **)(**(int **)(param_2 + 0x14) + 0x34))
                      (local_14[0],*(int **)(param_2 + 0x14),0);
  }
  else {
    uVar3 = 0xffffdce0;
  }
  return uVar3;
}
