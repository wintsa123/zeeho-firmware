// 功能：this_thread：读取 id。
// 名称：get_id
// 地址：0x226016
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::this_thread::get_id() */

undefined4 std::this_thread::get_id(void)

{
  int iVar1;
  ulong uVar2;
  undefined4 local_10;
  undefined4 local_c;

  iVar1 = FUN_00225f0c();
  if (iVar1 == 0) {
    thread::id::id((id *)&local_10,1);
  }
  else {
    uVar2 = FUN_00225f38();
    thread::id::id((id *)&local_c,uVar2);
    local_10 = local_c;
  }
  return local_10;
}
