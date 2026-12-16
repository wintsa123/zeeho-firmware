// 功能：实现 unindent：中止执行流程或报告断言失败；调用 Json::BuiltStyledStreamWriter::unindent、__assert_fail、size、std::__cxx11::string::resize，使用字符串 "indentString_.size() >= indentation_.size()"，根据条件分支处理，返回处理结果。
// 名称：unindent
// 地址：0x17d52c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::unindent() */

void __thiscall Json::BuiltStyledStreamWriter::unindent(BuiltStyledStreamWriter *this)

{
  if (*(uint *)(this + 0x18) < *(uint *)(this + 0x34)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("indentString_.size() >= indentation_.size()","src/json_writer.cpp",0x432,
                  "void Json::BuiltStyledStreamWriter::unindent()");
  }
  std::__cxx11::string::resize
            ((uint)(this + 0x14),(char)*(uint *)(this + 0x18) - (char)*(uint *)(this + 0x34));
  return;
}
