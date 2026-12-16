// 功能：实现 checkedId：处理相关业务逻辑；调用 QButtonGroup::checkedId、FUN_4186e0fe、FUN_418c0422，返回处理结果。
// 名称：checkedId
// 地址：0x418bf9da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::checkedId() const */

void QButtonGroup::checkedId(void)

{
  int in_r0;
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  iVar1 = *(int *)(in_r0 + 4);
  local_10 = FUN_4186e0fe(iVar1 + 0x44);
  local_c = 0xffffffff;
  FUN_418c0422(iVar1 + 0x50,&local_10,&local_c);
  return;
}
