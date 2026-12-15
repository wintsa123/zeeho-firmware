// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、getType、isFloatTy、FUN_0001f840，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00018db6，根据条件分支处理。
// 名称：FUN_00018d6c
// 地址：0x18d6c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018d6c(undefined4 *param_1)

{
  ushort uVar1;
  short *psVar2;
  float local_c [2];

  psVar2 = (short *)*param_1;
  if (*psVar2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                 ,0x46,"((getType().isFloatTy())) != (0)",psVar2,0,0);
  }
  uVar1 = psVar2[1];
  if (uVar1 < 0x21) {
    if (uVar1 == 0x20) {
      FUN_0001f840(local_c,param_1 + 1,4);
      return SUB84((double)local_c[0],0);
    }
    goto LAB_00018db6;
  }
  if (uVar1 != 0x60) {
    if (uVar1 < 0x61) {
      if ((uVar1 != 0x40) && (uVar1 != 0x50)) {
LAB_00018db6:
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                     ,0x6c,"((0 && \"unexpected floating point bit width\")) != (0)",uVar1,0,0);
      }
    }
    else if (uVar1 != 0x80) goto LAB_00018db6;
  }
  return (int)*(undefined8 *)param_1[1];
}
