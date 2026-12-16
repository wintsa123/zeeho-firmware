// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0016fe98
// 地址：0x16fe98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016ff12) */

void FUN_0016fe98(undefined4 param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 0) {
    iVar2 = 0;
    do {
      bVar1 = *(byte *)(iVar2 * 4 + 0x312f90);
      if (*(byte *)(param_3 + 9) < bVar1) {
        return;
      }
      if (*(byte *)(param_3 + 9) == bVar1) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xe);
  }
  else {
    iVar2 = 0;
    do {
      uVar3 = (uint)*(byte *)(iVar2 * 4 + 0x312fc8);
      if (param_2 < uVar3) {
        return;
      }
      if (param_2 == uVar3) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xb);
  }
  return;
}
