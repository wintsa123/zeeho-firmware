// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x0021f84e，返回处理结果。
// 名称：FUN_0021f838
// 地址：0x21f838
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0021f84e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

PartRecord * FUN_0021f838(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  PartRecord *pPVar1;

  pPVar1 = std::__uninitialized_copy<true>::
           __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord_const*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>,AlibabaCloud::OSS::PartRecord*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
