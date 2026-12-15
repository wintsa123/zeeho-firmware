// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e2f2、FUN_0008cb74、FUN_0002e0ee，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0008d15c
// 地址：0x8d15c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008d15c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;

  local_24 = 0;
  FUN_0005f7c8(param_4);
  local_14 = (undefined4 *)FUN_0005f884(param_4);
  puVar1 = (undefined4 *)FUN_0005f884(param_4);
  local_1c = (undefined4 *)FUN_0005f884(param_4);
  puVar2 = (undefined4 *)FUN_0005f884(param_4);
  if ((((puVar2 != (undefined4 *)0x0) && (iVar3 = FUN_0002e2f2(local_14,1), iVar3 != 0)) &&
      (iVar3 = FUN_0008cb74(local_1c,param_2,param_3), iVar3 != 0)) &&
     (iVar3 = FUN_0002e0ee(puVar2,param_3), iVar3 != 0)) {
    iVar3 = local_1c[1];
    while (iVar3 != 0) {
      if (((int)local_1c[1] < 1) || ((*(uint *)*local_1c & 1) == 0)) {
        if (((local_1c[1] == 0) || (iVar3 = FUN_0002f3d0(local_1c,local_1c), iVar3 == 0)) ||
           (((0 < (int)local_14[1] && ((*(uint *)*local_14 & 1) != 0)) &&
            (iVar3 = FUN_0008c6c2(local_14,local_14,param_3), iVar3 == 0)))) break;
        iVar3 = FUN_0002f3d0(local_14,local_14);
      }
      else {
        if ((local_1c[1] == 1) && (*(int *)*local_1c == 1)) {
          iVar3 = FUN_0002e0ee(param_1,local_14);
          if (iVar3 != 0) {
            local_24 = 1;
          }
          break;
        }
        iVar3 = FUN_0002dd30(local_1c);
        iVar4 = FUN_0002dd30(puVar2);
        local_20 = puVar2;
        local_18 = puVar1;
        if (iVar3 < iVar4) {
          local_20 = local_1c;
          local_1c = puVar2;
          local_18 = local_14;
          local_14 = puVar1;
        }
        iVar3 = FUN_0008c6c2(local_1c,local_1c,local_20);
        if (iVar3 == 0) break;
        iVar3 = FUN_0008c6c2(local_14,local_14,local_18);
        puVar1 = local_18;
        puVar2 = local_20;
      }
    }
  }
  FUN_0005f82e(param_4);
  return local_24;
}
