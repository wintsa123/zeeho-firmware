// 功能：实现 dm_sm_remove_device：清理、释放相关资源或注销对象；调用 FUN_0025dcec、CsrPmemFree、FUN_0025db38、__stack_chk_fail，操作全局量 LAB_0025e0ea，根据条件分支处理，包含循环遍历。
// 名称：dm_sm_remove_device
// 地址：0x25e09c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_remove_device(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_0025dcec();
  iVar5 = *piVar2;
  if (iVar5 != 0) {
    if (param_3 << 0x1f < 0) {
      puVar3 = *(undefined4 **)(iVar5 + 0x30);
      while (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar5 + 0x30) = *puVar3;
        CsrPmemFree();
        puVar3 = *(undefined4 **)(iVar5 + 0x30);
      }
    }
    if ((param_2 == 0) || ((int)((uint)*(ushort *)(*piVar2 + 0x10) << 0x1f) < 0)) {
      FUN_0025db38(piVar2,param_3);
      uVar4 = 1;
      goto LAB_0025e0ea;
    }
  }
  uVar4 = 0;
LAB_0025e0ea:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
