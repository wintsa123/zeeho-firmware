// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x208、0x204。
// 名称：FUN_00011b10
// 地址：0x11b10
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011b10(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;

  iVar2 = *(int *)(param_3 + 0x208);
  pcVar4 = (code *)(iVar2 + -1);
  pcVar3 = param_4;
  pcVar5 = param_4;
  if (-1 < (int)pcVar4) {
    while ((iVar2 != 0 && (*(int *)(param_3 + 0x204) != 0))) {
      iVar1 = *(int *)(*(int *)(param_3 + 0x204) + (int)pcVar4 * 4);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = (*param_4)(iVar1,param_5,iVar2,pcVar3,pcVar5);
      if (iVar2 != 0) {
        return 0;
      }
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
      iVar2 = *(int *)(param_3 + 0x208);
      pcVar3 = pcVar4;
      pcVar4 = pcVar4 + -1;
    }
  }
  return 0;
}
