// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053eea、memcmp、FUN_0001e3e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eaba
// 地址：0x1eaba
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001eaba(int param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;

  iVar3 = 0;
  iStack_20 = param_1;
  pvStack_1c = param_2;
  uStack_18 = param_3;
  for (iVar2 = *(int *)(param_1 + 0x17c); iVar2 != param_1 + 0x178; iVar2 = *(int *)(iVar2 + 4)) {
    iVar1 = FUN_00053eea(iVar2 + 0x8c,*(undefined4 *)(iVar2 + 0x84),&iStack_20);
    if ((iVar1 == 0) && (iVar1 = memcmp(&iStack_20,param_2,6), iVar1 == 0)) {
      if (iVar3 == 0) {
        iVar3 = iVar2;
      }
      else {
        iVar1 = FUN_0001e3e8(iVar3 + 0x70,iVar2 + 0x70);
        if (iVar1 != 0) {
          iVar3 = iVar2;
        }
      }
    }
  }
  return iVar3;
}
