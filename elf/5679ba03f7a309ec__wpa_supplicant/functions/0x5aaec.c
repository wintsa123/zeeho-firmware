// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_00020f7a、FUN_0005a642、FUN_00020888，使用字符串 "P2P: * Channel List"，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005aaec
// 地址：0x5aaec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005aaec(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;

  FUN_0005a5d0(param_1,0xb);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  iVar2 = param_3 + 1;
  FUN_0005a642(param_1,param_2,3);
  for (uVar3 = 0; uVar3 < *(uint *)(param_3 + 0x3fc); uVar3 = uVar3 + 1) {
    FUN_0005a5d0(param_1,*(undefined1 *)(iVar2 + -1));
    FUN_0005a5d0(param_1,*(undefined1 *)(iVar2 + 0x3f));
    FUN_0005a642(param_1,iVar2,*(undefined4 *)(iVar2 + 0x3f));
    iVar2 = iVar2 + 0x44;
  }
  iVar2 = FUN_00020f7a(param_1,0);
  iVar2 = (iVar2 - (int)puVar1) + -2;
  *puVar1 = (char)iVar2;
  puVar1[1] = (char)((uint)iVar2 >> 8);
  iVar2 = FUN_00020f7a(param_1,0);
  FUN_00020888(2,"P2P: * Channel List",puVar1 + 2,(iVar2 - (int)puVar1) + -2);
  return;
}
