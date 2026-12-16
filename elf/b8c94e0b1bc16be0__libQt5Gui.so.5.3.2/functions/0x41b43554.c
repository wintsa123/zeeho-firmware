// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b274d2、FUN_41b44ddc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b43554
// 地址：0x41b43554
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b43554(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_24;
  int local_20;
  int iStack_1c;
  uint local_18;
  int local_14;

  iVar3 = *(int *)(param_1 + 0x40) + 0x98;
  local_18 = FUN_41b274d2(iVar3,param_2,0);
  iVar2 = *(int *)(param_1 + 0x5c);
  local_20 = iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4;
  iStack_1c = iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4;
  local_14 = iVar3;
  FUN_41b44ddc(&local_24,&local_20,&iStack_1c,&local_18,0);
  iVar2 = *(int *)(param_1 + 0x5c);
  if ((local_24 == (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4)) ||
     (uVar1 = FUN_41b274d2(local_14,*local_24,0), local_18 < uVar1)) {
    iVar2 = -1;
  }
  else {
    iVar2 = (int)local_24 - (iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4) >> 2;
  }
  return iVar2;
}
