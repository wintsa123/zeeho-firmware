// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0003fd80、FUN_000402b8、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00088e80，根据条件分支处理。
// 名称：FUN_0004d4d8
// 地址：0x4d4d8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d4d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0x44);
  if (iVar2 == 0) {
    uVar1 = FUN_0003fd80(&DAT_00088e80);
    FUN_000402b8(param_1,uVar1);
    return 0;
  }
  if (iVar2 != 1) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/vf_edgedetect.c",0x59);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = FUN_0003fd80(&DAT_00088e88);
  FUN_000402b8(param_1,uVar1);
  return 0;
}
