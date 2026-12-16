// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、strlen、av_reallocp、av_strlcat，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_000b2adc，根据条件分支处理。
// 名称：FUN_0003a5d4
// 地址：0x3a5d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003a5d4(int param_1,undefined4 *param_2)

{
  char *__s;
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char *__s_00;

  if (param_1 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","conf && st","libavformat/ffmdec.c",0xf0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = (char *)*param_2;
  iVar3 = 0;
  if (__s != (char *)0x0) {
    __s_00 = *(char **)(param_1 + 0x2b0);
    if (__s_00 == (char *)0x0) {
      *(char **)(param_1 + 0x2b0) = __s;
      *param_2 = 0;
      return 0;
    }
    sVar1 = strlen(__s);
    sVar2 = strlen(__s_00);
    iVar4 = sVar1 + sVar2 + 2;
    iVar3 = av_reallocp(param_1 + 0x2b0,iVar4);
    if (-1 < iVar3) {
      av_strlcat(*(undefined4 *)(param_1 + 0x2b0),&DAT_000b2adc,iVar4);
      av_strlcat(*(undefined4 *)(param_1 + 0x2b0),*param_2,iVar4);
      av_freep(param_2);
      iVar3 = 0;
    }
  }
  return iVar3;
}
