// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de1d4、FUN_000ed6e4、FUN_000e3af4、FUN_000e6d48、FUN_000e5734，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189a1c，根据条件分支处理。
// 名称：FUN_000deb40
// 地址：0xdeb40
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000deb40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;

  iVar2 = FUN_000de1d4(param_2);
  uVar1 = DAT_00189a1c;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                 ,0x28,"((name)) != (0)",&__DT_PLTGOT,0,0);
  }
  uVar3 = FUN_000e3af4();
  FUN_000e6d48(param_1,0x1000,"%s/%s.%zd.%s",uVar1,iVar2,uVar3,"sancov");
  iVar2 = FUN_000e5734(param_1,1,&local_1c);
  if (iVar2 == -1) {
    FUN_000e6f10("SanitizerCoverage: failed to open %s for writing (reason: %d)\n",param_1,local_1c)
    ;
  }
  FUN_000e578c(iVar2,&DAT_0010ee98,8,0,0);
  FUN_000e578c(iVar2,param_3,param_4 << 2,0,0);
  thunk_FUN_000e3670(iVar2);
  FUN_000e6ef0("SanitizerCoverage: %s: %zd PCs written\n",param_1,param_4);
  return;
}
