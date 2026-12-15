// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033bd0，使用字符串 "CHAN_SWITCH HE config 0x%x VHT config 0x%x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020ea0
// 地址：0x20ea0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00020ea0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_2 + 0x18) == 0) {
    uVar2 = *(uint *)(iVar3 + 0x188) | 2;
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x188) | 1;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  *(uint *)(iVar3 + 0x188) = uVar2;
  if (iVar1 == 0) {
    uVar2 = *(uint *)(iVar3 + 0x184) | 2;
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x184) | 1;
  }
  *(uint *)(iVar3 + 0x184) = uVar2;
  FUN_00033bd0(param_1,0,1,2,"CHAN_SWITCH HE config 0x%x VHT config 0x%x",
               *(undefined4 *)(iVar3 + 0x188),*(undefined4 *)(iVar3 + 0x184),param_4);
  return;
}
