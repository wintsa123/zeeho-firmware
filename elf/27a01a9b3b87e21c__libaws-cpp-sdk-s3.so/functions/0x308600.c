// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x308600
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >, std::__future_base::_Result_base::_Deleter>::~unique_ptr() */

unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
* __thiscall
std::
unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
::~unique_ptr(unique_ptr<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
              *this)

{
  _Result **pp_Var1;
  _Deleter *this_00;
  type *ptVar2;

  pp_Var1 = (_Result **)
            __uniq_ptr_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
            ::_M_ptr((__uniq_ptr_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>,std::__future_base::_Result_base::_Deleter>
                      *)this);
  if (*pp_Var1 != (_Result *)0x0) {
    this_00 = (_Deleter *)get_deleter(this);
    ptVar2 = move<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
                       (pp_Var1);
    __future_base::_Result_base::_Deleter::operator()(this_00,*(_Result_base **)ptVar2);
  }
  *pp_Var1 = (_Result *)0x0;
  return this;
}
