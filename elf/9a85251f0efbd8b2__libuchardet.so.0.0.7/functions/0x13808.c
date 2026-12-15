// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012cc0、FUN_000138c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013808
// 地址：0x13808
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_00013808(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_10;
  int local_c;

  local_10 = 0;
  do {
    if ((param_3 <= local_10) || (*(int *)(param_1 + 0x18) != 0)) {
      return *(undefined4 *)(param_1 + 0x18);
    }
    local_c = *(int *)(param_1 + 0x14);
    while (local_c = local_c + -1, -1 < local_c) {
      if ((*(int *)(local_c * 4 + param_1 + 4) != 0) &&
         (iVar1 = FUN_00012cc0(*(undefined4 *)(local_c * 4 + param_1 + 4),
                               *(undefined1 *)(local_10 + param_2)), iVar1 == 2)) {
        *(undefined4 *)(param_1 + 0x18) = 1;
        uVar2 = FUN_000138c8(*(undefined4 *)(local_c * 4 + param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = uVar2;
        return *(undefined4 *)(param_1 + 0x18);
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}
