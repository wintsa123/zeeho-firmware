// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b418，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b4c4
// 地址：0x3b4c4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

short FUN_0003b4c4(int param_1,uint *param_2)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;

  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar8 = *param_2 + 1;
  do {
    if (0xffff < uVar8) {
      *param_2 = 0;
      return 0;
    }
    puVar2 = (undefined1 *)FUN_0003b418(uVar9,uVar8);
    uVar4 = uVar8;
    if ((puVar2 != (undefined1 *)0x0) && (uVar6 = (uint)CONCAT11(puVar2[6],puVar2[7]), uVar6 != 0))
    {
      uVar3 = uVar8 & 0xff;
      uVar5 = (uint)CONCAT11(*puVar2,puVar2[1]);
      if (uVar3 < uVar5) {
        uVar8 = uVar5 + (uVar8 & 0xffffff00);
        uVar4 = uVar3;
      }
      else {
        uVar4 = uVar3 - uVar5;
      }
      if (uVar3 < uVar5) {
        uVar4 = 0;
      }
      else {
        uVar6 = uVar6 + uVar4 * 2;
      }
      if (uVar4 < CONCAT11(puVar2[2],puVar2[3])) {
        uVar4 = (CONCAT11(puVar2[2],puVar2[3]) + uVar8) - uVar4;
        puVar7 = puVar2 + uVar6 + 6;
        do {
          sVar1 = CONCAT11(*puVar7,puVar7[1]) + CONCAT11(puVar2[4],puVar2[5]);
          if ((CONCAT11(*puVar7,puVar7[1]) != 0) && (sVar1 != 0)) {
            *param_2 = uVar8;
            return sVar1;
          }
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 2;
        } while (uVar8 != uVar4);
      }
      else {
        uVar4 = uVar8;
      }
    }
    uVar8 = (uVar4 & 0xffffff00) + 0x100;
  } while( true );
}
