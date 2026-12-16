// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0018e9cc
// 地址：0x18e9cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018ea6e) */

void FUN_0018e9cc(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  while( true ) {
    uVar2 = uVar3;
    if (param_2 <= uVar2) {
      return;
    }
    uVar3 = uVar2 + 2 & 0xffff;
    uVar1 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar2 + 1 & 0xffff)),
                           *(undefined1 *)(param_1 + uVar2));
    if (param_2 <= uVar3) break;
    if (uVar1 != 0) {
      uVar2 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar2 + 3 & 0xffff)),
                             *(undefined1 *)(param_1 + uVar3));
      if (uVar2 - 2 < 2) {
        uVar3 = uVar1 + uVar3 & 0xffff;
      }
      else if (uVar2 - 4 < 2) {
        uVar3 = uVar1 + uVar3 & 0xffff;
      }
      else if (uVar2 - 6 < 2) {
        uVar3 = uVar1 + uVar3 & 0xffff;
      }
      else {
        uVar3 = uVar1 + uVar3 & 0xffff;
      }
    }
  }
  return;
}
