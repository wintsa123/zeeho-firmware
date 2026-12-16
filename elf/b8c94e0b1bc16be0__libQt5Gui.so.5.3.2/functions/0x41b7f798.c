// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、FUN_41b9a96e、FUN_41b9a98a、FUN_41b7df06、FUN_41b9a97c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7f798
// 地址：0x41b7f798
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7f798(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = FUN_41b7defe(*(undefined4 *)(param_1 + 8));
  FUN_41b9a96e(*(undefined4 *)(param_1 + 0x340),(*(byte *)(iVar1 + 0x22c) & 0xf) >> 3);
  FUN_41b9a98a(*(undefined4 *)(param_1 + 0x340),(*(byte *)(iVar1 + 0x22c) & 0x3f) >> 5);
  local_48 = *(undefined4 *)(param_1 + 0x124);
  uStack_44 = *(undefined4 *)(param_1 + 0x128);
  uStack_40 = *(undefined4 *)(param_1 + 300);
  uStack_3c = *(undefined4 *)(param_1 + 0x130);
  iVar1 = FUN_41b7df06(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_2 + 8);
  }
  else {
    uStack_34 = *(undefined4 *)(iVar1 + 0x1c);
    local_38 = *(undefined4 *)(iVar1 + 0x14);
    local_30 = *(int *)(iVar1 + 0x18) + -1;
    local_2c = *(int *)(iVar1 + 0x20) + -1;
    QRect::operator&((QRect *)&local_28,(QRect *)&local_48);
    uVar2 = *(undefined4 *)(param_2 + 4);
    local_48 = local_28;
    uStack_44 = uStack_24;
    uStack_40 = uStack_20;
    uStack_3c = uStack_1c;
  }
  FUN_41b9a97c(*(undefined4 *)(param_1 + 0x340),&local_48);
  FUN_41b9a974(*(undefined4 *)(param_1 + 0x340),uVar2,param_2);
  return;
}
