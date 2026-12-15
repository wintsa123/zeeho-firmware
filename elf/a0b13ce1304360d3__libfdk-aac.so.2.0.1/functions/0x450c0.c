// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cffc、FUN_000357e8、FUN_0003c588、FUN_00045058、FUN_0002d060，操作全局量 LAB_0004510a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000450c0
// 地址：0x450c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000450c0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = FUN_0002cffc(0);
  *param_1 = iVar1;
  if (((iVar1 == 0) || (iVar2 = FUN_000357e8(iVar1 + 0x58,param_2), iVar2 != 0)) ||
     (iVar2 = FUN_0003c588(iVar1 + 0x54,param_3), iVar2 != 0)) {
LAB_0004510a:
    FUN_00045058(param_1,0);
    return 0x3120;
  }
  if (0 < param_2) {
    piVar3 = (int *)(iVar1 + 0x30);
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      iVar1 = FUN_0002d060(iVar1);
      piVar3 = piVar3 + 1;
      *piVar3 = iVar1;
      if (iVar1 == 0) goto LAB_0004510a;
      iVar1 = iVar2;
    } while (param_2 != iVar2);
  }
  return 0;
}
