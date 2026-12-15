// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017ab0
// 地址：0x17ab0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00017ab0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (param_1[0x24] != param_2[0x24]) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","out->planar == in->planar",
           "libswresample/swresample.c",0x174);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = param_1[0x22];
  if (iVar2 != param_2[0x22]) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","out->bps == in->bps","libswresample/swresample.c",
           0x175);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = param_1[0x21];
  if (iVar3 != param_2[0x21]) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","out->ch_count == in->ch_count",
           "libswresample/swresample.c",0x176);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_1[0x24] == 0) {
    memcpy((void *)*param_1,(void *)*param_2,iVar2 * param_3 * iVar3);
    return;
  }
  if (0 < iVar3) {
    param_2 = param_2 + -1;
    iVar3 = 0;
    while( true ) {
      puVar1 = param_1 + iVar3;
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 1;
      memcpy((void *)*puVar1,(void *)*param_2,iVar2 * param_3);
      if ((int)param_1[0x21] <= iVar3) break;
      iVar2 = param_1[0x22];
    }
  }
  return;
}
