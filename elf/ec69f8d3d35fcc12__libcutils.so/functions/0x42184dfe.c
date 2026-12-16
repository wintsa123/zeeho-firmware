// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，操作全局量 LAB_42184e6a、LAB_42184eb6，根据条件分支处理，包含循环遍历。
// 名称：FUN_42184dfe
// 地址：0x42184dfe
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 FUN_42184dfe(undefined4 *param_1,int param_2)

{
  ushort **ppuVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;

  pbVar5 = (byte *)*param_1;
  if (pbVar5 == (byte *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 3);
    if (uVar6 == 0) goto LAB_42184e6a;
    *(undefined1 *)(param_1 + 3) = 0;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar1)[uVar6] << 0x12)) break;
LAB_42184e6a:
      uVar6 = (uint)*pbVar5;
      pbVar5 = pbVar5 + 1;
    }
    if (uVar6 == 0x2e) {
      uVar2 = 2;
      *param_1 = pbVar5;
    }
    else {
      if (uVar6 < 0x2f) {
        if (uVar6 == 0) {
          return 0;
        }
        if (uVar6 == 0x23) {
          pbVar3 = pbVar5;
          do {
            pbVar5 = pbVar3;
            if (*pbVar5 == 0) {
              *param_1 = pbVar5;
              return 0;
            }
            pbVar3 = pbVar5 + 1;
          } while (*pbVar5 != 10);
          *param_1 = pbVar5 + 1;
          goto LAB_42184e6a;
        }
      }
      else {
        if (uVar6 == 0x7b) {
          *param_1 = pbVar5;
          return 3;
        }
        if (uVar6 == 0x7d) {
          *param_1 = pbVar5;
          return 4;
        }
      }
      pbVar3 = pbVar5;
      if (param_2 == 0) {
        while( true ) {
          pbVar4 = pbVar3;
          uVar6 = (uint)*pbVar4;
          if ((int)((uint)(*ppuVar1)[uVar6] << 0x12) < 0) goto LAB_42184eb6;
          if (uVar6 == 0x2e) break;
          pbVar3 = pbVar4 + 1;
          if (uVar6 < 0x2f) {
            if (uVar6 == 0) goto LAB_42184ebc;
          }
          else if ((uVar6 == 0x7b) || (uVar6 == 0x7d)) break;
        }
        *(byte *)(param_1 + 3) = *pbVar4;
LAB_42184eb6:
        *pbVar4 = 0;
        pbVar4 = pbVar4 + 1;
LAB_42184ebc:
        *param_1 = pbVar4;
      }
      else {
        do {
          pbVar4 = pbVar3;
          if (*pbVar4 == 0) {
            *param_1 = pbVar4;
            pbVar3 = pbVar4;
            goto LAB_42184e42;
          }
          pbVar3 = pbVar4 + 1;
        } while (*pbVar4 != 10);
        *param_1 = pbVar4 + 1;
        pbVar3 = pbVar4 + -1;
        *pbVar4 = 0;
LAB_42184e42:
        while ((pbVar5 + -1 < pbVar3 && ((int)((uint)(*ppuVar1)[*pbVar3] << 0x12) < 0))) {
          *pbVar3 = 0;
          pbVar3 = pbVar3 + -1;
        }
      }
      uVar2 = 1;
      param_1[1] = pbVar5 + -1;
    }
  }
  return uVar2;
}
