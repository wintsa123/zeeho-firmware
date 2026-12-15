// 功能：析构 GTestFlagSaver 对象。
// 名称：~GTestFlagSaver
// 地址：0xbb83c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestFlagSaver::~GTestFlagSaver() */

GTestFlagSaver * __thiscall testing::internal::GTestFlagSaver::~GTestFlagSaver(GTestFlagSaver *this)

{
  FLAGS_gtest_also_run_disabled_tests = *this;
  FLAGS_gtest_break_on_failure = this[1];
  FLAGS_gtest_catch_exceptions = this[2];
  std::__cxx11::string::operator=((string *)FLAGS_gtest_color_abi_cxx11_,(string *)(this + 4));
  std::__cxx11::string::operator=
            ((string *)FLAGS_gtest_death_test_style_abi_cxx11_,(string *)(this + 0x1c));
  FLAGS_gtest_death_test_use_fork = this[0x34];
  std::__cxx11::string::operator=((string *)FLAGS_gtest_filter_abi_cxx11_,(string *)(this + 0x38));
  FLAGS_gtest_fail_fast = this[0x35];
  std::__cxx11::string::operator=
            ((string *)FLAGS_gtest_internal_run_death_test_abi_cxx11_,(string *)(this + 0x50));
  FLAGS_gtest_list_tests = this[0x68];
  std::__cxx11::string::operator=((string *)FLAGS_gtest_output_abi_cxx11_,(string *)(this + 0x6c));
  FLAGS_gtest_brief = this[0x84];
  FLAGS_gtest_print_time = this[0x85];
  FLAGS_gtest_print_utf8 = this[0x86];
  FLAGS_gtest_random_seed = *(undefined4 *)(this + 0x88);
  FLAGS_gtest_repeat = *(undefined4 *)(this + 0x8c);
  FLAGS_gtest_recreate_environments_when_repeating = this[0x90];
  FLAGS_gtest_shuffle = this[0x91];
  FLAGS_gtest_stack_trace_depth = *(undefined4 *)(this + 0x94);
  std::__cxx11::string::operator=
            ((string *)FLAGS_gtest_stream_result_to_abi_cxx11_,(string *)(this + 0x98));
  FLAGS_gtest_throw_on_failure = this[0xb0];
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x6c));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
