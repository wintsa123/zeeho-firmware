// 功能：按键（const char*）从 JsonView 子对象读取 bool 值；键不存在或类型不符时返回 false，否则经 AsBool 转换。
// 名称：GetBool
// 地址：0x3e97a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetBool(char const*) const */

undefined1 __thiscall Aws::Crt::JsonView::GetBool(JsonView *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  if (*(int *)this != 0) {
    uVar2 = *(undefined4 *)this;
    aws_byte_cursor_from_c_str(&local_1c,param_1);
    local_14 = aws_json_value_get_from_object(uVar2,local_1c,uStack_18);
    if (local_14 != 0) {
      local_1d = 0;
      iVar1 = aws_json_value_get_boolean(local_14,&local_1d);
      if (iVar1 == 0) {
        return local_1d;
      }
    }
  }
  return 0;
}
