// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00038f4c
// 地址：0x38f4c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00038f4c(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  if (((byte)param_1[0x26] != 0) && ((byte)param_2[0x26] != 0)) {
    uVar5 = 0;
    puVar4 = param_1;
    do {
      uVar3 = puVar4[1];
      uVar1 = 0;
      puVar2 = param_2 + 2;
      do {
        uVar1 = uVar1 + 1;
        if ((((uVar3 == puVar2[-1]) && (uVar3 <= *param_1)) && (uVar3 <= *param_2)) &&
           ((*param_1 + param_1[0x25] < uVar3 + puVar4[2] &&
            (*param_2 + param_2[0x25] < *puVar2 + uVar3)))) {
          return 1;
        }
        puVar2 = puVar2 + 8;
      } while (uVar1 < (byte)param_2[0x26]);
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 8;
    } while (uVar5 < (byte)param_1[0x26]);
  }
  return 0;
}
