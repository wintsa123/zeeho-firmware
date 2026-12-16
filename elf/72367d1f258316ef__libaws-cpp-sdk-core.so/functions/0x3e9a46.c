// 功能：按键（const char*）在 JsonView 对象中查找子对象，找到非空 aws_json_value 时返回包装该节点的 JsonView，否则返回空 JsonView。
// 名称：GetJsonObject
// 地址：0x3e9a46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetJsonObject(char const*) const */

undefined4 __thiscall Aws::Crt::JsonView::GetJsonObject(JsonView *this,char *param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  aws_json_value *local_14;

  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)this;
    aws_byte_cursor_from_c_str(&local_24,param_1);
    local_14 = (aws_json_value *)aws_json_value_get_from_object(uVar1,local_24,uStack_20);
    if (local_14 != (aws_json_value *)0x0) {
      JsonView((JsonView *)&local_1c,local_14);
      return local_1c;
    }
  }
  JsonView((JsonView *)&local_18);
  return local_18;
}
