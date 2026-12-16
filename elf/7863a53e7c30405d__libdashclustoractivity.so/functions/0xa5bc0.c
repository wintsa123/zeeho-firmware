// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
// 地址：0xa5bc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::
     connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
               (void)

{
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            ();
  return;
}
