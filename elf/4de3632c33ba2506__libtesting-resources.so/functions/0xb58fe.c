// 功能：按 --gtest_filter、禁用测试开关及分片配置标记每个 TestInfo 的 should_run 状态并统计数量。
// 名称：FilterTests
// 地址：0xb58fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::FilterTests(testing::internal::UnitTestImpl::ReactionToSharding)
    */

int __thiscall testing::internal::UnitTestImpl::FilterTests(UnitTestImpl *this,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *pvVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  string asStack_10c [24];
  string asStack_f4 [24];
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 auStack_d4 [40];
  undefined1 auStack_ac [80];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  allocator aaStack_40 [4];
  allocator aaStack_3c [3];
  byte local_39;
  char local_38;
  byte local_37;
  char local_36;
  char local_35;
  int local_34;
  string *local_30;
  TestSuite *local_2c;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;

  if (param_2 == 0) {
    local_20 = Int32FromEnvOrDie("GTEST_TOTAL_SHARDS",-1);
    local_24 = Int32FromEnvOrDie("GTEST_SHARD_INDEX",-1);
  }
  else {
    local_20 = -1;
    local_24 = -1;
  }
  FUN_000a7324(auStack_ac,FLAGS_gtest_filter_abi_cxx11_);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,"DISABLED_*:*/DISABLED_*",aaStack_44);
  FUN_000a711a(auStack_d4,asStack_5c);
  std::__cxx11::string::~string(asStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  local_14 = 0;
  local_18 = 0;
  local_28 = (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)(this + 0x68);
  local_d8 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin(local_28);
  local_dc = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end(local_28);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_d8,(__normal_iterator *)&local_dc),
        iVar8 = local_18, bVar1) {
    puVar3 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             ::operator*((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                          *)&local_d8);
    local_2c = (TestSuite *)*puVar3;
    pcVar4 = (char *)TestSuite::name();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f4,pcVar4,aaStack_40);
    local_30 = asStack_f4;
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    TestSuite::set_should_run(local_2c,false);
    local_1c = 0;
    while( true ) {
      pvVar5 = (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)
               TestSuite::test_info_list(local_2c);
      uVar6 = std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::size(pvVar5);
      if (uVar6 <= local_1c) break;
      pvVar5 = (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)
               TestSuite::test_info_list(local_2c);
      piVar7 = (int *)std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::operator[]
                                (pvVar5,local_1c);
      local_34 = *piVar7;
      pcVar4 = (char *)TestInfo::name();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_10c,pcVar4,aaStack_3c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
      iVar8 = FUN_000a725c(auStack_d4,local_30);
      if ((iVar8 == 0) && (iVar8 = FUN_000a725c(auStack_d4,asStack_10c), iVar8 == 0)) {
        local_35 = '\0';
      }
      else {
        local_35 = '\x01';
      }
      *(char *)(local_34 + 0x59) = local_35;
      local_36 = FUN_000a7514(auStack_ac,local_30,asStack_10c);
      *(char *)(local_34 + 0x5a) = local_36;
      if (((FLAGS_gtest_also_run_disabled_tests == '\0') && (local_35 == '\x01')) ||
         (local_36 == '\0')) {
        local_37 = 0;
      }
      else {
        local_37 = 1;
      }
      if ((param_2 == 1) ||
         (cVar2 = ShouldRunTestOnShard(local_20,local_24,local_14), cVar2 == '\x01')) {
        local_38 = '\0';
      }
      else {
        local_38 = '\x01';
      }
      *(char *)(local_34 + 0x5b) = local_38;
      if ((local_37 == 0) || (local_38 == '\x01')) {
        local_39 = 0;
      }
      else {
        local_39 = 1;
      }
      local_14 = (uint)local_37 + local_14;
      local_18 = (uint)local_39 + local_18;
      *(byte *)(local_34 + 0x58) = local_39;
      iVar8 = TestSuite::should_run(local_2c);
      if ((iVar8 == 0) && (local_39 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      TestSuite::set_should_run(local_2c,bVar1);
      std::__cxx11::string::~string(asStack_10c);
      local_1c = local_1c + 1;
    }
    std::__cxx11::string::~string(asStack_f4);
    __gnu_cxx::
    __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_d8);
  }
  FUN_000a72ce(auStack_d4);
  FUN_000a7622(auStack_ac);
  return iVar8;
}
