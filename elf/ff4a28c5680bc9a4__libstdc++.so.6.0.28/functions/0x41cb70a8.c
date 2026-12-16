// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb6de0、FUN_41cb5d9c、FUN_41cb6990，操作全局量 LAB_41cb7116，根据条件分支处理，包含循环遍历。
// 名称：FUN_41cb70a8
// 地址：0x41cb70a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41cb70a8(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;

  if ((int)(param_4 << 0x1d) < 0) {
    FUN_41cb6de0();
  }
  iVar5 = *param_1;
  iVar6 = param_1[1];
  if (iVar5 != iVar6) {
    do {
      if (*param_2 == param_2[1]) {
        return 0;
      }
      uVar1 = FUN_41cb5d9c(param_1,param_3);
      if (uVar1 == 0xfffffffe) {
        return param_5 + 1;
      }
      if (param_3 < uVar1) {
        return 2;
      }
      if (uVar1 < 0x10000) {
        puVar3 = (ushort *)*param_2;
        if (puVar3 == (ushort *)param_2[1]) goto LAB_41cb7116;
        uVar4 = (ushort)uVar1;
        if ((param_4 & 1) == 0) {
          uVar4 = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
        }
        *param_2 = (int)(puVar3 + 1);
        *puVar3 = uVar4;
      }
      else {
        iVar2 = FUN_41cb6990(param_2,uVar1,param_4);
        if (iVar2 == 0) {
LAB_41cb7116:
          *param_1 = iVar5;
          param_1[1] = iVar6;
          return 1;
        }
      }
      iVar5 = *param_1;
      iVar6 = param_1[1];
    } while (iVar5 != iVar6);
  }
  return 0;
}
