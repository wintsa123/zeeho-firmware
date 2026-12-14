// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mnt_context_switch_target_ns、mnt_context_is_nocanonicalize、FUN_000249a0、mnt_context_get_cache、mnt_resolve_path，操作全局量 LAB_00026660_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00028c6c
// 地址：0x28c6c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028c6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *__ptr;
  undefined1 auStack_88 [16];
  uint local_78;

  iVar1 = mnt_context_switch_target_ns();
  if (iVar1 != 0) {
    iVar2 = mnt_context_is_nocanonicalize(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_000249a0(param_3,auStack_88);
      if ((iVar2 == 0) && ((local_78 & 0xf000) == 0x4000)) {
        iVar2 = mnt_context_get_cache(param_1);
        __ptr = (void *)mnt_resolve_path(param_3,iVar2);
        if (__ptr != (void *)0x0) {
          FUN_00026ca8(param_1,&LAB_00026660_1,__ptr);
          uVar3 = mnt_context_get_mtab(param_1,param_2);
          FUN_00026ca8(param_1,0,0);
          iVar1 = mnt_context_switch_ns(param_1,iVar1);
          if (iVar1 == 0) {
            return 0xffffec6f;
          }
          if (iVar2 == 0) {
            free(__ptr);
            return uVar3;
          }
          return uVar3;
        }
      }
    }
    else {
      FUN_00026ca8(param_1,&LAB_00026660_1,param_3);
    }
    uVar3 = mnt_context_get_mtab(param_1,param_2);
    FUN_00026ca8(param_1,0);
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return uVar3;
    }
  }
  return 0xffffec6f;
}
