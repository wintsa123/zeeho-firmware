// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、VectorSignedToFloat，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ab50
// 地址：0x2ab50
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0002ab50(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  double dVar14;
  undefined4 *local_30;

  if (param_5 < 1) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","channels > 0","libavfilter/af_aphaser.c",0xc1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar4 = *(int *)(param_1 + 0x38);
  piVar12 = (int *)(param_2 + -4);
  iVar11 = 0;
  local_30 = (undefined4 *)(param_3 + -4);
  do {
    iVar3 = *(int *)(param_1 + 0x34);
    piVar12 = piVar12 + 1;
    local_30 = local_30 + 1;
    puVar13 = (undefined4 *)*local_30;
    iVar2 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(param_1 + 0x48);
    iVar8 = iVar4 + iVar11 * iVar3 * 8;
    if (0 < param_4) {
      iVar10 = *(int *)(param_1 + 0x40);
      iVar9 = *piVar12 + -4;
      iVar7 = 0;
      while( true ) {
        puVar1 = (undefined4 *)(iVar9 + 4);
        iVar7 = iVar7 + 1;
        iVar5 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        iVar9 = iVar9 + 4;
        iVar5 = *(int *)(iVar10 + iVar5) + iVar2;
        iVar2 = iVar2 + 1;
        if (iVar3 <= iVar5) {
          iVar5 = iVar5 - iVar3;
        }
        dVar14 = (double)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        if (*(int *)(param_1 + 0x3c) <= iVar6) {
          iVar6 = iVar6 - *(int *)(param_1 + 0x3c);
        }
        if (iVar3 <= iVar2) {
          iVar2 = iVar2 - iVar3;
        }
        dVar14 = dVar14 * *(double *)(param_1 + 8) +
                 *(double *)(iVar5 * 8 + iVar8) * *(double *)(param_1 + 0x20);
        *(double *)(iVar8 + iVar2 * 8) = dVar14;
        *puVar13 = (int)(longlong)(dVar14 * *(double *)(param_1 + 0x10));
        puVar13 = puVar13 + 1;
        if (param_4 == iVar7) break;
        iVar3 = *(int *)(param_1 + 0x34);
      }
    }
    iVar11 = iVar11 + 1;
  } while (param_5 != iVar11);
  *(int *)(param_1 + 0x44) = iVar2;
  *(int *)(param_1 + 0x48) = iVar6;
  return;
}
