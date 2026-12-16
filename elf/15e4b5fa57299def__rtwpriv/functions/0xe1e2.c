// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_00013778、FUN_0000fe34、FUN_00012b92、FUN_00009e02，使用字符串 "/proc/self/maps"，并访问全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_0000e1e2
// 地址：0xe1e2
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e1e2(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_43c [4];
  undefined4 local_438;
  int local_434 [2];
  undefined1 auStack_42c [1024];
  int local_2c;

  if (-1 < *param_1) {
    *param_2 = param_1[1];
    *param_3 = param_1[2];
    return 0;
  }
  local_2c = DAT_0003d7a8;
  puVar1 = (undefined4 *)FUN_00009138();
  uVar6 = *puVar1;
  iVar2 = FUN_00013778(3,local_434);
  if (iVar2 != -1) {
    if (local_434[0] == -1) {
      local_434[0] = 0x800000;
    }
    iVar2 = FUN_0000fe34("/proc/self/maps",&DAT_00032b06);
    if (iVar2 != 0) {
      do {
        iVar4 = FUN_00012b92(auStack_42c,0x400,iVar2);
        if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00009e02("No [stack] line found in /proc/self/maps!");
        }
        uVar3 = FUN_0000d37c(auStack_42c,0x400);
      } while (((uVar3 < 9) ||
               (iVar4 = FUN_00020194(auStack_42c + (uVar3 - 9)," [stack]\n",9), iVar4 != 0)) ||
              (iVar4 = FUN_0000aa10(auStack_42c,"%x-%x",auStack_43c,&local_438), iVar4 != 2));
      *param_3 = local_434[0];
      *param_2 = local_438 - local_434[0];
      FUN_0000fdac(iVar2);
      uVar5 = 0;
      goto LAB_0000e10a;
    }
  }
  uVar5 = *puVar1;
LAB_0000e10a:
  *puVar1 = uVar6;
  if (local_2c != DAT_0003d7a8) {
    uVar5 = FUN_0000d1dc(uVar5);
  }
  return uVar5;
}
