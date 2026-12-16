// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_416d3d78、DAT_416cb2ae，根据条件分支处理，使用常量 0x92e、0xf0e、0x45a，返回处理结果。
// 名称：FUN_415c02fc
// 地址：0x415c02fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_415c02fc(uint param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = ((int)param_1 >> 8) - 0xa1;
  if (((0x5c < uVar3) || ((int)param_1 >> 8 == 0xc9)) ||
     (uVar1 = (param_1 & 0xff) - 0xa1, 0x5d < uVar1)) {
    return 0;
  }
  iVar4 = uVar3 * 0x5e + uVar1;
  if (iVar4 - 0x582U < 0x92e) {
    return *(undefined2 *)(&DAT_416d3d78 + (iVar4 - 0x582U) * 2);
  }
  if (iVar4 < 0xf0e) {
    if (0x45a < iVar4) {
      return 0;
    }
    puVar2 = &DAT_416cb2ae;
  }
  else {
    iVar4 = iVar4 + -0xf0e;
    puVar2 = &DAT_416d1748;
  }
  return *(undefined2 *)(puVar2 + iVar4 * 2);
}
