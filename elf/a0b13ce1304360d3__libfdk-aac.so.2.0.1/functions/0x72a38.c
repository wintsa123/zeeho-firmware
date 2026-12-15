// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a8b30，操作全局量 DAT_000be7c8、DAT_000be868，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072a38
// 地址：0x72a38
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072a38(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return 0x80;
  }
  iVar2 = param_2[2];
  iVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  if (iVar2 + 0x14U < 0x29) {
    iVar4 = 0x7fffffff;
    if (iVar2 == 0) {
      *param_3 = 0;
    }
    else {
      uVar3 = LZCOUNT(*(int *)(&DAT_000be7c8 + (iVar2 + 0x14U) * 4)) - 1;
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      iVar4 = *(int *)(&DAT_000be7c8 + (iVar2 + 0x14U) * 4) << (uVar3 & 0xff);
      *param_3 = 4 - uVar3;
    }
    iVar2 = 0x7fffffff;
    if (iVar1 != 0) {
      iVar2 = *(int *)(&DAT_000be868 + iVar1 * 4);
    }
    param_1[3] = iVar2;
    FUN_000a8b30(param_1 + 4,8,param_3,iVar2,param_4);
    if (*param_1 == 8) {
      param_1[4] = iVar4;
      param_1[5] = iVar4;
      return 0;
    }
  }
  return 0x800002;
}
