// 功能：实现 thunk_FUN_42020fa4：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffdf。
// 名称：thunk_FUN_42020fa4
// 地址：0x420210a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte * thunk_FUN_42020fa4(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;

  if (param_3 <= param_1[1] - param_2 && (param_3 < 0x100 && param_3 != 0)) {
    iVar4 = *param_1 + param_2;
    uVar2 = (uint)*(byte *)(*param_1 + param_2);
    pbVar6 = (byte *)(iVar4 + param_3);
    if (uVar2 != 0x2e) {
      pbVar1 = (byte *)((uVar2 & 0xffffffdf) - 0x41);
      bVar9 = 0x5e < uVar2;
      bVar7 = uVar2 != 0x5f;
      if (bVar7) {
        bVar9 = (byte *)0x18 < pbVar1;
      }
      bVar8 = pbVar1 != (byte *)0x19;
      if (bVar9 && (bVar7 && bVar8)) {
        pbVar1 = (byte *)0x1;
      }
      if (!bVar9 || (!bVar7 || !bVar8)) {
        pbVar1 = (byte *)0x0;
      }
      if (!bVar9 || (!bVar7 || !bVar8)) {
        pbVar3 = (byte *)(iVar4 + 1);
        if (pbVar6 == pbVar3) {
          return pbVar1;
        }
        do {
          uVar2 = (uint)*pbVar3;
          uVar5 = (uVar2 & 0xffffffdf) - 0x41;
          if (uVar2 == 0x2e) {
            if (pbVar6 == pbVar3 + 1) {
              return (byte *)0x0;
            }
            uVar2 = (uint)pbVar3[1];
            uVar5 = (uVar2 & 0xffffffdf) - 0x41;
            bVar9 = 0x5e < uVar2;
            if (uVar2 != 0x5f) {
              bVar9 = 0x18 < uVar5;
            }
            pbVar1 = pbVar3;
            pbVar3 = pbVar3 + 1;
            if (bVar9 && (uVar2 != 0x5f && uVar5 != 0x19)) {
              return (byte *)0x0;
            }
          }
          else {
            bVar7 = 0x18 < uVar5;
            bVar9 = uVar5 == 0x19;
            if (0x19 < uVar5) {
              bVar7 = 8 < uVar2 - 0x30;
              bVar9 = uVar2 - 0x30 == 9;
            }
            if ((bVar7 && !bVar9) && (uVar2 != 0x5f)) {
              return (byte *)0x0;
            }
          }
          pbVar3 = pbVar3 + 1;
          if (pbVar6 == pbVar3) {
            return (byte *)(uint)(pbVar1 != (byte *)0x0);
          }
        } while( true );
      }
    }
  }
  return (byte *)0x0;
}
