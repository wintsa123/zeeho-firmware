// 功能：加载 ptrace_context。
// 名称：load_ptrace_context
// 地址：0x11d18
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

int * load_ptrace_context(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_24;
  undefined4 uStack_20;

  uVar6 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  piVar1 = calloc(1,4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)load_map_info_list(param_1);
    *piVar1 = (int)piVar2;
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((((*(char *)((int)piVar2 + 0xe) != '\0') && (*(char *)(piVar2 + 3) != '\0')) &&
          (iVar3 = try_get_word_ptrace(param_1,piVar2[1],&local_24,*(char *)(piVar2 + 3),uVar6),
          iVar3 != 0)) &&
         ((local_24 == 0x464c457f && (pvVar4 = calloc(1,0xc), pvVar4 != (void *)0x0)))) {
        piVar2[4] = (int)pvVar4;
        if (*(char *)(piVar2 + 5) != '\0') {
          uVar5 = load_symbol_table(piVar2 + 5);
          *(undefined4 *)((int)pvVar4 + 8) = uVar5;
        }
        load_ptrace_map_info_data_arch(param_1,piVar2,pvVar4);
      }
    }
  }
  return piVar1;
}
