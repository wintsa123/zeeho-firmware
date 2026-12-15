// 功能：实现 __system_property_find：查询、读取或获取所需数据；调用 FUN_421855f4、strlen、FUN_421856da、memcmp，操作全局量 DAT_421982dc，根据条件分支处理，包含循环遍历。
// 名称：__system_property_find
// 地址：0x42185a04
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __system_property_find(char *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;

  piVar1 = _DAT_843305b0;
  if (DAT_421982dc == '\0') {
    uVar2 = FUN_421855f4(0);
    sVar3 = strlen(param_1);
    pvVar4 = (void *)FUN_421856da(uVar2,param_1,sVar3 & 0xff,0,0,0);
    return pvVar4;
  }
  sVar3 = strlen(param_1);
  iVar6 = *piVar1;
  puVar7 = (uint *)(piVar1 + 4);
  if (sVar3 - 1 < 0x3f) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      if (sVar3 == *puVar7 >> 0x18) {
        pvVar4 = (void *)((*puVar7 & 0xffffff) + (int)piVar1);
        iVar5 = memcmp(param_1,pvVar4,sVar3);
        if (iVar5 == 0) {
          return pvVar4;
        }
      }
      puVar7 = puVar7 + 1;
    }
  }
  return (void *)0x0;
}
