// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、__aeabi_idivmod，操作全局量 DAT_416d3d78、UNK_416ccae8，根据条件分支处理，包含循环遍历。
// 名称：FUN_415c0364
// 地址：0x415c0364
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415c0364(uint param_1)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if ((param_1 + 0x5400 & 0xffff) < 0x2ba4) {
    iVar1 = 0x92d;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1 >> 1;
      uVar4 = (uint)*(ushort *)(&DAT_416d3d78 + iVar2 * 2);
      if (param_1 <= uVar4 && uVar4 != param_1) {
        iVar1 = iVar2 + -1;
      }
      else {
        if (param_1 <= uVar4) {
          iVar1 = __aeabi_idiv(iVar3 + iVar1,0xbc);
          __aeabi_idivmod(iVar2,0x5e);
          return extraout_r1 + 0x21U & 0xff | (iVar1 + 0x30U & 0xff) << 8;
        }
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= iVar1);
  }
  else if ((param_1 - 0x4e00 < 0x5200) || ((param_1 + 0x700 & 0xffff) < 0x10c)) {
    iVar3 = 0x1317;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + iVar3 >> 1;
      uVar4 = (uint)*(ushort *)(&UNK_416ccae8 + iVar2 * 4);
      if (param_1 <= uVar4 && uVar4 != param_1) {
        iVar3 = iVar2 + -1;
      }
      else {
        if (param_1 <= uVar4) {
          return (uint)*(ushort *)(&UNK_416ccaea + iVar2 * 4);
        }
        iVar1 = iVar2 + 1;
      }
    } while (iVar1 <= iVar3);
  }
  else {
    iVar1 = 0x3d9;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1 >> 1;
      uVar4 = (uint)*(ushort *)(&UNK_416cbb64 + iVar2 * 4);
      if (param_1 <= uVar4 && uVar4 != param_1) {
        iVar1 = iVar2 + -1;
      }
      else {
        if (param_1 <= uVar4) {
          return (uint)*(ushort *)(&UNK_416cbb66 + iVar2 * 4);
        }
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= iVar1);
  }
  return 0;
}
