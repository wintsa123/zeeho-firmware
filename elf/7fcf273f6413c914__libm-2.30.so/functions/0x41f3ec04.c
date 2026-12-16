// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3df24、FUN_41f3e154、FUN_41f3e488、FUN_41f3e6b8、FUN_41f3e614，操作全局量 DAT_41f5ef90、DAT_41f5f014，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3ec04
// 地址：0x41f3ec04
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3ec04(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  double local_220;
  int local_214 [41];
  undefined4 local_170 [41];
  undefined1 auStack_cc [168];

  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    return;
  }
  iVar2 = 0;
  FUN_41f3df24(param_2,local_170,param_4);
  local_170[0] = 0;
  FUN_41f3e154(local_170,&local_220,param_4);
  local_220 = 1.0 / local_220;
  FUN_41f3e488(SUB84(local_220,0),local_214,param_4);
  iVar1 = *(int *)(&DAT_41f5ef90 + param_4 * 4);
  local_214[0] = local_214[0] - *param_2;
  if (0 < iVar1) {
    do {
      iVar2 = iVar2 + 1;
      FUN_41f3df24(local_214,auStack_cc,param_4);
      FUN_41f3e6b8(param_2,auStack_cc,local_214,param_4);
      FUN_41f3e614(&DAT_41f5f014,local_214,local_170,param_4);
      FUN_41f3e6b8(auStack_cc,local_170,local_214,param_4);
    } while (iVar1 != iVar2);
  }
  FUN_41f3e6b8(param_1,local_214,param_3,param_4);
  return;
}
