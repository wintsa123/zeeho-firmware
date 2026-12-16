// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c396c、DAT_000c39c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000916f4
// 地址：0x916f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000916f4(uint param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar6 = 0;
  iVar8 = -1;
  iVar2 = 0;
  puVar3 = &DAT_000c396c;
  iVar1 = -1;
  uVar7 = 5000000;
  do {
    uVar4 = *puVar3;
    if (param_1 < uVar4) {
      if (uVar4 < uVar7) {
        uVar5 = puVar3[1];
        iVar1 = iVar2;
      }
      else {
        uVar5 = puVar3[1];
        uVar4 = uVar7;
      }
    }
    else {
      uVar5 = puVar3[1];
      uVar4 = uVar7;
      if (param_1 < uVar5) {
        return iVar2;
      }
    }
    puVar3 = puVar3 + 5;
    if (uVar6 < uVar5 && uVar5 <= param_1) {
      uVar6 = uVar5 - 1;
      iVar8 = iVar2;
    }
    iVar2 = iVar2 + 1;
    uVar7 = uVar4;
  } while (iVar2 != 4);
  if ((iVar8 == -1) && (param_2 != (uint *)0x0)) {
    if ((iVar1 == -1) || ((int)((&DAT_000c39c4)[iVar1 * 8] - param_1) < 0x4c4b41)) {
      *param_2 = uVar4;
      return -1;
    }
    *param_2 = uVar6;
  }
  return iVar8;
}
