// 功能：实现 av_rescale_delta：中止执行流程或报告断言失败；调用 av_log、abort、SBORROW4、CARRY4、av_rescale_q_rnd，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：av_rescale_delta
// 地址：0x23bb4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_rescale_delta(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                     undefined4 param_6,uint param_7,uint *param_8,int param_9,int param_10)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;

  if (param_4 == -0x80000000 && param_3 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","in_ts != ((int64_t)0x8000000000000000ULL)",
           "libavutil/mathematics.c",0xa9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)param_7 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","duration >= 0","libavutil/mathematics.c",0xaa);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = *param_8;
  uVar11 = param_8[1];
  lVar3 = *(longlong *)param_8;
  if (param_7 != 0 && (uVar11 != 0x80000000 || uVar10 != 0)) {
    iVar7 = (int)((ulonglong)((longlong)param_1 * (longlong)param_10) >> 0x20);
    iVar6 = (int)((ulonglong)((longlong)param_9 * (longlong)param_2) >> 0x20);
    bVar12 = (uint)((longlong)param_9 * (longlong)param_2) <
             (uint)((longlong)param_1 * (longlong)param_10);
    if ((int)((iVar6 - iVar7) - (uint)bVar12) < 0 !=
        (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar12))) {
      uVar1 = param_3 * 2;
      iVar7 = param_4 * 2 + (uint)CARRY4(param_3,param_3);
      lVar13 = av_rescale_q_rnd(uVar1 - 1,iVar7 + -1 + (uint)(uVar1 != 0),param_1,param_2,param_5,
                                param_6,2);
      lVar2 = lVar13 >> 1;
      uVar9 = (uint)lVar2;
      iVar6 = (int)((ulonglong)lVar2 >> 0x20);
      lVar14 = av_rescale_q_rnd(uVar1 + 1,iVar7 + (uint)(0xfffffffe < uVar1),param_1,param_2,param_5
                                ,param_6,3);
      iVar7 = (int)((ulonglong)(lVar14 + 1) >> 0x20);
      uVar1 = (uint)lVar13 & 0xfffffffe;
      uVar4 = (uint)(lVar14 + 1) >> 1;
      uVar5 = uVar4 | iVar7 * -0x80000000;
      iVar7 = iVar7 >> 1;
      iVar8 = ((iVar6 * 2 + (uint)CARRY4(uVar9,uVar9)) - iVar7) - (uint)(uVar1 < uVar5);
      bVar12 = uVar10 < uVar1 - uVar5;
      if (((int)((uVar11 - iVar8) - (uint)bVar12) < 0 ==
           (SBORROW4(uVar11,iVar8) != SBORROW4(uVar11 - iVar8,(uint)bVar12))) &&
         (uVar4 = uVar4 * 2,
         iVar8 = ((iVar7 * 2 + (uint)CARRY4(uVar5,uVar5)) - iVar6) - (uint)(uVar4 < uVar9),
         bVar12 = uVar4 - uVar9 < uVar10,
         (int)((iVar8 - uVar11) - (uint)bVar12) < 0 ==
         (SBORROW4(iVar8,uVar11) != SBORROW4(iVar8 - uVar11,(uint)bVar12)))) {
        if (((int)((uVar11 - iVar6) - (uint)(uVar10 < uVar9)) < 0 ==
             (SBORROW4(uVar11,iVar6) != SBORROW4(uVar11 - iVar6,(uint)(uVar10 < uVar9)))) &&
           (lVar2 = lVar3,
           (int)((iVar7 - uVar11) - (uint)(uVar5 < uVar10)) < 0 !=
           (SBORROW4(iVar7,uVar11) != SBORROW4(iVar7 - uVar11,(uint)(uVar5 < uVar10))))) {
          lVar2 = CONCAT44(iVar7,uVar5);
        }
        iVar6 = (int)((ulonglong)lVar2 >> 0x20);
        uVar10 = (uint)lVar2;
        *param_8 = uVar10 + param_7;
        param_8[1] = iVar6 + ((int)param_7 >> 0x1f) + (uint)CARRY4(uVar10,param_7);
        av_rescale_q(uVar10,iVar6,param_5,param_6,param_9,param_10);
        return;
      }
    }
  }
  uVar15 = av_rescale_q(param_3,param_4,param_1,param_2,param_5,param_6);
  *param_8 = (uint)uVar15 + param_7;
  param_8[1] = (int)((ulonglong)uVar15 >> 0x20) +
               ((int)param_7 >> 0x1f) + (uint)CARRY4((uint)uVar15,param_7);
  av_rescale_q(param_3,param_4,param_1,param_2);
  return;
}
