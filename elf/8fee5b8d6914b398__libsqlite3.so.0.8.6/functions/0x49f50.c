// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049f00，操作全局量 LAB_00049fb8、DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049f50
// 地址：0x49f50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00049f50(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;

  iVar8 = *param_1;
  iVar1 = *(int *)(iVar8 + 0x14);
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(iVar8 + 0x10);
        uVar4 = iVar7 * 0x10;
        if (*(int *)(iVar2 + uVar4 + 4) != 0) break;
LAB_00049fb8:
        iVar7 = iVar7 + 1;
        if (iVar1 <= iVar7) {
          return;
        }
      }
      if (param_2 != (byte *)0x0) {
        pbVar5 = *(byte **)(iVar2 + uVar4);
        uVar3 = (uint)*param_2;
        uVar4 = (uint)(byte)(&DAT_000842d0)[*pbVar5];
        if (uVar4 == (byte)(&DAT_000842d0)[uVar3]) {
          pbVar6 = param_2;
          do {
            iVar2 = 0;
            if (uVar3 == 0) goto LAB_00049fc2;
            pbVar6 = pbVar6 + 1;
            uVar3 = (uint)*pbVar6;
            pbVar5 = pbVar5 + 1;
            uVar4 = (uint)(byte)(&DAT_000842d0)[*pbVar5];
          } while ((byte)(&DAT_000842d0)[uVar3] == uVar4);
        }
        goto LAB_00049fb8;
      }
LAB_00049fc2:
      FUN_00049f00(param_1,iVar7,iVar2,uVar4,param_4);
      iVar1 = *(int *)(iVar8 + 0x14);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  return;
}
