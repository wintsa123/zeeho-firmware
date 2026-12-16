// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032260，操作全局量 LAB_00032a3a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000329d0
// 地址：0x329d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000329d0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar7 = (uint)*(byte *)(param_1 + 5);
  iVar3 = *(int *)(param_1 + 0x38);
  iVar8 = *(int *)(*(int *)(param_1 + 0x34) + 0x24);
  uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar3 + uVar7 + 1),*(undefined1 *)(iVar3 + uVar7 + 2));
  uVar6 = uVar7 + 1;
  while( true ) {
    uVar2 = uVar4;
    if ((iVar8 + -3 <= (int)uVar2) || (uVar2 <= uVar6 + 3)) break;
    uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar3 + uVar2 + 2),*(undefined1 *)(iVar3 + uVar2 + 3));
    iVar5 = uVar4 - param_2;
    if (-1 < iVar5) {
      if (((uint)*(ushort *)(param_1 + 0xe) + (uint)*(ushort *)(param_1 + 0x12) * 2 <= uVar2) &&
         ((int)(uVar4 + uVar2) <= iVar8)) {
        if (iVar5 < 4) {
          iVar8 = uVar7 + 7;
          if (0x39 < *(byte *)(iVar3 + iVar8)) {
            return 0;
          }
          *(undefined2 *)(iVar3 + uVar6) = *(undefined2 *)(iVar3 + uVar2);
          *(char *)(iVar3 + iVar8) = *(char *)(iVar3 + iVar8) + (char)iVar5;
        }
        else {
          *(char *)(iVar3 + uVar2 + 2) = (char)((uint)iVar5 >> 8);
          *(char *)(iVar3 + uVar2 + 3) = (char)iVar5;
        }
        return iVar3 + uVar2 + iVar5;
      }
      uVar1 = 0xe92b;
      goto LAB_00032a3a;
    }
    uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar3 + uVar2),*(undefined1 *)(iVar3 + uVar2 + 1));
    uVar6 = uVar2;
    if (uVar4 == 0) {
      return 0;
    }
  }
  uVar1 = 0xe920;
LAB_00032a3a:
  uVar1 = FUN_00032260(uVar1);
  *param_3 = uVar1;
  return 0;
}
