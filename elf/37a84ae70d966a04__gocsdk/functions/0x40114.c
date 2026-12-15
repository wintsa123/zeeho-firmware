// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00040114
// 地址：0x40114
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040200) */

void FUN_00040114(undefined4 param_1,int param_2,undefined4 param_3,int param_4,char param_5,
                 undefined4 param_6,short param_7,short param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_2 + param_4 * 2;
  iVar3 = (int)param_7;
  uVar1 = param_2 + (iVar3 >> 7) * 2;
  if (param_5 == '\0') {
    if ((param_8 == 1) && (uVar2 = uVar2 - 2, iVar3 == 0)) {
      uVar1 = uVar1 + 0x200;
    }
    for (; uVar1 < uVar2; uVar1 = uVar1 + 0x200) {
    }
  }
  else {
    if ((param_8 == 1) && (uVar2 = uVar2 - 2, iVar3 == 0)) {
      uVar1 = uVar1 + 0x200;
    }
    if (uVar1 < uVar2) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 0x200;
      } while (iVar3 != (~uVar1 + uVar2 & 0xfffffe00) + 0x200);
    }
  }
  return;
}
