// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ce238
// 地址：0xce238
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000ce238(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (param_1 != (int *)0x0) {
    piVar3 = param_1 + param_2 * 0x67;
    for (; param_1 != piVar3; param_1 = param_1 + 0x67) {
      if (((param_3 == *param_1) && (param_1[1] != 0)) && (param_1[2] != 0)) {
        uVar1 = *(undefined4 *)(param_1[2] + 4);
        if (param_4 == 0) {
          iVar2 = FUN_000c47a8(uVar1);
          if (iVar2 == 0) {
            return param_1;
          }
        }
        else {
          iVar2 = FUN_000c47a8(uVar1);
          if (iVar2 != 0) {
            return param_1;
          }
        }
      }
    }
  }
  return (int *)0x0;
}
