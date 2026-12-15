// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0031bc38
// 地址：0x31bc38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031bc38(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1[2];
  if (iVar2 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf->data_stack_top >= 0","libavcodec/snow_dwt.c",
           0x42);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(*param_1 + param_2 * 4) == 0) {
    uVar1 = *(undefined4 *)(param_1[1] + iVar2 * 4);
    param_1[2] = iVar2 + -1;
    *(undefined4 *)(*param_1 + param_2 * 4) = uVar1;
  }
  return;
}
