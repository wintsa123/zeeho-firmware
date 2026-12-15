// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x3b1a38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<std::__cxx11::string >::Array(Aws::Utils::Array<std::__cxx11::string > const&)
    */

Array<std::__cxx11::string> * __thiscall
Aws::Utils::Array<std::__cxx11::string>::Array(Array<std::__cxx11::string> *this,Array *param_1)

{
  string *psVar1;
  int iVar2;
  string *psVar3;
  int iVar4;

  *(undefined ***)this = &PTR__Array_0065d454;
  std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::
  unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>
            ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)(this + 8))
  ;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::operator=
            ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)(this + 8),
             (_func_decltype_nullptr *)0x0);
  if (*(int *)(this + 4) != 0) {
    psVar1 = NewArray<std::__cxx11::string>(*(uint *)(this + 4),DAT_00671660);
    std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::reset
              ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)
               (this + 8),psVar1);
    psVar1 = (string *)
             std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::get
                       ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)
                        (param_1 + 8));
    iVar2 = std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::get
                      ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)
                       (param_1 + 8));
    iVar4 = *(int *)(param_1 + 4);
    psVar3 = (string *)
             std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::get
                       ((unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)
                        (this + 8));
    std::copy<std::__cxx11::string*,std::__cxx11::string*>
              (psVar1,(string *)(iVar2 + iVar4 * 0x18),psVar3);
  }
  return this;
}
