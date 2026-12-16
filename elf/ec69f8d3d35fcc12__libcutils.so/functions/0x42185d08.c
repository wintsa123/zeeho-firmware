// 功能：实现 __system_property_foreach：处理相关业务逻辑；调用 FUN_4218563a，操作全局量 DAT_421982dc，根据条件分支处理，包含循环遍历。
// 名称：__system_property_foreach
// 地址：0x42185d08
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_foreach(code *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;

  puVar1 = _DAT_843305b0;
  if (DAT_421982dc == '\0') {
    uVar2 = FUN_4218563a(0,param_1,param_2);
    return uVar2;
  }
  puVar4 = _DAT_843305b0 + 4;
  for (uVar3 = 0; uVar3 < *puVar1; uVar3 = uVar3 + 1) {
    (*param_1)((*puVar4 & 0xffffff) + (int)puVar1,param_2);
    puVar4 = puVar4 + 1;
  }
  return 0;
}
