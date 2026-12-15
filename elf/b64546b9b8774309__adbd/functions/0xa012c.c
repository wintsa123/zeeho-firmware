// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a005e、FUN_00040112、FUN_00040136、FUN_000454f2、FUN_00020326，使用字符串 "cms_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a012c
// 地址：0xa012c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a012c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;

  puVar1 = (undefined4 *)FUN_000a005e(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    for (local_c = 0; iVar3 = FUN_00040112(*puVar1), local_c < iVar3; local_c = local_c + 1) {
      piVar2 = (int *)FUN_00040136(*puVar1,local_c);
      if ((*piVar2 == 0) && (iVar3 = FUN_000454f2(piVar2[1],param_2), iVar3 == 0)) {
        FUN_00020326(0x2e,0xa4,0xaf,"cms_lib.c",0x1e0);
        return 0;
      }
    }
    puVar1 = (undefined4 *)FUN_000a00ae(param_1);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = param_2;
      uVar4 = 1;
    }
  }
  return uVar4;
}
