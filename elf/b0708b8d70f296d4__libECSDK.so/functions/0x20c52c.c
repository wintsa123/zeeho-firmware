// 功能：实现 DSO_merge：复制、移动或整理数据；调用 ERR_put_error，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_merge
// 地址：0x20c52c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * DSO_merge(DSO *dso,char *filespec1,char *filespec2)

{
  char *pcVar1;
  DSO_MERGER_FUNC UNRECOVERED_JUMPTABLE;

  if (filespec1 == (char *)0x0 || dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x84,0x43,"dso_lib.c",0x176);
  }
  else if (-1 < dso->flags << 0x1f) {
    UNRECOVERED_JUMPTABLE = dso->merger;
    if ((UNRECOVERED_JUMPTABLE == (DSO_MERGER_FUNC)0x0) &&
       (UNRECOVERED_JUMPTABLE = dso->meth->dso_merger, UNRECOVERED_JUMPTABLE == (DSO_MERGER_FUNC)0x0
       )) {
      return (char *)0x0;
    }
                    /* WARNING: Could not recover jumptable at 0x0020c54a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar1 = (*UNRECOVERED_JUMPTABLE)(dso,filespec1,filespec2);
    return pcVar1;
  }
  return (char *)0x0;
}
