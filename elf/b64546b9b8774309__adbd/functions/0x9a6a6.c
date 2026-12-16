// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002361c、FUN_0004542c、FUN_00076e6a、FUN_0004549c、FUN_0002780c，使用字符串 "cms_sd.c"，并访问全局量 DAT_000cf3bc，根据条件分支处理。
// 名称：FUN_0009a6a6
// 地址：0x9a6a6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a6a6(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_3 == 0) {
    iVar2 = FUN_0002361c(&DAT_000cf3bc);
    param_1[1] = iVar2;
    if (param_1[1] == 0) goto LAB_0009a780;
    iVar2 = param_1[1];
    uVar1 = FUN_0004542c(param_2);
    iVar2 = FUN_00076e6a(iVar2,uVar1);
    if (iVar2 == 0) goto LAB_0009a780;
    uVar3 = *(undefined4 *)(param_1[1] + 4);
    uVar1 = FUN_0004549c(param_2);
    iVar2 = FUN_0002780c(uVar3,uVar1);
  }
  else {
    if (param_3 != 1) {
      FUN_00020326(0x2e,0x92,0x96,"cms_sd.c",0xf1);
      return 0;
    }
    if (*(int *)(param_2 + 0x38) == 0) {
      FUN_00020326(0x2e,0x92,0xa0,"cms_sd.c",0xe7);
      return 0;
    }
    iVar2 = FUN_00027854(*(undefined4 *)(param_2 + 0x38));
    param_1[1] = iVar2;
    iVar2 = param_1[1];
  }
  if (iVar2 != 0) {
    *param_1 = param_3;
    return 1;
  }
LAB_0009a780:
  FUN_00020326(0x2e,0x92,0x41,"cms_sd.c",0xfa);
  return 0;
}
