// 功能：批量申请多块内存：累加各块按8字节对齐后的大小，一次申请连续内存，再按块切分并把地址写入调用者提供的指针数组。
// 名称：aws_mem_acquire_many
// 地址：0x559c74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_mem_acquire_many(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *local_40;
  undefined4 *local_3c;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  undefined4 local_8;
  undefined4 local_4;

  local_40 = &local_8;
  local_1c = 0;
  local_3c = local_40;
  for (local_20 = 0; local_20 < param_2; local_20 = local_20 + 1) {
    piVar1 = local_3c + 1;
    local_3c = local_3c + 2;
    local_1c = (*piVar1 + 7U & 0xfffffff8) + local_1c;
  }
  local_24 = 0;
  if (local_1c != 0) {
    local_8 = param_3;
    local_4 = param_4;
    local_24 = aws_mem_acquire(param_1,local_1c);
    if (local_24 == 0) {
      fwrite("Unhandled OOM encountered in aws_mem_acquire with allocator",1,0x3b,stderr);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_28 = local_24;
    for (local_2c = 0; local_2c < param_2; local_2c = local_2c + 1) {
      piVar1 = local_40 + 1;
      piVar2 = (int *)*local_40;
      local_40 = local_40 + 2;
      iVar3 = *piVar1;
      *piVar2 = local_28;
      local_28 = (iVar3 + 7U & 0xfffffff8) + local_28;
    }
  }
  return local_24;
}
