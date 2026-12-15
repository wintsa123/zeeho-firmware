// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030424、FUN_000ef4bc、FUN_000ed6e4，使用字符串 "GLOBAL"，根据条件分支处理。
// 名称：FUN_000ef8d0
// 地址：0xef8d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef8d0(uint param_1,uint param_2,undefined4 param_3)

{
  uint local_20;
  uint local_1c;

  local_20 = 0;
  local_1c = 0;
  FUN_00030424(&local_20,&local_1c);
  if (local_20 < param_1 || param_2 <= local_20) {
    FUN_000ef4bc(param_1,param_2,param_3,"GLOBAL",2);
  }
  else {
    if (local_1c < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                   ,0xc4,"((allocator_begin)) <= ((allocator_end))",0,local_20,0,local_1c,0);
    }
    if (param_2 < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                   ,0xc5,"((allocator_end)) <= ((end))",0,local_1c,0,param_2,0);
    }
    if (param_1 < local_20) {
      FUN_000ef4bc(param_1,local_20,param_3,"GLOBAL",2);
    }
    if (local_1c < param_2) {
      FUN_000ef4bc(local_1c,param_2,param_3,"GLOBAL",2);
    }
  }
  return;
}
