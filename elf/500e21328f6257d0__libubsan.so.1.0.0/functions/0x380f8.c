// 功能：实现 __asan_backtrace_initialize：初始化、分配或创建对象并建立所需关联；调用 FUN_00037080、dl_iterate_phdr、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00035ca5、LAB_00035cbc_1，根据条件分支处理，包含循环遍历。
// 名称：__asan_backtrace_initialize
// 地址：0x380f8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_backtrace_initialize
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_54;
  undefined1 auStack_50 [4];
  undefined4 *local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 **ppuStack_3c;
  int *local_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_4c = &DAT_00035ca5;
  iVar2 = FUN_00037080();
  if (iVar2 == 0) {
    return 0;
  }
  if (-1 < iVar2) {
    param_3 = 0xffffffff;
  }
  local_40 = param_5;
  local_48 = param_1;
  uStack_44 = param_4;
  ppuStack_3c = &local_4c;
  local_38 = &local_54;
  puStack_34 = auStack_50;
  local_30 = param_2;
  local_2c = param_3;
  dl_iterate_phdr(0x37fe5,&local_48);
  if (*(int *)(param_1 + 4) == 0) {
    if (local_54 == 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        *(undefined1 **)(param_1 + 0x14) = &LAB_00035cbc_1;
      }
    }
    else {
      *(undefined1 **)(param_1 + 0x14) = &LAB_00035fbc_1;
    }
  }
  else {
    if (local_54 == 0) {
      piVar4 = (int *)(param_1 + 0x14);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        if (*piVar4 != 0) goto LAB_000381be;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = (int)&LAB_00035cbc_1;
LAB_000381be:
      DataMemoryBarrier(0x1b);
    }
    else {
      DataMemoryBarrier(0x1b);
      *(undefined1 **)(param_1 + 0x14) = &LAB_00035fbc_1;
    }
    if (*(int *)(param_1 + 4) != 0) {
      puVar3 = *(undefined4 **)(param_1 + 0xc);
      DataMemoryBarrier(0x1b);
      *param_6 = puVar3;
      goto LAB_00038180;
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  *param_6 = puVar3;
LAB_00038180:
  if (puVar3 == (undefined4 *)0x0 || puVar3 == &DAT_00035ca5) {
    *param_6 = local_4c;
  }
  return 1;
}
