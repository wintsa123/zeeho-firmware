// 功能：把 JsonView 当前节点视为 JSON 对象并返回子视图；节点为空或 aws_json_value_is_object 失败时返回空 JsonView。
// 名称：AsObject
// 地址：0x3e9b1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::AsObject() const */

undefined4 __thiscall Aws::Crt::JsonView::AsObject(JsonView *this)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  if ((*(int *)this == 0) || (iVar1 = aws_json_value_is_object(*(undefined4 *)this), iVar1 == 0)) {
    JsonView((JsonView *)&local_c);
    local_10 = local_c;
  }
  else {
    JsonView((JsonView *)&local_10,*(aws_json_value **)this);
  }
  return local_10;
}
