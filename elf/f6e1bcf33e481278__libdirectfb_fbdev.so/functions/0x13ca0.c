// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_core_is_master、FUN_00013b8c、__errno_location、dfb_core_world、fusion_is_shared，操作全局量 LAB_00013cee，根据条件分支处理，返回处理结果。
// 名称：FUN_00013ca0
// 地址：0x13ca0
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_00013ca0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int local_28;
  int local_24;

  iVar4 = *dfb_fbdev;
  iVar1 = dfb_core_is_master(dfb_fbdev[1]);
  if (iVar1 != 0) {
    FUN_00013b8c(1,param_1,param_2,0,0,&local_28);
    piVar3 = __errno_location();
    *piVar3 = local_28;
    return -(uint)(local_28 != 0);
  }
  if (param_2 != 0) {
    uVar2 = dfb_core_world(dfb_fbdev[1]);
    iVar1 = fusion_is_shared(uVar2,param_2);
    if (iVar1 == 0) {
      iVar1 = fusion_shmalloc(*(undefined4 *)(iVar4 + 0x260),param_3);
      if (iVar1 == 0) {
        piVar3 = __errno_location();
        *piVar3 = 0xc;
        return -1;
      }
      (*direct_memcpy)(iVar1,param_2,param_3);
      local_28 = fusion_call_execute(iVar4 + 0x22c,0,param_1,iVar1,&local_24);
      (*direct_memcpy)(param_2,iVar1,param_3);
      fusion_shfree(*(undefined4 *)(iVar4 + 0x260),iVar1);
      goto LAB_00013cee;
    }
  }
  fusion_call_execute(iVar4 + 0x22c,0,param_1,param_2,&local_24);
LAB_00013cee:
  piVar3 = __errno_location();
  *piVar3 = local_24;
  return -(uint)(local_24 != 0);
}
