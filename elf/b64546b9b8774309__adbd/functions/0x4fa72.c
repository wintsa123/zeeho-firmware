// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_000279b6，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0004fa72
// 地址：0x4fa72
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0004fa72(int *param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;

  uVar1 = FUN_0002c2a0(*(undefined4 *)(param_2 + 0x10));
  switch(uVar1) {
  case 0x15:
    local_c = *(int *)(param_2 + 0x14);
    break;
  case 0x16:
    local_c = *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x14) + 0x14);
    break;
  case 0x17:
    local_c = *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 8) + 8);
    if (local_c == 0) {
      local_c = FUN_000279b6(4);
      *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 8) + 8) = local_c;
    }
    break;
  case 0x18:
    local_c = *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x14) + 8);
    if (local_c == 0) {
      local_c = FUN_000279b6(4);
      *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x14) + 8) = local_c;
    }
    break;
  default:
    local_c = 0;
  }
  if (local_c != 0) {
    *(uint *)(local_c + 0xc) = *(uint *)(local_c + 0xc) | 0x10;
    *param_1 = local_c + 8;
  }
  return local_c != 0;
}
