// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41549d8e
// 地址：0x41549d8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41549d8e(char *param_1,uint param_2,short *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  if (*param_1 == '\x01') {
    if (*(short *)(param_1 + 8) != 0) {
      uVar3 = (uint)(ushort)(*(short *)(param_1 + 8) - 1);
      uVar5 = 0;
      while( true ) {
        uVar4 = uVar3 - ((int)(uVar3 - uVar5) >> 1);
        uVar7 = uVar4 & 0xffff;
        uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 4) + uVar7 * 2);
        if (param_2 == uVar6) {
          *param_3 = (short)uVar4;
          return 0;
        }
        if (param_2 < uVar6) {
          if (uVar5 == uVar7) {
            return 0xffff;
          }
          uVar4 = uVar5;
          uVar7 = uVar7 - 1 & 0xffff;
        }
        else {
          if (uVar3 == uVar7) {
            return 0xffff;
          }
          uVar4 = uVar7 + 1 & 0xffff;
          uVar7 = uVar3;
        }
        if (uVar3 <= uVar5) break;
        uVar3 = uVar7;
        uVar5 = uVar4;
      }
      return 0xffff;
    }
  }
  else {
    if (*param_1 != '\x02') {
      uVar2 = FUN_41549306(0x157f);
      return uVar2;
    }
    if (*(short *)(param_1 + 8) != 0) {
      uVar3 = (uint)(ushort)(*(short *)(param_1 + 8) - 1);
      uVar5 = 0;
      do {
        uVar4 = uVar3 - ((int)(uVar3 - uVar5) >> 1) & 0xffff;
        iVar8 = *(int *)(param_1 + 4) + uVar4 * 6;
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + uVar4 * 6);
        if (param_2 < uVar1) {
          if (uVar5 == uVar4) {
            return 0xffff;
          }
          uVar7 = uVar4 - 1 & 0xffff;
          uVar4 = uVar5;
        }
        else {
          if (param_2 <= *(ushort *)(iVar8 + 2)) {
            *param_3 = (short)param_2 + (*(short *)(iVar8 + 4) - uVar1);
            return 0;
          }
          if (uVar3 == uVar4) {
            return 0xffff;
          }
          uVar4 = uVar4 + 1 & 0xffff;
          uVar7 = uVar3;
        }
        if (uVar3 <= uVar5) {
          return 0xffff;
        }
        uVar3 = uVar7;
        uVar5 = uVar4;
      } while( true );
    }
  }
  return 0xffff;
}
