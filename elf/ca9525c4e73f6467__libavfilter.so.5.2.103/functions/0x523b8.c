// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000523b8
// 地址：0x523b8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000523b8(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(*param_1 + 0x2c);
  uVar3 = *(uint *)(iVar2 + 4);
  if (uVar3 == 1) {
    if (*(int *)(iVar2 + 0x420) == 0) {
      iVar2 = *(int *)(iVar2 + 0x428) * *(int *)(iVar2 + 0x408);
      if (iVar2 < 1) {
        iVar2 = 1;
      }
      param_1[5] = iVar2 << 8;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x428) * *(int *)(iVar2 + 0x408);
      if (iVar2 < 1) {
        iVar2 = 1;
      }
      param_1[6] = iVar2 << 8;
    }
  }
  else if (uVar3 < 2) {
    iVar4 = *(int *)(iVar2 + 0x408);
    iVar1 = *(int *)(iVar2 + 0x428);
    param_1[5] = 0x100;
    iVar1 = iVar1 * iVar4;
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    param_1[6] = (*(int *)(iVar2 + 0x414) + *(int *)(iVar2 + 0x418)) * iVar1;
  }
  else {
    if (1 < uVar3 - 2) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/vf_histogram.c",0xb0);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    param_1[5] = 0x100;
    param_1[6] = 0x100;
  }
  param_1[7] = 1;
  param_1[8] = 1;
  return 0;
}
