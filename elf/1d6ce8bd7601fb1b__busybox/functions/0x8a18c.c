// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt、FUN_0008a150，操作全局量 DAT_000da060、DAT_000daf9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a18c
// 地址：0x8a18c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008a18c(int param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 auStack_48 [8];
  uint local_40;
  uint local_3c;
  undefined *local_38;
  undefined1 auStack_34 [8];
  uint local_2c;
  uint local_28;
  undefined1 auStack_20 [12];

  puVar2 = (uint *)0x0;
  if (param_2 != (uint *)0x0) {
    puVar2 = param_2;
    if (1 < *param_2) {
      puVar3 = (uint *)(&DAT_000da060 + (param_1 - 1U >> 5) * 4);
      puVar2 = (uint *)(1 << (param_1 - 1U & 0x1f));
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar3);
        bVar1 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar1);
      *puVar3 = *puVar3 | (uint)puVar2;
      DataMemoryBarrier(0x1b);
      if (DAT_000daf9c == 0 && DAT_000da068 == 0) {
        local_28 = 3;
        puVar2 = &local_2c;
        software_interrupt(0);
        DAT_000da068 = 1;
        local_2c = 0;
      }
      if (-1 < (int)(param_2[0x21] << 3)) {
        DataMemoryBarrier(0x1b);
        DAT_000dafec = 1;
        DataMemoryBarrier(0x1b);
      }
    }
    if ((*param_2 != 0) && (param_1 == 6)) {
      FUN_0008a150(auStack_48,puVar2);
      FUN_0008c138(&DAT_000daf8c);
    }
    local_40 = *param_2;
    local_3c = param_2[0x21] | 0x4000000;
    local_38 = &LAB_0009f42e_1;
    if ((param_2[0x21] & 4) == 0) {
      local_38 = &DAT_0009f429;
    }
    FUN_0009d99a(auStack_34,param_2 + 1,8);
    puVar2 = &local_40;
  }
  if (param_3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = &local_2c;
  }
  software_interrupt(0);
  if (((param_1 == 6) && (param_2 != (uint *)0x0)) && (*param_2 != 0)) {
    FUN_0008c208(&DAT_000daf8c,puVar2,puVar3);
    FUN_0009beec(auStack_48);
  }
  if ((param_3 != (uint *)0x0) && (param_1 == 0)) {
    *param_3 = local_2c;
    param_3[0x21] = local_28;
    FUN_0009d99a(param_3 + 1,auStack_20,8);
  }
  FUN_000850cc(param_1);
  return;
}
