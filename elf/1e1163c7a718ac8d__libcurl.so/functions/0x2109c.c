// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046470、FUN_0002bc28，操作全局量 DAT_00075870、PTR_LAB_000351f4_1_00074728，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002109c
// 地址：0x2109c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0002109c(int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,undefined4 param_6
            )

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int local_2c;

  uVar1 = param_4;
  if (param_4 < 0x7a1201) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x7a1201) {
    iVar8 = (param_2 + param_4) * 2;
    puVar3 = (undefined1 *)(*DAT_00075870)(iVar8 + 1);
    if (puVar3 != (undefined1 *)0x0) {
      if (param_2 == 0) {
        local_2c = 0;
      }
      else {
        local_2c = param_2 * 2;
        puVar6 = (undefined1 *)(param_1 + -1);
        puVar5 = puVar3;
        do {
          puVar6 = puVar6 + 1;
          puVar7 = puVar5 + 2;
          uVar2 = FUN_00046470(*puVar6);
          puVar5[1] = 0;
          *puVar5 = uVar2;
          puVar5 = puVar7;
        } while (puVar7 != puVar3 + local_2c);
      }
      if (param_4 != 0) {
        puVar6 = (undefined1 *)(param_3 + -1);
        puVar5 = puVar3 + local_2c;
        do {
          puVar6 = puVar6 + 1;
          uVar2 = *puVar6;
          puVar7 = puVar5 + 2;
          puVar5[1] = 0;
          *puVar5 = uVar2;
          puVar5 = puVar7;
        } while (puVar7 != puVar3 + local_2c + param_4 * 2);
      }
      uVar4 = FUN_0002bc28(&PTR_LAB_000351f4_1_00074728,param_5,0x10,puVar3,iVar8,param_6);
      (*DAT_00075874)(puVar3);
      return uVar4;
    }
  }
  return 0x1b;
}
