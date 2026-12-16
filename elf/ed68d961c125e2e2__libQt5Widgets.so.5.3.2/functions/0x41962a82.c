// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419629aa。
// 名称：FUN_41962a82
// 地址：0x41962a82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41962a82(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  puVar3 = *(undefined4 **)*param_3;
  local_1c = (undefined4 *)*param_1;
  local_18 = *puVar3;
  local_14 = puVar3[1];
  uVar1 = ((undefined4 *)*local_1c)[1];
  iVar2 = *param_2;
  *puVar3 = *(undefined4 *)*local_1c;
  puVar3[1] = uVar1;
  FUN_419629aa(local_18,local_14,&local_1c,0,iVar2 - (int)local_1c >> 2,0);
  return;
}
