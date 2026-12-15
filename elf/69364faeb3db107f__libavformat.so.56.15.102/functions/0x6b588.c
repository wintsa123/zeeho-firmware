// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，操作全局量 LAB_0006b5f6、LAB_0006b5b6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006b588
// 地址：0x6b588
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b588(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar6 = *(int *)(param_1 + 0xc);
  av_freep(iVar6 + 0xc);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x1c);
    piVar3 = piVar2;
    do {
      piVar4 = piVar3 + 1;
      *(undefined4 *)(*piVar3 + 0xc) = 0;
      piVar3 = piVar4;
    } while (piVar2 + iVar1 != piVar4);
  }
  if (*(int *)(iVar6 + 0x18) < 1) {
LAB_0006b5f6:
    av_freep(iVar6);
    av_freep(iVar6 + 0x14);
    av_freep(iVar6 + 0x20);
    av_freep(iVar6 + 0x24);
    iVar1 = *(int *)(iVar6 + 0x7c);
    if ((iVar1 != 0) && (0 < *(int *)(iVar6 + 0x78))) {
      iVar5 = 0;
      while( true ) {
        iVar7 = iVar5 * 0x28;
        iVar5 = iVar5 + 1;
        av_freep(iVar1 + iVar7 + 0x20);
        av_freep(*(int *)(iVar6 + 0x7c) + iVar7 + 0x18);
        av_freep(*(int *)(iVar6 + 0x7c) + iVar7 + 0x24);
        if (*(int *)(iVar6 + 0x78) <= iVar5) break;
        iVar1 = *(int *)(iVar6 + 0x7c);
      }
    }
    av_freep(iVar6 + 0x7c);
    return 0;
  }
  iVar1 = 0;
LAB_0006b5b6:
  do {
    iVar5 = *(int *)(iVar6 + 0x14);
    iVar7 = iVar1 * 4;
    iVar8 = *(int *)(iVar5 + iVar1 * 4);
    switch(*(undefined4 *)(iVar8 + 0x10)) {
    case 1:
    case 2:
      av_freep(iVar8 + 0x24);
      iVar5 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      av_freep(*(int *)(*(int *)(iVar6 + 0x14) + iVar5) + 0x40);
      av_freep(*(int *)(iVar6 + 0x14) + iVar7);
      if (*(int *)(iVar6 + 0x18) <= iVar1) goto LAB_0006b5f6;
      break;
    case 6:
      iVar1 = iVar1 + 1;
      av_freep(iVar8 + 0x24);
      av_freep(*(int *)(iVar6 + 0x14) + iVar7);
      if (*(int *)(iVar6 + 0x18) <= iVar1) goto LAB_0006b5f6;
      break;
    case 7:
      iVar1 = iVar1 + 1;
      av_freep(iVar8 + 0x74);
      av_freep(*(int *)(iVar6 + 0x14) + iVar7);
      if (*(int *)(iVar6 + 0x18) <= iVar1) goto LAB_0006b5f6;
      break;
    case 8:
      av_freep(iVar8 + 0x80);
      iVar5 = *(int *)(iVar6 + 0x14);
    default:
      av_freep(iVar5 + iVar7);
      iVar1 = iVar1 + 1;
      if (*(int *)(iVar6 + 0x18) <= iVar1) goto LAB_0006b5f6;
      break;
    case 0xf:
      iVar1 = iVar1 + 1;
      av_freep(iVar8 + 0x38);
      av_freep(iVar8 + 0x3c);
      av_freep(iVar8 + 0x40);
      av_freep(*(int *)(iVar6 + 0x14) + iVar7);
      if (*(int *)(iVar6 + 0x18) <= iVar1) goto LAB_0006b5f6;
      break;
    case 0x12:
      goto switchD_0006b5c8_caseD_12;
    }
  } while( true );
switchD_0006b5c8_caseD_12:
  iVar1 = iVar1 + 1;
  av_freep(iVar8 + 0x14);
  av_freep(*(int *)(iVar6 + 0x14) + iVar7);
  if (*(int *)(iVar6 + 0x18) <= iVar1) goto LAB_0006b5f6;
  goto LAB_0006b5b6;
}
