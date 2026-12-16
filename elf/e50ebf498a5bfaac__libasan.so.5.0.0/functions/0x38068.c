// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f5c4、FUN_0002edc4、FUN_0002f33c、FUN_0002f374、FUN_0002f334，操作全局量 LAB_000380f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038068
// 地址：0x38068
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00038068(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar5;
  int *piVar4;
  undefined4 local_30;
  int *local_2c;
  uint uStack_28;

  local_30 = FUN_0002f5c4();
  iVar1 = FUN_0002edc4(&local_30);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_5 == '\0') {
    iVar1 = FUN_0002f33c(&local_30);
    if (iVar1 == 0xffffff) {
      return 0;
    }
    FUN_0002f374(&local_2c,&local_30);
    if (param_4 != (undefined4 *)0x0) {
      uVar2 = FUN_0002f33c(&local_30);
      *param_4 = uVar2;
      if (param_2 == 0 || param_3 == 0) {
        return 0;
      }
      goto LAB_000380f0;
    }
  }
  else {
    iVar1 = FUN_0002f334();
    if (iVar1 == 0xffffff) {
      return 0;
    }
    FUN_0002f364(&local_2c,&local_30);
    if (param_4 != (undefined4 *)0x0) {
      uVar2 = FUN_0002f334(&local_30);
      *param_4 = uVar2;
    }
  }
  if (param_2 == 0 || param_3 == 0) {
    return 0;
  }
LAB_000380f0:
  if (0xff < param_3) {
    param_3 = 0x100;
  }
  if (uStack_28 <= param_3) {
    param_3 = uStack_28;
  }
  if (param_3 == 0) {
    return 0;
  }
  puVar3 = (uint *)(param_2 + -4);
  piVar4 = local_2c;
  do {
    piVar5 = piVar4 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *piVar4 - 3U & 0xfffffffe;
    piVar4 = piVar5;
  } while (piVar5 != local_2c + param_3);
  return param_3;
}
