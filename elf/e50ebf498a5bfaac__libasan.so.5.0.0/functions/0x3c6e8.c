// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c6e8
// 地址：0x3c6e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0003c6e8(int param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = *(uint *)(param_1 + 0x2c);
  iVar3 = 1 << (uVar2 - 5 & 0xff);
  uVar1 = param_1 + iVar3 + 0x1000;
  if ((uint)(param_1 + 0x1000 + (0xb << (uVar2 & 0xff)) + iVar3) <= param_2 || param_2 < uVar1) {
    return 0;
  }
  uVar4 = param_2 - uVar1 >> (uVar2 & 0xff);
  uVar1 = (uVar4 << (uVar2 & 0xff)) + uVar1;
  if (param_2 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_fake_stack.cc"
                 ,0x79,"((base)) <= ((ptr))",param_4,uVar1,0,param_2,0);
  }
  uVar2 = (1 << (uVar2 & 0xff)) + uVar1;
  if (uVar2 <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_fake_stack.cc"
                 ,0x7a,"((ptr)) < ((base + (((uptr)1) << stack_size_log)))",param_4,param_2,0,uVar2,
                 0);
  }
  uVar4 = uVar4 + 6;
  iVar3 = ((param_2 - uVar1 >> (uVar4 & 0xff)) << (uVar4 & 0xff)) + uVar1;
  *param_4 = (1 << (uVar4 & 0xff)) + iVar3;
  *param_3 = iVar3 + 0x10;
  return iVar3;
}
