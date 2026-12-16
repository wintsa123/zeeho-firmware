// 功能：返回临时目录路径（优先 TMPDIR/TEMP 环境变量，默认 "/tmp/"）。
// 名称：TempDir[abi:cxx11]
// 地址：0xb6e7e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TempDir[abi:cxx11]() */

testing * __thiscall testing::TempDir_abi_cxx11_(testing *this)

{
  undefined4 local_10;
  undefined *puStack_c;

  local_10 = DAT_000ef4b8;
  puStack_c = PTR_s_TMPDIR_000ef4bc;
  FUN_000b6d74(this,&local_10,2,"/tmp/",0x2f);
  return this;
}
