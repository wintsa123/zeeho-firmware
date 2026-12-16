// 功能：实现 __asan_backtrace_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、getpagesize、munmap，操作全局量 LAB_00038352、LAB_00038370，根据条件分支处理，包含循环遍历。
// 名称：__asan_backtrace_free
// 地址：0x38328
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_free(int param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_3 < 0x10000) {
    if (*(int *)(param_1 + 4) == 0) {
      if (param_3 < 8) {
        return;
      }
    }
    else {
LAB_00038352:
      piVar3 = (int *)(param_1 + 0x20);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 0) {
        return;
      }
      if (param_3 < 8) goto LAB_00038370;
    }
  }
  else {
    iVar2 = getpagesize();
    if (((iVar2 - 1U & ((uint)param_2 | param_3)) == 0) &&
       (iVar2 = munmap(param_2,param_3), iVar2 == 0)) {
      return;
    }
    if (*(int *)(param_1 + 4) != 0) goto LAB_00038352;
  }
  FUN_000382dc(param_1,param_2,param_3);
LAB_00038370:
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}
