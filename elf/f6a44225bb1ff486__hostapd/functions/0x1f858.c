// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00027018、FUN_00026d98、FUN_0001ef58、FUN_0001ef86，使用字符串 "Reload interface %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f858
// 地址：0x1f858
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f858(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = 0;
  FUN_000337a0(2,"Reload interface %s",*(undefined4 *)**(undefined4 **)(param_1 + 0xc),
               (undefined4 *)**(undefined4 **)(param_1 + 0xc),param_4);
  while( true ) {
    if (*(uint *)(param_1 + 0x24) <= uVar3) break;
    iVar1 = uVar3 * 4;
    uVar3 = uVar3 + 1;
    FUN_00027018(*(undefined4 *)(**(int **)(param_1 + 0xc) + iVar1),1);
  }
  iVar1 = FUN_00026d98(*(int **)(param_1 + 0xc),1);
  if (iVar1 < 0) {
    FUN_000337a0(5,"Updated configuration is invalid");
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0001ef58(param_1);
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x24); uVar3 = uVar3 + 1) {
      FUN_0001ef86(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar3 * 4));
    }
    uVar2 = 0;
  }
  return uVar2;
}
