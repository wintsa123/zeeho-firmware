// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414da7d8，操作全局量 DAT_4178d1a4，根据条件分支处理，返回处理结果。
// 名称：FUN_414dacc8
// 地址：0x414dacc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414dacc8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((DAT_4178d1a4 < -1) || (puVar2 = (undefined4 *)FUN_414da7d8(), puVar2 == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  return uVar1;
}
