// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019bd0
// 地址：0x19bd0
// 组件：as_server
// 反编译器：Ghidra 12.2

uint FUN_00019bd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__s2;

  uVar7 = param_1 + 4;
  if (*(uint *)(param_1 + 8) == 0) {
    return uVar7;
  }
  uVar5 = param_2[1];
  __s2 = (void *)*param_2;
  uVar2 = *(uint *)(param_1 + 8);
  uVar6 = uVar7;
  do {
    uVar4 = *(uint *)(uVar2 + 0x14);
    uVar3 = uVar4;
    if (uVar5 <= uVar4) {
      uVar3 = uVar5;
    }
    if ((uVar3 == 0) || (iVar1 = memcmp(*(void **)(uVar2 + 0x10),__s2,uVar3), iVar1 == 0)) {
      iVar1 = uVar4 - uVar5;
    }
    if (iVar1 < 0) {
      uVar3 = *(uint *)(uVar2 + 0xc);
    }
    else {
      uVar3 = *(uint *)(uVar2 + 8);
      uVar6 = uVar2;
    }
    uVar2 = uVar3;
  } while (uVar3 != 0);
  if (uVar7 != uVar6) {
    uVar3 = *(uint *)(uVar6 + 0x14);
    uVar2 = uVar5;
    if (uVar3 <= uVar5) {
      uVar2 = uVar3;
    }
    if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(uVar6 + 0x10),uVar2), iVar1 == 0)) {
      iVar1 = uVar5 - uVar3;
    }
    uVar6 = uVar6 & ~(iVar1 >> 0x20);
    if (iVar1 < 0) {
      uVar6 = uVar7;
    }
  }
  return uVar6;
}
