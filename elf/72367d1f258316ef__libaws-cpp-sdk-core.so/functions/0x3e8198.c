// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3e8198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC> (unsigned int, aws_byte_cursor const&,
   aws_allocator*)>::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
* __thiscall
std::
function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
::operator=(function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
            *this,_func_decltype_nullptr *param_1)

{
  if (*(int *)(this + 8) != 0) {
    (**(code **)(this + 8))(this,this,3,*(code **)(this + 8),param_1);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  return this;
}
