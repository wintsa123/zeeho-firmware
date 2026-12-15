// 功能：实现 write[abi:cxx11]：设置、写入或发送数据；调用 Json::StyledWriter::write_abi_cxx11_、writeCommentBeforeValue、writeValue、writeCommentAfterValueOnSameLine、std::__throw_length_error，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：write[abi:cxx11]
// 地址：0x18049c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::write[abi:cxx11](Json::Value const&) */

Value * Json::StyledWriter::write_abi_cxx11_(Value *param_1)

{
  StyledWriter *in_r1;
  Value *in_r2;

  *(undefined4 *)(in_r1 + 0x14) = 0;
  **(undefined1 **)(in_r1 + 0x10) = 0;
  in_r1[0x48] = (StyledWriter)0x0;
  *(undefined4 *)(in_r1 + 0x2c) = 0;
  **(undefined1 **)(in_r1 + 0x28) = 0;
  writeCommentBeforeValue(in_r1,in_r2);
  writeValue(in_r1,in_r2);
  writeCommentAfterValueOnSameLine(in_r1,in_r2);
  if (*(int *)(in_r1 + 0x14) == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)(in_r1 + 0x10),"\n",1);
  *(Value **)param_1 = param_1 + 8;
  FUN_0017cab8(param_1,*(int *)(in_r1 + 0x10),*(int *)(in_r1 + 0x14) + *(int *)(in_r1 + 0x10));
  return param_1;
}
