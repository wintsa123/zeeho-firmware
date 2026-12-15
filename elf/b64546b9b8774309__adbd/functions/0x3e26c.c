// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d850、FUN_0003df08、FUN_0003d94e、FUN_0005350c、FUN_0003e098，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e26c
// 地址：0x3e26c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003e26c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  local_14 = param_1;
  while( true ) {
    if (local_14 == (undefined4 *)0x0) {
      return local_c;
    }
    iVar1 = FUN_0003d850(*local_14);
    if (iVar1 == 0) break;
    *(undefined4 *)(iVar1 + 4) = local_14[1];
    *(undefined4 *)(iVar1 + 8) = local_14[2];
    *(undefined4 *)(iVar1 + 0xc) = local_14[3];
    *(undefined4 *)(iVar1 + 0x10) = local_14[4];
    *(undefined4 *)(iVar1 + 0x14) = local_14[5];
    *(undefined4 *)(iVar1 + 0x1c) = local_14[7];
    iVar2 = FUN_0003df08(local_14,0xc,0,iVar1);
    if (iVar2 == 0) {
      FUN_0003d94e(iVar1);
      break;
    }
    iVar2 = FUN_0005350c(0,iVar1 + 0x38,local_14 + 0xe);
    if (iVar2 == 0) break;
    if (local_c == 0) {
      local_c = iVar1;
    }
    else {
      FUN_0003e098(local_10,iVar1);
    }
    local_14 = (undefined4 *)local_14[9];
    local_10 = iVar1;
  }
  if (local_c != 0) {
    FUN_0003d94e(local_c);
  }
  return 0;
}
