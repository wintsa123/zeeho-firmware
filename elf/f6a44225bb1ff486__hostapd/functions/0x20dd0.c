// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000338a0、FUN_00020d94、FUN_0001f678、FUN_0001f402、FUN_0001ee4c，使用字符串 "AP-DISABLED"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020dd0
// 地址：0x20dd0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020dd0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 != 0) {
    if (*(code **)(param_1 + 0x550) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00020de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x550))();
      return uVar1;
    }
    if (*(int *)(**(int **)(param_1 + 0x28) + 0x520) != 0) {
      FUN_000338a0(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,"AP-DISABLED ");
      uVar1 = *(undefined4 *)(**(int **)(param_1 + 0x28) + 0x51c);
      uVar3 = *(undefined4 *)(**(int **)(param_1 + 0x28) + 0x520);
      *(byte *)(param_1 + 0x2c) =
           *(byte *)(param_1 + 0x2c) & 0xfb | (byte)((*(uint *)(param_1 + 0x438) >> 0xc & 1) << 2);
      for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x24); uVar2 = uVar2 + 1) {
        FUN_00020d94(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar2 * 4));
      }
      for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x24); uVar2 = uVar2 + 1) {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x28) + uVar2 * 4);
        FUN_0001f678(uVar4);
        FUN_0001f402(uVar4);
      }
      FUN_0001ee4c(uVar1,uVar3,param_1);
      FUN_0001f588(param_1);
      FUN_000337a0(2,"Interface %s disabled",*(undefined4 *)(**(int **)(param_1 + 0x28) + 8));
      FUN_0001f8e0(param_1,1);
      return 0;
    }
    FUN_000337a0(3,"Interface %s already disabled",*(undefined4 *)**(undefined4 **)(param_1 + 0xc));
  }
  return 0xffffffff;
}
