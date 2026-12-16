// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a5114，操作全局量 LAB_0012625a、LAB_00126210，根据条件分支处理，包含循环遍历。
// 名称：FUN_001261a0
// 地址：0x1261a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_001261a0(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;

  if ((param_3 & 2) == 0) {
    pbVar4 = param_1;
    if ((param_3 & 4) == 0) {
      if (0 < (int)param_2) {
        uVar5 = 0;
        while( true ) {
          bVar1 = *pbVar4;
          if (bVar1 == 0xd || bVar1 == 10) break;
          iVar3 = FUN_000a5114(bVar1,0x40);
          if (iVar3 != 0) {
            *pbVar4 = 0x20;
          }
          if (param_2 == uVar5 + 1) goto LAB_0012625a;
          uVar5 = uVar5 + 1;
          pbVar4 = pbVar4 + 1;
        }
LAB_00126210:
        *pbVar4 = 10;
        param_1[uVar5 + 1] = 0;
        return uVar5 + 1;
      }
    }
    else if (0 < (int)param_2) {
      uVar5 = 0;
      uVar7 = param_4;
      while( true ) {
        iVar3 = FUN_000a5114(*pbVar4,0x400,param_3,param_4,uVar7);
        param_3 = uVar5 + 1;
        if (iVar3 == 0) break;
        param_4 = (uint)*pbVar4;
        if (param_4 == 10 || param_4 == 0xd) goto LAB_00126210;
        if (param_2 == param_3) {
LAB_0012625a:
          param_1[param_2] = 10;
          param_1[uVar5 + 2] = 0;
          return uVar5 + 2;
        }
        uVar5 = param_3;
        pbVar4 = pbVar4 + 1;
      }
      goto LAB_001261cc;
    }
    param_3 = 1;
  }
  else {
    if ((int)param_2 < 0) {
LAB_001261c4:
      iVar3 = param_2 + 1;
      pbVar4 = param_1 + iVar3;
    }
    else {
      pbVar2 = param_1 + param_2;
      do {
        pbVar4 = pbVar2;
        if (0x20 < *pbVar4) goto LAB_001261c4;
        bVar6 = param_2 != 0;
        param_2 = param_2 - 1;
        pbVar2 = pbVar4 + -1;
      } while (bVar6);
      iVar3 = 0;
    }
    param_3 = iVar3 + 1;
  }
LAB_001261cc:
  *pbVar4 = 10;
  param_1[param_3] = 0;
  return param_3;
}
