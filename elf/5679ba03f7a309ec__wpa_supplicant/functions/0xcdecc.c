// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cdecc
// 地址：0xcdecc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cdecc(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x138);
  if (iVar2 != 0) {
    iVar4 = *(int *)(param_1 + 0x13c);
    for (iVar3 = 0; iVar4 != iVar3; iVar3 = iVar3 + 1) {
      iVar1 = memcmp((void *)(iVar3 * 6 + iVar2),param_2,6);
      if (iVar1 == 0) {
        return 1;
      }
    }
  }
  return 0;
}
