// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002681c0、CsrPmemAlloc、dm_acl_update_cache、__stack_chk_fail，操作全局量 LAB_00268344、DAT_0047f39c，根据条件分支处理。
// 名称：FUN_00268310
// 地址：0x268310
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00268310(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_002681c0(param_2,&__DT_PLTGOT);
  if (*piVar2 == 0) {
    puVar4 = (undefined4 *)CsrPmemAlloc(0x14);
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = 7;
      goto LAB_00268344;
    }
    param_1 = 3;
    *puVar4 = DAT_0047f39c;
    uVar3 = param_2[1];
    DAT_0047f39c = puVar4;
    puVar4[1] = *param_2;
    puVar4[2] = uVar3;
  }
  dm_acl_update_cache(param_1,param_2,param_3,param_4);
  uVar3 = 0;
LAB_00268344:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
