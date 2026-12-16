// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cfc4、FUN_000a9e44、FUN_0009812c、FUN_000b13bc、FUN_000a8a6c，使用字符串 "Accept Confirm"，读写参数对象字段。
// 名称：FUN_00099070
// 地址：0x99070
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00099070(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 1;
  *(undefined2 *)(param_2 + 0x50) = 3;
  FUN_0008cfc4();
  FUN_000a9e44(*(undefined4 *)(param_2 + 0x9c),0);
  FUN_0009812c(param_2,3,"Accept Confirm");
  FUN_000b13bc(*(undefined4 *)(*(int *)(param_2 + 0x124) + 0x3c),0);
  iVar2 = *(int *)(param_2 + 0x124);
  uVar1 = *(undefined4 *)(param_1 + 0x54c);
  uVar3 = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = uVar3;
  FUN_000a8a6c(uVar1,param_2 + 8,iVar2 + 6,iVar2 + 0x26);
  FUN_0009817c(param_1,param_2,0);
  return;
}
