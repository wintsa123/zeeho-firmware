// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromLatin1_helper、FUN_414dc9cc、FUN_414e5ca0、FUN_414d7bdc、FUN_414dac86，使用字符串 "lib"，返回处理结果。
// 名称：FUN_415983ac
// 地址：0x415983ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415983ac(undefined4 param_1,undefined4 param_2)

{
  undefined1 *local_18;
  undefined4 local_14;

  local_18 = QListData::shared_null;
  local_14 = param_2;
  local_14 = QString::fromLatin1_helper("lib",3);
  FUN_414dc9cc(&local_18,&local_14);
  FUN_414e5ca0(param_1,&local_18);
  FUN_414d7bdc(&local_14);
  FUN_414dac86(&local_18);
  return param_1;
}
