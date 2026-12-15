// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb6398，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41cb654c
// 地址：0x41cb654c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb654c(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = (ushort *)*param_1;
  iVar3 = param_1[1] - (int)puVar2;
  if ((ushort *)param_1[1] != puVar2) {
    do {
      uVar1 = (uint)*puVar2;
      iVar4 = 1;
      if (uVar1 - 0xd800 < 0x400) {
        iVar4 = 2;
        if (param_4 == 1) {
          return 2;
        }
        if ((uint)(iVar3 >> 1) < 2) {
          return 0;
        }
        uVar1 = puVar2[1] + 0xfca02400 + uVar1 * 0x400;
        if (0x3ff < puVar2[1] - 0xdc00) {
          return 2;
        }
      }
      else if (uVar1 - 0xdc00 < 0x400) {
        return 2;
      }
      if (param_3 < uVar1) {
        return 2;
      }
      iVar3 = FUN_41cb6398(param_2);
      if (iVar3 == 0) {
        return 1;
      }
      puVar2 = (ushort *)(*param_1 + iVar4 * 2);
      *param_1 = (int)puVar2;
      iVar3 = param_1[1] - (int)puVar2;
    } while ((ushort *)param_1[1] != puVar2);
  }
  return 0;
}
