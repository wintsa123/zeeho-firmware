// 功能：实现 dm_acl_clear_conn_cache：清理、释放相关资源或注销对象；调用 block、FUN_002681c0、CsrPmemFree、__stack_chk_fail、DM_SendBDADDRCommandComplete，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_clear_conn_cache
// 地址：0x268250
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00260320) */

void dm_acl_clear_conn_cache(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_002681c0(param_1 + 4);
  piVar3 = (int *)*piVar2;
  uVar5 = 0xc;
  uVar4 = 0;
  if (piVar3 != (int *)0x0) {
    *piVar2 = *piVar3;
    uVar4 = CsrPmemFree(piVar3,0xc);
    uVar5 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4,uVar5);
  }
  DM_SendBDADDRCommandComplete(0x344,uVar5,0);
  return;
}
