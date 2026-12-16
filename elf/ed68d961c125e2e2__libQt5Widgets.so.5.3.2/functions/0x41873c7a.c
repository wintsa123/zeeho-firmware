// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41873c7a
// 地址：0x41873c7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41873c7a(undefined4 *param_1,size_t param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  if ((param_3 != (char *)0x0) && (param_2 == 0xffffffff)) {
    param_2 = strlen(param_3);
  }
  uVar1 = QString::fromLatin1_helper(param_3,param_2);
  local_14[0] = *param_1;
  *param_1 = uVar1;
  FUN_4186e0ca(local_14);
  return param_1;
}
