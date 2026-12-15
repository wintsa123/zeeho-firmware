// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3c38，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091baa
// 地址：0x91baa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00091baa(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;

  if ((((*(uint *)(*param_1 + 0x438) & 0x80000000) == 0) ||
      (iVar1 = *(int *)(*param_1 + 0x474), iVar1 == 0)) ||
     (uStack_c = param_4,
     iVar1 = FUN_000c3c38(iVar1,*(undefined4 *)(param_1[1] + 0x124),
                          *(undefined1 *)(param_1[1] + 0x140),(int)&uStack_c + 2,(int)&uStack_c + 3,
                          param_2,param_3), iVar1 == 5)) {
    return param_2;
  }
  *param_2 = 0x3b;
  param_2[1] = 2;
  param_2[2] = uStack_c._2_1_;
  param_2[3] = 0;
  return param_2 + 4;
}
