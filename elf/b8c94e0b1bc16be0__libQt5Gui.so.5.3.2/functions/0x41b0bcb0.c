// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0bb80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0bcb0
// 地址：0x41b0bcb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b0bcb0(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (*(byte *)(param_1 + 0x28) == *(byte *)(param_2 + 0x28)) {
    bVar1 = *(byte *)(param_1 + 0x29);
    uVar3 = (uint)bVar1;
    bVar2 = *(byte *)(param_2 + 0x29);
    if (((bVar1 ^ bVar2) & 0xfe) == 0) {
      if (uVar3 == bVar2) {
        if ((int)(uVar3 << 0x1f) < 0) {
          iVar5 = *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8);
          iVar4 = *(int *)(*(int *)(param_2 + 8) + 0xc) - *(int *)(*(int *)(param_2 + 8) + 8);
          if (iVar4 != iVar5) {
            if (iVar5 < iVar4) {
              param_1 = 1;
            }
            if (iVar4 < iVar5) {
              return 0;
            }
            return param_1;
          }
        }
        uVar3 = FUN_41b0bb80();
        return uVar3;
      }
      uVar3 = (uint)((uVar3 & 1) < (bVar2 & 1));
    }
    else {
      uVar3 = (uint)(bVar1 >> 1 < bVar2 >> 1);
    }
  }
  else if (*(byte *)(param_1 + 0x28) < *(byte *)(param_2 + 0x28)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
