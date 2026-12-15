// 功能：在移动构造不抛异常或不可拷贝时把区间元素搬到未初始化存储
// 名称：__uninitialized_move_if_noexcept_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
// 地址：0x3261f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00326216 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__uninitialized_move_if_noexcept_a<std::__cxx11::string*,
   std::__cxx11::string*, std::allocator<std::__cxx11::string > >(std::__cxx11::string*,
   std::__cxx11::string*, std::__cxx11::string*, std::allocator<std::__cxx11::string >&) */

string * std::
         __uninitialized_move_if_noexcept_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                   (string *param_1,string *param_2,string *param_3,allocator *param_4)

{
  undefined4 uVar1;
  string *psVar2;

  __make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
                    (param_2);
  psVar2 = __uninitialized_copy_a<std::move_iterator<std::__cxx11::string*>,std::__cxx11::string*,std::__cxx11::string>
                     (uVar1,uVar1,param_3,param_4);
  return psVar2;
}
