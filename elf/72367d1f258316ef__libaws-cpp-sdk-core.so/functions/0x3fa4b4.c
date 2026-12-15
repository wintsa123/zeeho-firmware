// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3fa4b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<aws_byte_cursor>::Optional(aws_byte_cursor const&) */

Optional<aws_byte_cursor> * __thiscall
Aws::Crt::Optional<aws_byte_cursor>::Optional
          (Optional<aws_byte_cursor> *this,aws_byte_cursor *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(8,this);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = *(undefined4 *)param_1;
  puVar1[1] = uVar2;
  *(Optional<aws_byte_cursor> **)(this + 8) = this;
  return this;
}
