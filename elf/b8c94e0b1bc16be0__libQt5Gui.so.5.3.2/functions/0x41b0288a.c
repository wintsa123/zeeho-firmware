// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae827e、QString::fromLatin1_helper，使用字符串 "QIconLoaderEngine"，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0288a
// 地址：0x41b0288a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0288a(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *local_10;
  char *pcStack_c;

  local_10 = param_1;
  pcStack_c = param_2;
  FUN_41ae827e(&local_10,"QIconLoaderEngine");
  uVar1 = QString::fromLatin1_helper(pcStack_c,(int)local_10);
  *param_1 = uVar1;
  return param_1;
}
