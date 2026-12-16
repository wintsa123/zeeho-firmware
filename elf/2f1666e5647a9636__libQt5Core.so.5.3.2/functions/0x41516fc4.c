// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415160fc、FUN_41517780、FUN_414d7bbc，操作全局量 DAT_4164bf00，包含循环遍历，读写参数对象字段。
// 名称：FUN_41516fc4
// 地址：0x41516fc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41516fc4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puStack_20;
  undefined4 uStack_1c;

  iVar1 = 0;
  *param_1 = QHashData::shared_null;
  puStack_20 = param_1;
  uStack_1c = param_2;
  do {
    FUN_415160fc(&puStack_20,(&DAT_4164bf00)[iVar1 * 4]);
    FUN_41517780(&uStack_1c,param_1,&puStack_20);
    iVar1 = iVar1 + 1;
    FUN_414d7bbc(&puStack_20);
  } while (iVar1 != 0x27);
  return param_1;
}
