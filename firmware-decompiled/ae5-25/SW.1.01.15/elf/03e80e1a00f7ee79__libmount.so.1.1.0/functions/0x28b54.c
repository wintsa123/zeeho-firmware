// 功能：实现 mnt_context_get_mtab：查询、读取或获取所需数据；调用 mnt_context_switch_target_ns、FUN_00028520、mnt_new_table、mnt_table_set_parser_errcb、FUN_00022578，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00028b94，根据条件分支处理。
// 名称：mnt_context_get_mtab
// 地址：0x28b54
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_mtab(int param_1,undefined4 *param_2)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return -0x16;
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar3 = mnt_context_switch_target_ns();
    if (iVar3 == 0) {
      return -0x1391;
    }
    FUN_00028520(param_1,0);
    iVar2 = mnt_new_table();
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0xc;
      goto LAB_00028b94;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      mnt_table_set_parser_errcb();
      iVar2 = *(int *)(param_1 + 0x1c);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_00022578(iVar2,*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
      iVar2 = *(int *)(param_1 + 0x1c);
    }
    uVar1 = mnt_context_get_cache(param_1);
    mnt_table_set_cache(iVar2,uVar1);
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar2 = mnt_table_parse_mtab(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x60));
    }
    else {
      iVar2 = FUN_00022698();
    }
    if (iVar2 != 0) goto LAB_00028b94;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
  }
  param0 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    uVar1 = mnt_table_get_nents(*(undefined4 *)(param_1 + 0x1c));
    FUN_000264f4(param_1,"mtab requested [nents=%d]",uVar1);
  }
  iVar2 = 0;
  if (iVar3 == 0) {
    return 0;
  }
LAB_00028b94:
  iVar3 = mnt_context_switch_ns(param_1,iVar3);
  if (iVar3 == 0) {
    return -0x1391;
  }
  return iVar2;
}
