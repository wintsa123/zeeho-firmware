// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003b88a、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c2e2
// 地址：0x3c2e2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c2e2(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;

  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar1 + 4, param_2 != puVar6) {
      bVar7 = param_1[1] <= puVar1[5];
      if (puVar1[5] == param_1[1]) {
        bVar7 = *param_1 <= *puVar6;
      }
      if (bVar7) {
        FUN_0003b88a(puVar6);
        puVar1 = puVar6;
      }
      else {
        uVar2 = *puVar6;
        uVar3 = puVar1[5];
        uVar4 = puVar1[6];
        uVar5 = puVar1[7];
        if (param_1 != puVar6) {
          memmove(param_1 + 4,param_1,(int)puVar6 - (int)param_1);
        }
        *param_1 = uVar2;
        param_1[1] = uVar3;
        param_1[2] = uVar4;
        param_1[3] = uVar5;
        puVar1 = puVar6;
      }
    }
  }
  return;
}
