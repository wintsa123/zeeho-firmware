// 功能：解析含 @D/@R/@G/@Y/@ 颜色控制符的文本并以相应颜色分段输出。
// 名称：FUN_000b650c
// 地址：0xb650c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b650c(char *param_1)

{
  undefined4 uVar1;
  char *local_34;
  string asStack_2c [24];
  allocator aaStack_14 [3];
  char local_11;
  char *local_10;
  undefined4 local_c;

  local_c = 0;
  local_34 = param_1;
  while( true ) {
    local_10 = strchr(local_34,0x40);
    if (local_10 == (char *)0x0) break;
    std::allocator<char>::allocator();
    std::__cxx11::string::string<char_const*,void>(asStack_2c,local_34,local_10,aaStack_14);
    uVar1 = std::__cxx11::string::c_str();
    FUN_000ac6c8(local_c,&DAT_000d7680,uVar1);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    local_11 = local_10[1];
    local_34 = local_10 + 2;
    if (local_11 == '@') {
      FUN_000ac6c8(local_c,&DAT_000d951c);
    }
    else if (local_11 == 'D') {
      local_c = 0;
    }
    else if (local_11 == 'R') {
      local_c = 1;
    }
    else if (local_11 == 'G') {
      local_c = 2;
    }
    else if (local_11 == 'Y') {
      local_c = 3;
    }
    else {
      local_34 = local_10 + 1;
    }
  }
  FUN_000ac6c8(local_c,&DAT_000d7680,local_34);
  return;
}
