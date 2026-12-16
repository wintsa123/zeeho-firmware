// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x001cc2bc，返回处理结果。
// 名称：FUN_001cc2a6
// 地址：0x1cc2a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001cc2bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

StructuredError * FUN_001cc2a6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  StructuredError *pSVar1;

  pSVar1 = std::__uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,AlibabaCloud::OSS::Json::Reader::StructuredError*>
                     (param_1,param_2,param_3);
  return pSVar1;
}
