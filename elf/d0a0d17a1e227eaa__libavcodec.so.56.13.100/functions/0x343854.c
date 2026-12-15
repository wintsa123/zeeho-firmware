// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、close、av_lockmgr_register、FUN_003437d8，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_005c9214，根据条件分支处理。
// 名称：FUN_00343854
// 地址：0x343854
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00343854(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_005c9214 == (code *)0x0) || (iVar1 = (*DAT_005c9214)(&DAT_00a29e1c,1), iVar1 == 0)) {
    DAT_00a29e24 = DAT_00a29e24 + 1;
    if (DAT_00a29e24 == 1) {
      if (DAT_00b19be0 != 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","!ff_avcodec_locked","libavcodec/utils.c",0xe04)
        ;
                    /* WARNING: Subroutine does not return */
        abort();
      }
      DAT_00b19be0 = 1;
      uVar2 = 0;
    }
    else {
      av_log(param_1,0x10,"Insufficient thread locking around avcodec_open/close()\n");
      if (DAT_005c9214 == (code *)0x0) {
        av_log(param_1,0x10,"No lock manager is set, please see av_lockmgr_register()\n");
      }
      DAT_00b19be0 = 1;
      FUN_003437d8();
      uVar2 = 0xffffffea;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
