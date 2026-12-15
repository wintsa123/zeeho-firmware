// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de30、FUN_0002de4a、FUN_0005f732、FUN_00094010、FUN_0002dd30，使用字符串 "dsa_ossl.c"，并访问全局量 LAB_0006afea，根据条件分支处理。
// 名称：FUN_0006ae3a
// 地址：0x6ae3a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006ae3a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_58;
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [20];
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_24 = 0;
  local_28 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 3;
  local_20 = (undefined4 *)0x0;
  FUN_0002de30(auStack_3c);
  FUN_0002de30(auStack_50);
  if (((*(int *)(param_3 + 0xc) == 0) || (*(int *)(param_3 + 0x10) == 0)) ||
     (*(int *)(param_3 + 0x14) == 0)) {
    local_1c = 0x65;
  }
  else {
    local_14 = FUN_0002de4a();
    if ((local_14 != 0) && (local_18 = FUN_0005f732(), local_18 != 0)) {
      if ((*(int *)(param_3 + 0x20) == 0) || (*(int *)(param_3 + 0x24) == 0)) {
        iVar1 = FUN_00094010(param_3,local_18,&local_24,&local_28);
        if (iVar1 == 0) goto LAB_0006afea;
      }
      else {
        local_24 = *(int *)(param_3 + 0x20);
        *(undefined4 *)(param_3 + 0x20) = 0;
        local_28 = *(undefined4 *)(param_3 + 0x24);
        *(undefined4 *)(param_3 + 0x24) = 0;
      }
      iVar2 = FUN_0002dd30(*(undefined4 *)(param_3 + 0x10));
      iVar1 = iVar2 + 0xe;
      if (-1 < iVar2 + 7) {
        iVar1 = iVar2 + 7;
      }
      local_58 = param_2;
      if (iVar1 >> 3 < param_2) {
        iVar1 = FUN_0002dd30(*(undefined4 *)(param_3 + 0x10));
        local_58 = iVar1 + 0xe;
        if (-1 < iVar1 + 7) {
          local_58 = iVar1 + 7;
        }
        local_58 = local_58 >> 3;
      }
      iVar1 = FUN_0002e358(param_1,local_58,auStack_3c);
      if ((((iVar1 != 0) &&
           (iVar1 = FUN_0008a4c4(auStack_50,*(undefined4 *)(param_3 + 0x1c),local_28,
                                 *(undefined4 *)(param_3 + 0x10),local_18), iVar1 != 0)) &&
          ((iVar1 = FUN_0002d698(local_14,auStack_50,auStack_3c), iVar1 != 0 &&
           (((iVar1 = FUN_0002e584(local_14,*(undefined4 *)(param_3 + 0x10)), iVar1 < 1 ||
             (iVar1 = FUN_0002da22(local_14,local_14,*(undefined4 *)(param_3 + 0x10)), iVar1 != 0))
            && (iVar1 = FUN_0008a4c4(local_14,local_14,local_24,*(undefined4 *)(param_3 + 0x10),
                                     local_18), iVar1 != 0)))))) &&
         (local_20 = (undefined4 *)FUN_0006ac9a(), local_20 != (undefined4 *)0x0)) {
        *local_20 = local_28;
        local_20[1] = local_14;
      }
    }
  }
LAB_0006afea:
  if (local_20 == (undefined4 *)0x0) {
    FUN_00020326(10,0x70,local_1c,"dsa_ossl.c",0xbe);
    FUN_0002ddd4(local_28);
    FUN_0002ddd4(local_14);
  }
  if (local_18 != 0) {
    FUN_0005f798(local_18);
  }
  FUN_0002dd6e(auStack_3c);
  FUN_0002dd6e(auStack_50);
  if (local_24 != 0) {
    FUN_0002dd6e(local_24);
  }
  return local_20;
}
