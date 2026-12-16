// 功能：JsonObject：比较两个值是否相等。
// 名称：operator==
// 地址：0x3e93ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::JsonObject const&) const */

undefined4 __thiscall Aws::Crt::JsonObject::operator==(JsonObject *this,JsonObject *param_1)

{
  undefined4 uVar1;

  if ((*(int *)this == 0) || (*(int *)param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = aws_json_value_compare(*(undefined4 *)this,*(undefined4 *)param_1,1);
  }
  return uVar1;
}
