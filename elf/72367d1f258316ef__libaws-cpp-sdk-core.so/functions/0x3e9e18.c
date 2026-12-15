// 功能：按 C 字符串键查找 JSON 对象成员：非空时用 aws_json_value_get_from_object 取值，存在且 aws_json_value_is_null 为假则返回真。
// 名称：ValueExists
// 地址：0x3e9e18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::ValueExists(char const*) const */

byte __thiscall Aws::Crt::JsonView::ValueExists(JsonView *this,char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  if (*(int *)this != 0) {
    uVar2 = *(undefined4 *)this;
    aws_byte_cursor_from_c_str(&local_1c,param_1);
    local_14 = aws_json_value_get_from_object(uVar2,local_1c,uStack_18);
    if (local_14 != 0) {
      bVar1 = aws_json_value_is_null(local_14);
      return bVar1 ^ 1;
    }
  }
  return 0;
}
