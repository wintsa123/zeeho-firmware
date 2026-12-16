// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00019700、memcpy、av_log、abort、av_mallocz，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00017e04，根据条件分支处理。
// 名称：FUN_00017d44
// 地址：0x17d44
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00017d44(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *__src;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *local_b8 [32];
  undefined1 auStack_38 [28];

  if (param_2 < 0) {
    return 0xffffffea;
  }
  iVar7 = param_1[0x22];
  iVar4 = param_1[0x21];
  uVar1 = FUN_00019700(0x3fffffff,iVar7);
  iVar2 = FUN_00019700(uVar1,iVar4);
  if (iVar2 < param_2) {
    return 0xffffffea;
  }
  if (param_2 <= (int)param_1[0x23]) {
    return 0;
  }
  uVar6 = param_2 * 2 * iVar7 + 0x1fU & 0xffffffe0;
  memcpy(local_b8,param_1,0x98);
  if (iVar7 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","a->bps","libswresample/swresample.c",0x161);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (iVar4 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","a->ch_count","libswresample/swresample.c",0x162);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = av_mallocz(uVar6 * iVar4);
  param_1[0x20] = iVar2;
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar7 = param_1[0x21];
  iVar4 = param_1[0x24];
  if (iVar7 < 1) {
LAB_00017e04:
    if (iVar4 != 0) goto LAB_00017e06;
    iVar3 = param_1[0x22];
  }
  else {
    iVar8 = 0;
    iVar3 = param_1[0x22];
    iVar5 = 0;
    if (iVar4 != 0) goto LAB_00017dd8;
    while( true ) {
      param_1[iVar5] = iVar3 * iVar5 + iVar2;
      iVar5 = iVar5 + 1;
      if (iVar7 <= iVar5) break;
      while( true ) {
        iVar8 = iVar8 + uVar6;
        iVar2 = param_1[0x20];
        if (iVar4 == 0) break;
LAB_00017dd8:
        iVar4 = param_1[0x23];
        __src = local_b8[iVar5];
        param_1[iVar5] = (void *)(iVar2 + iVar8);
        iVar5 = iVar5 + 1;
        memcpy((void *)(iVar2 + iVar8),__src,iVar3 * iVar4);
        iVar7 = param_1[0x21];
        iVar4 = param_1[0x24];
        if (iVar7 <= iVar5) goto LAB_00017e04;
        iVar3 = param_1[0x22];
      }
    }
  }
  memcpy((void *)*param_1,local_b8[0],iVar3 * param_1[0x23] * iVar7);
LAB_00017e06:
  av_freep(auStack_38);
  param_1[0x23] = param_2 * 2;
  return 1;
}
