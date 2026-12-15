// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new，操作全局量 DAT_4178d800、DAT_4178d804，根据条件分支处理，返回处理结果。
// 名称：FUN_41597334
// 地址：0x41597334
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41597334(void)

{
  if ((DAT_4178d800 == '\0') && (DAT_4178d804 == (undefined4 *)0x0)) {
    DAT_4178d804 = operator_new(4);
    *DAT_4178d804 = QMapDataBase::shared_null;
    DAT_4178d800 = '\x01';
  }
  return DAT_4178d804;
}
