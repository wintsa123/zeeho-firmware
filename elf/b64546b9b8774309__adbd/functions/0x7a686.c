// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc74、FUN_00081d80、FUN_00040112、FUN_00040136、FUN_00079eb2，操作全局量 LAB_0007a792，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007a686
// 地址：0x7a686
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0007a686(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;

  local_c = (int *)0x0;
  local_1c = 0;
  local_10 = 0;
  local_24 = 0;
  local_1c = FUN_0003fc74();
  if (local_1c != 0) {
    if (param_2 != 0) {
      if ((param_3 == 0) || (local_10 = FUN_00081d80(param_3,param_2), local_10 == 0))
      goto LAB_0007a792;
      local_18 = 0;
      while (iVar1 = FUN_00040112(local_10), local_18 < iVar1) {
        iVar1 = FUN_00040136(local_10,local_18);
        local_20 = FUN_00079eb2(*(undefined4 *)(iVar1 + 8),param_3);
        if ((local_20 == 0) || (iVar1 = FUN_0003ffa8(local_1c,local_20), iVar1 == 0))
        goto LAB_0007a792;
        local_18 = local_18 + 1;
      }
    }
    if (param_1 == 0x11) {
      local_14 = FUN_000271a4(local_1c,&local_24);
    }
    else {
      local_14 = FUN_00027158(local_1c,&local_24);
    }
    if ((-1 < local_14) && (local_c = (int *)FUN_00026f7c(), local_c != (int *)0x0)) {
      iVar1 = FUN_000279b6(param_1);
      local_c[1] = iVar1;
      if (local_c[1] != 0) {
        *local_c = param_1;
        *(int *)(local_c[1] + 8) = local_24;
        *(int *)local_c[1] = local_14;
        local_24 = 0;
      }
    }
  }
LAB_0007a792:
  if (local_24 != 0) {
    FUN_0002a054(local_24);
  }
  if (local_1c != 0) {
    FUN_0004008a(local_1c,0x26f93);
  }
  if (local_10 != 0) {
    FUN_00081e1c(param_3,local_10);
  }
  return local_c;
}
