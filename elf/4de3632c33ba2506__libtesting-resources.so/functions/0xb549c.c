// 功能：读取并校验 GTEST_TOTAL_SHARDS 与 GTEST_SHARD_INDEX 环境变量，判断当前是否启用分片运行。
// 名称：ShouldShard
// 地址：0xb549c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ShouldShard(char const*, char const*, bool) */

bool testing::internal::ShouldShard(char *param_1,char *param_2,bool param_3)

{
  Message *pMVar1;
  undefined4 uVar2;
  bool bVar3;
  Message aMStack_78 [4];
  Message aMStack_74 [4];
  Message aMStack_70 [4];
  int local_6c;
  int local_68;
  Message aMStack_64 [4];
  string asStack_60 [24];
  Message aMStack_48 [4];
  string asStack_44 [24];
  Message aMStack_2c [4];
  string asStack_28 [28];

  if (param_3) {
    bVar3 = false;
  }
  else {
    local_68 = Int32FromEnvOrDie(param_1,-1);
    local_6c = Int32FromEnvOrDie(param_2,-1);
    if ((local_68 == -1) && (local_6c == -1)) {
      bVar3 = false;
    }
    else {
      if ((local_68 == -1) && (local_6c != -1)) {
        Message::Message(aMStack_64);
        pMVar1 = Message::operator<<(aMStack_64,"Invalid environment variables: you have ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_SHARD_INDEX");
        pMVar1 = Message::operator<<(pMVar1," = ");
        pMVar1 = Message::operator<<(pMVar1,&local_6c);
        pMVar1 = Message::operator<<(pMVar1,", but have left ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_TOTAL_SHARDS");
        pMVar1 = Message::operator<<(pMVar1," unset.\n");
        Message::Message(aMStack_70,pMVar1);
        Message::~Message(aMStack_64);
        Message::GetString_abi_cxx11_();
        uVar2 = std::__cxx11::string::c_str();
        FUN_000ac6c8(1,&DAT_000d7680,uVar2);
        std::__cxx11::string::~string(asStack_60);
        fflush(stdout);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if ((local_68 != -1) && (local_6c == -1)) {
        Message::Message(aMStack_48);
        pMVar1 = Message::operator<<(aMStack_48,"Invalid environment variables: you have ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_TOTAL_SHARDS");
        pMVar1 = Message::operator<<(pMVar1," = ");
        pMVar1 = Message::operator<<(pMVar1,&local_68);
        pMVar1 = Message::operator<<(pMVar1,", but have left ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_SHARD_INDEX");
        pMVar1 = Message::operator<<(pMVar1," unset.\n");
        Message::Message(aMStack_74,pMVar1);
        Message::~Message(aMStack_48);
        Message::GetString_abi_cxx11_();
        uVar2 = std::__cxx11::string::c_str();
        FUN_000ac6c8(1,&DAT_000d7680,uVar2);
        std::__cxx11::string::~string(asStack_44);
        fflush(stdout);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if ((local_6c < 0) || (local_68 <= local_6c)) {
        Message::Message(aMStack_2c);
        pMVar1 = Message::operator<<(aMStack_2c,"Invalid environment variables: we require 0 <= ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_SHARD_INDEX");
        pMVar1 = Message::operator<<(pMVar1," < ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_TOTAL_SHARDS");
        pMVar1 = Message::operator<<(pMVar1,", but you have ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_SHARD_INDEX");
        pMVar1 = Message::operator<<(pMVar1,"=");
        pMVar1 = Message::operator<<(pMVar1,&local_6c);
        pMVar1 = Message::operator<<(pMVar1,", ");
        pMVar1 = Message::operator<<(pMVar1,"GTEST_TOTAL_SHARDS");
        pMVar1 = Message::operator<<(pMVar1,"=");
        pMVar1 = Message::operator<<(pMVar1,&local_68);
        pMVar1 = Message::operator<<(pMVar1,".\n");
        Message::Message(aMStack_78,pMVar1);
        Message::~Message(aMStack_2c);
        Message::GetString_abi_cxx11_();
        uVar2 = std::__cxx11::string::c_str();
        FUN_000ac6c8(1,&DAT_000d7680,uVar2);
        std::__cxx11::string::~string(asStack_28);
        fflush(stdout);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      bVar3 = 1 < local_68;
    }
  }
  return bVar3;
}
