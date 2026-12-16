// 功能：Reader::parse(istream&, Value&, bool) 重载：用 std::getline 从输入流读一行到临时 std::string，再调用区间版 parse，最后释放临时缓冲区。
// 名称：parse
// 地址：0x707f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::parse(std::istream&, Json::Value&, bool) */

undefined4 __thiscall Json::Reader::parse(Reader *this,istream *param_1,Value *param_2,bool param_3)

{
  undefined4 uVar1;
  char *local_30;
  int local_2c;
  char local_28 [16];

  local_2c = 0;
  local_28[0] = '\0';
  local_30 = local_28;
  std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,(string *)&local_30,-1);
  uVar1 = parse(this,local_30,local_30 + local_2c,param_2,param_3);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return uVar1;
}
