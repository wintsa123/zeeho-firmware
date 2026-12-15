// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ebfd8，操作全局量 LAB_000d5370，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d535e
// 地址：0xd535e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d535e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = param_1;
  do {
    iVar1 = *piVar2;
    if (iVar1 == -1) {
      if (piVar2 == param_1) {
LAB_000d5370:
        iVar1 = 0;
      }
      else {
        iVar1 = piVar2[-1];
      }
      return iVar1;
    }
    if (param_2 < iVar1) {
      if (piVar2 != param_1) {
        iVar4 = piVar2[-1];
        iVar3 = piVar2[1] - iVar4;
        iVar1 = FUN_000ebfd8(iVar3 * (param_2 - piVar2[-2]),iVar1 - piVar2[-2],iVar1,iVar3,param_4);
        return iVar1 + iVar4;
      }
      goto LAB_000d5370;
    }
    piVar2 = piVar2 + 2;
  } while( true );
}
