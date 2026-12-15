// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_00022678、FUN_000248cc、FUN_00022a34、FUN_00023444，使用字符串 "SmHandler"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002346c
// 地址：0x2346c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0002346c(int param_1)

{
  int iVar1;
  int local_60 [3];
  undefined1 auStack_54 [56];

  FUN_000226a0(auStack_54,"SmHandler","cleanupAfterQuitting",1);
  local_60[0] = *(int *)(param_1 + 0x10);
  if ((local_60[0] != 0) && (iVar1 = FUN_00022678(), iVar1 == 0)) {
    local_60[0] = 0;
  }
  if (((local_60[0] != 0) && (*(int *)(local_60[0] + 4) != 0)) && (*(int *)(param_1 + 0xc) != 0)) {
    FUN_000248cc();
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  FUN_00022a34(param_1 + 0x74);
  FUN_00022a34(param_1 + 0x84);
  FUN_00023444(param_1 + 0xa4,*(undefined4 *)(param_1 + 0xac));
  *(int *)(param_1 + 0xb0) = param_1 + 0xa8;
  *(int *)(param_1 + 0xb4) = param_1 + 0xa8;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_00022f4c(param_1 + 0xcc);
  local_60[1] = 0;
  local_60[2] = 0;
  FUN_000230ba(param_1 + 0xbc,local_60 + 1);
  FUN_0001ab9c(local_60 + 2);
  local_60[1] = 0;
  local_60[2] = 0;
  FUN_000230ba(param_1 + 0xc4,local_60 + 1);
  FUN_0001ab9c(local_60 + 2);
  *(undefined1 *)(param_1 + 0x50) = 1;
  FUN_0001ab9c(local_60);
  FUN_000226ee(auStack_54);
  return;
}
