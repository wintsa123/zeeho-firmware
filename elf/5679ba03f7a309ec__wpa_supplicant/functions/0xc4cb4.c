// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3126，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c4cb4
// 地址：0xc4cb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c4cb4(int param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_1b0 [68];
  byte *local_16c;

  *param_3 = 0;
  *param_2 = 0;
  FUN_000c3126(param_1 + 0x50,*(undefined4 *)(param_1 + 0x48),auStack_1b0);
  if (local_16c != (byte *)0x0) {
    uVar2 = (uint)*local_16c;
    *param_2 = uVar2;
    if ((int)((uint)local_16c[1] << 0x1d) < 0) {
      uVar1 = local_16c[1] & 3;
      if (uVar1 == 1) {
        iVar3 = uVar2 + 4;
      }
      else {
        if (uVar1 != 3) {
          return;
        }
        iVar3 = uVar2 - 4;
      }
      *param_3 = iVar3;
    }
  }
  return;
}
