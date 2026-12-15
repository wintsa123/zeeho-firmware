// 功能：内部函数：中止执行流程或报告断言失败；调用 av_frame_clone、FUN_0007a260、av_frame_copy_props、FUN_0004f258、av_log，使用字符串 "Assertion %s failed at %s:%d "，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0004f2e8
// 地址：0x4f2e8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0004f2e8(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  if (param_3 == 1) {
    iVar1 = av_frame_clone(param_6);
    return iVar1;
  }
  iVar1 = *param_1;
  iVar1 = FUN_0007a260(iVar1,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
  if (iVar1 != 0) {
    av_frame_copy_props(iVar1,param_6);
    switch(param_3) {
    case 0:
      FUN_0004f258(param_2,iVar1,param_6,1 - param_4);
      FUN_0004f258(param_2,iVar1,param_5,param_4);
      return iVar1;
    default:
      av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/vf_fieldmatch.c",0x27e);
                    /* WARNING: Subroutine does not return */
      abort();
    case 2:
      FUN_0004f258(param_2,iVar1,param_6,1 - param_4);
      FUN_0004f258(param_2,iVar1,param_7,param_4);
      return iVar1;
    case 3:
      FUN_0004f258(param_2,iVar1,param_6,param_4);
      FUN_0004f258(param_2,iVar1,param_5,1 - param_4);
      break;
    case 4:
      FUN_0004f258(param_2,iVar1,param_6,param_4);
      FUN_0004f258(param_2,iVar1,param_7,1 - param_4);
      return iVar1;
    }
  }
  return iVar1;
}
