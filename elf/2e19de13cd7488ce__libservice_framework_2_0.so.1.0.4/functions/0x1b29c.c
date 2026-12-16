// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::decStrong、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 PTR_queryLocalInterface_0002ebd0、PTR_LAB_0001b2aa_1_0002ec48，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b29c
// 地址：0x1b29c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b19c) */
/* WARNING: Removing unreachable block (ram,0x0001b1a4) */

BBinder * FUN_0001b29c(BBinder *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002ebd0;
  *(undefined ***)(param_1 + 0xd8) = &PTR_LAB_0001b2aa_1_0002ec48;
  *(undefined ***)(param_1 + 0xc) = &PTR_LAB_0001b2a4_1_0002ec20;
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  piVar3 = *(int **)(param_1 + 200);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 + -1 == 0) {
      if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xcc) + 4))();
      }
      *(undefined4 *)(param_1 + 0xcc) = 0;
      if (*(void **)(param_1 + 200) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 200),4);
      }
    }
  }
  FUN_00018886(param_1 + 0xc4);
  FUN_00018060(param_1 + 0xa8);
  FUN_00018060(param_1 + 0x8c);
  *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_00019c50(param_1 + 0x74,*(undefined4 *)(param_1 + 0x7c));
  FUN_000170c2(param_1 + 0x5c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  android::BBinder::~BBinder(param_1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0xd8));
  return param_1;
}
