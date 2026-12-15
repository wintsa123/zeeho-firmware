// 功能：优先从数据库连接内存池取空闲块，更新命中和峰值统计，不适用时转到普通分配器。
// 名称：FUN_0001d5c0
// 地址：0x1d5c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d5c0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  bool bVar4;

  if (*(int *)(param_1 + 0x100) == 0) {
    bVar4 = param_4 == 0;
    if (param_4 == 0) {
      bVar4 = param_3 <= *(ushort *)(param_1 + 0x104);
    }
    if (bVar4) {
      puVar1 = *(undefined4 **)(param_1 + 0x11c);
      if (puVar1 != (undefined4 *)0x0) {
        uVar3 = *puVar1;
        iVar2 = *(int *)(param_1 + 0x108) + 1;
        *(int *)(param_1 + 0x108) = iVar2;
        *(undefined4 *)(param_1 + 0x11c) = uVar3;
        *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
        if (*(int *)(param_1 + 0x10c) < iVar2) {
          *(int *)(param_1 + 0x10c) = iVar2;
          return puVar1;
        }
        return puVar1;
      }
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
    }
    else {
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    }
  }
  else if (*(char *)(param_1 + 0x45) != '\0') {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_0001c430(param_3,param_4,param_3,param_4,unaff_r4);
  if ((puVar1 == (undefined4 *)0x0) && ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0)) {
    FUN_0001d574(param_1);
    return extraout_r1;
  }
  return puVar1;
}
