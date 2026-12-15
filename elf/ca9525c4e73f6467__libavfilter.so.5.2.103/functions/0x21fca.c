// 功能：内部函数：中止执行流程或报告断言失败；调用 av_calloc、av_asprintf、av_log、abort、FUN_000387a8，使用字符串 "input%d"，并访问全局量 LAB_0002209a，根据条件分支处理。
// 名称：FUN_00021fca
// 地址：0x21fca
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00021fca(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined1 *puStack_48;
  undefined1 *local_44;
  undefined1 *puStack_40;
  undefined4 local_3c;
  undefined1 *puStack_38;
  undefined4 local_34;
  undefined1 *puStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;

  iVar4 = *(int *)(param_1 + 0x2c);
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  iVar1 = av_calloc(*(undefined4 *)(iVar4 + 4),0x104);
  *(int *)(iVar4 + 8) = iVar1;
  if (iVar1 == 0) {
LAB_0002209a:
    uVar2 = 0xfffffff4;
  }
  else {
    for (iVar1 = 0; iVar1 < *(int *)(iVar4 + 4); iVar1 = iVar1 + 1) {
      puStack_58 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_2c = 0;
      local_5c = 0;
      local_4c = 0;
      local_44 = (undefined1 *)0x0;
      local_3c = 0;
      local_34 = 0;
      uStack_28 = 0;
      puStack_48 = puStack_58;
      puStack_40 = puStack_58;
      puStack_38 = puStack_58;
      puStack_30 = puStack_58;
      puStack_24 = puStack_58;
      local_5c = av_asprintf("input%d",iVar1);
      if (local_5c == 0) goto LAB_0002209a;
      puStack_58 = *(undefined1 **)(iVar5 + 4);
      iVar3 = *(int *)(iVar5 + 4);
      puStack_38 = (undefined1 *)0x3e289;
      if (iVar3 == 0) {
        puStack_48 = &LAB_0007a294_1;
      }
      else {
        if (iVar3 != 1) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/f_interleave.c",0x82);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_44 = &LAB_00034740_1;
      }
      FUN_000387a8(iVar1,param_1 + 0x18,0xc,param_1 + 0xc,param_1 + 0x10,&local_5c);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
    }
    uVar2 = 0;
  }
  return uVar2;
}
