// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8、FUN_00079714，使用字符串 "WPS: Invalidating used wildcard PIN"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00079768
// 地址：0x79768
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00079768(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x2c);
  while( true ) {
    if (puVar3 == (undefined4 *)(param_1 + 0x2c)) {
      return 0xffffffff;
    }
    iVar1 = memcmp(puVar3 + 2,param_2,0x10);
    if (iVar1 == 0) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar3[6] == 3) {
    FUN_000204c8(2,"WPS: Invalidating used wildcard PIN");
    uVar2 = FUN_00079714(param_1,param_2);
    return uVar2;
  }
  puVar3[9] = puVar3[9] & 0xfffffffe;
  return 0;
}
