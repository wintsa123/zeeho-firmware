// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_0023da64
// 地址：0x23da64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023da64(int param_1,ushort *param_2,int param_3,uint param_4,int param_5,uint *param_6,
                 uint *param_7)

{
  undefined2 *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = (uint)(ushort)*param_6;
  if (param_5 < 1) {
    uVar5 = *param_7 & 0xffff;
  }
  else {
    puVar6 = (ushort *)(param_3 + -2);
    puVar1 = (undefined2 *)(param_1 + -2);
    puVar2 = param_2;
    uVar4 = *param_7 & 0xffff;
    do {
      puVar3 = puVar2 + 1;
      uVar5 = (uint)*puVar2;
      uVar4 = (uVar7 + uVar5) - uVar4 & param_4;
      uVar8 = uVar5;
      if (uVar5 < uVar7) {
        if ((int)uVar5 < (int)uVar4) {
          if ((int)uVar7 <= (int)uVar4) {
            uVar4 = uVar7;
          }
          uVar8 = uVar4 & 0xffff;
        }
      }
      else if ((int)uVar4 < (int)uVar5) {
        if ((int)uVar4 < (int)uVar7) {
          uVar4 = uVar7;
        }
        uVar8 = uVar4 & 0xffff;
      }
      puVar6 = puVar6 + 1;
      uVar7 = param_4 & 0xffff & *puVar6 + uVar8;
      puVar1 = puVar1 + 1;
      *puVar1 = (short)uVar7;
      puVar2 = puVar3;
      uVar4 = uVar5;
    } while (param_2 + param_5 != puVar3);
  }
  *param_6 = uVar7;
  *param_7 = uVar5;
  return;
}
