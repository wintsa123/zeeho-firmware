// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QWidgetTextControl::clear、FUN_4190e8a8、FUN_4190e38c、FUN_41909820、FUN_4186e0ca，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x4190d5f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::clear() */

void QWidgetTextControl::clear(void)

{
  int in_r0;
  int iVar1;
  undefined4 local_18;
  undefined4 *local_14;

  iVar1 = *(int *)(in_r0 + 4);
  local_18 = *(undefined4 *)(iVar1 + 0xa4);
  *(undefined4 *)(iVar1 + 0xa4) = &QArrayData::shared_null;
  FUN_4190e8a8(&local_14,(undefined4 *)(iVar1 + 0xa4));
  FUN_4190e38c(&local_14);
  FUN_4190e38c(&local_18);
  local_14 = &QArrayData::shared_null;
  FUN_41909820(iVar1,1,&local_14,0);
  FUN_4186e0ca(&local_14);
  return;
}
