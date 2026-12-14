// 功能：遍历对象 +0x238 处的接口指针数组，逐个调用接口虚表 +0xc 方法并转发 param_2、param_3、param_4。
// 名称：FUN_00015950
// 地址：0x15950
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00015950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x238);
  iVar2 = *(int *)(param_1 + 0x23c);
  for (iVar5 = 0; iVar5 != iVar2 - iVar4 >> 2; iVar5 = iVar5 + 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x238) + iVar5 * 4);
    pcVar3 = *(code **)(*piVar1 + 0xc);
    (*pcVar3)(piVar1,param_2,param_3,pcVar3,param_4);
    param_3 = extraout_r2;
  }
  return;
}
