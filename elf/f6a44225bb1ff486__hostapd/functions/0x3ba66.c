// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_00034330，操作全局量 LAB_0003ba72，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ba66
// 地址：0x3ba66
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ba66(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (*param_2 == 0) {
LAB_0003ba72:
    uVar1 = 0;
  }
  else {
    if ((uint)param_2[1] >> 0x1d == 0) {
      uVar3 = 0;
      iVar2 = FUN_000342d6(param_2[1] << 3);
      *param_1 = iVar2;
      if (iVar2 != 0) {
        param_1[1] = 0;
        for (; uVar3 < (uint)param_2[1]; uVar3 = uVar3 + 1) {
          iVar4 = *param_1;
          uVar1 = FUN_00034330(*(undefined4 *)(*param_2 + uVar3 * 8),
                               *(undefined4 *)(*param_2 + uVar3 * 8 + 4));
          iVar2 = *param_1;
          *(undefined4 *)(iVar4 + uVar3 * 8) = uVar1;
          if (*(int *)(iVar2 + uVar3 * 8) == 0) break;
          iVar4 = *param_2;
          param_1[1] = param_1[1] + 1;
          *(undefined4 *)(iVar2 + uVar3 * 8 + 4) = *(undefined4 *)(iVar4 + uVar3 * 8 + 4);
        }
        goto LAB_0003ba72;
      }
    }
    else {
      *param_1 = 0;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
