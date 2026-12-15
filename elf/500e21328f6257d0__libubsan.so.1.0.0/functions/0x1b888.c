// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001af1c、FUN_0002a528、FUN_00020938、FUN_00023b8c、FUN_00022578，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c2b1c，根据条件分支处理。
// 名称：FUN_0001b888
// 地址：0x1b888
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001b888(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;

  iVar2 = FUN_0001af1c(param_2);
  uVar1 = DAT_000c2b1c;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                 ,0x28,"((name)) != (0)",&__DT_PLTGOT,0,0);
  }
  uVar3 = FUN_00020938();
  FUN_00023b8c(param_1,0x1000,"%s/%s.%zd.%s",uVar1,iVar2,uVar3,"sancov");
  iVar2 = FUN_00022578(param_1,1,&local_1c);
  if (iVar2 == -1) {
    FUN_00023d54("SanitizerCoverage: failed to open %s for writing (reason: %d)\n",param_1,local_1c)
    ;
  }
  FUN_000225d0(iVar2,&DAT_0003af88,8,0,0);
  FUN_000225d0(iVar2,param_3,param_4 << 2,0,0);
  thunk_FUN_000204b4(iVar2);
  FUN_00023d34("SanitizerCoverage: %s: %zd PCs written\n",param_1,param_4);
  return;
}
