// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033de6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081ab0
// 地址：0x81ab0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081ab0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((param_1 != 0) && (1 < *(uint *)(param_1 + 4))) {
    iVar3 = *(int *)(param_1 + 8);
    uVar2 = (uint)*(byte *)(iVar3 + 1);
    if (uVar2 != 0xb) {
      if (uVar2 == 0xd) {
        uVar2 = 0xc;
      }
      else {
        if (uVar2 != 10) {
          return;
        }
        uVar2 = 7;
      }
    }
    if (uVar2 + 2 <= *(uint *)(param_1 + 4)) {
      iVar1 = FUN_00033de6(param_1,0);
      iVar1 = (iVar1 - (iVar3 + uVar2)) + -2;
      *(char *)(iVar3 + uVar2 + 1) = (char)((uint)iVar1 >> 8);
      *(char *)(iVar3 + uVar2) = (char)iVar1;
    }
  }
  return;
}
