// 功能：实现 av_rescale_rnd：处理相关业务逻辑；调用 SBORROW4、FUN_0003e9f8、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_rescale_rnd
// 地址：0x236ac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

longlong av_rescale_rnd(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                       uint param_6,uint param_7)

{
  uint uVar1;
  uint extraout_r2;
  uint uVar2;
  int extraout_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;
  uint local_58;
  uint local_48;
  uint uStack_44;

  if (((int)param_6 < (int)(uint)(param_5 == 0) || (int)param_4 < 0) ||
     ((param_7 & 0xffffdfff) == 4 || 5 < (param_7 & 0xffffdfff))) {
    lVar15 = -0x8000000000000000;
  }
  else {
    iVar11 = 0;
    uVar2 = 1;
    do {
      uVar10 = uVar2;
      uVar2 = param_2 + (param_1 != 0) + 0x7fffffff;
      if (((param_7 & 0x2000) != 0) &&
         (param_7 = param_7 - 0x2000, uVar2 == 0xffffffff && 0xfffffffd < param_1 - 1)) {
        return CONCAT44((int)((ulonglong)uVar10 * (ulonglong)param_1 >> 0x20) +
                        param_1 * iVar11 + uVar10 * param_2,
                        (int)((ulonglong)uVar10 * (ulonglong)param_1));
      }
      bVar13 = uVar2 < 0x80000000;
      if (uVar2 == 0x7fffffff) {
        bVar13 = param_1 - 1 != 0xffffffff;
      }
      if (!bVar13) {
        if (param_7 == 5) {
          uStack_44 = (int)param_6 >> 1;
          local_48 = param_5 >> 1 | param_6 << 0x1f;
        }
        else if ((param_7 & 1) == 0) {
          local_48 = 0;
          uStack_44 = 0;
        }
        else {
          local_48 = param_5 - 1;
          uStack_44 = (param_6 - 1) + (uint)(param_5 != 0);
        }
        if ((int)(-(uint)(0x7fffffff < param_5) - param_6) < 0 ==
            (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(0x7fffffff < param_5))) &&
            (int)(-(uint)(0x7fffffff < param_3) - param_4) < 0 ==
            (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(0x7fffffff < param_3)))) {
          if ((int)(-(uint)(0x7fffffff < param_1) - param_2) < 0 ==
              (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffffff < param_1)))) {
            uVar2 = (uint)((ulonglong)param_3 * (ulonglong)param_1);
            lVar15 = FUN_0003e9f8(local_48 + uVar2,
                                  uStack_44 +
                                  (int)((ulonglong)param_3 * (ulonglong)param_1 >> 0x20) +
                                  param_1 * param_4 + param_3 * param_2 +
                                  (uint)CARRY4(local_48,uVar2),param_5,param_6);
            return lVar15 * CONCAT44(iVar11,uVar10);
          }
          lVar15 = FUN_0003e9f8(param_1,param_2,param_5,param_6);
          uVar2 = (uint)((ulonglong)extraout_r2 * (ulonglong)param_3);
          lVar16 = FUN_0003e9f8(local_48 + uVar2,
                                uStack_44 +
                                (int)((ulonglong)extraout_r2 * (ulonglong)param_3 >> 0x20) +
                                extraout_r3 * param_3 + extraout_r2 * param_4 +
                                (uint)CARRY4(local_48,uVar2),param_5,param_6);
          return (lVar16 + lVar15 * CONCAT44(param_4,param_3)) * CONCAT44(iVar11,uVar10);
        }
        uVar3 = (uint)((ulonglong)param_2 * (ulonglong)param_3);
        uVar12 = 0x3f;
        local_58 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
        uVar2 = uVar3 + local_58;
        iVar7 = ((int)param_2 >> 0x1f) * param_3 +
                (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) +
                ((int)param_4 >> 0x1f) * param_1 +
                (int)((ulonglong)param_1 * (ulonglong)param_4 >> 0x20) +
                (uint)CARRY4(uVar3,local_58);
        uVar3 = (uint)((ulonglong)param_1 * (ulonglong)param_3);
        uVar1 = (uint)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20);
        uVar8 = uVar1 + uVar2;
        uVar4 = (uint)CARRY4(uVar1,uVar2);
        lVar15 = (ulonglong)param_2 * (ulonglong)param_4 +
                 CONCAT44(((int)param_2 >> 0x1f) * param_4 + param_2 * ((int)param_4 >> 0x1f),iVar7)
        ;
        uVar6 = (uint)lVar15;
        uVar1 = uVar6 + uVar4;
        uVar9 = uVar8 + uStack_44 + (uint)CARRY4(local_48,uVar3);
        uVar5 = (uint)(CARRY4(uVar8,uStack_44) ||
                      CARRY4(uVar8 + uStack_44,(uint)CARRY4(local_48,uVar3)));
        uVar8 = uVar1 + uVar5;
        uVar1 = (int)((ulonglong)lVar15 >> 0x20) + (uint)CARRY4(uVar6,uVar4) +
                (uint)CARRY4(uVar1,uVar5);
        do {
          bVar13 = CARRY4(uVar8,uVar8);
          uVar4 = uVar8 * 2;
          uVar5 = (local_48 + uVar3 >> (uVar12 & 0xff) | uVar9 << (0x20 - uVar12 & 0xff) |
                  uVar9 >> (uVar12 - 0x20 & 0xff)) & 1;
          bVar14 = CARRY4(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          iVar7 = iVar7 * 2 + (uint)bVar14;
          uVar8 = uVar4 + uVar5;
          uVar1 = uVar1 * 2 + (uint)bVar13 + (uint)CARRY4(uVar4,uVar5);
          uVar12 = uVar12 - 1;
          bVar13 = param_6 <= uVar1;
          if (uVar1 == param_6) {
            bVar13 = param_5 <= uVar8;
          }
          if (bVar13) {
            bVar13 = uVar8 < param_5;
            uVar8 = uVar8 - param_5;
            uVar1 = (uVar1 - param_6) - (uint)bVar13;
            bVar13 = 0xfffffffe < uVar2;
            uVar2 = uVar2 + 1;
            iVar7 = iVar7 + (uint)bVar13;
          }
        } while (uVar12 != 0xffffffff);
        return CONCAT44((int)((ulonglong)uVar2 * (ulonglong)uVar10 >> 0x20) +
                        uVar10 * iVar7 + uVar2 * iVar11,(int)((ulonglong)uVar2 * (ulonglong)uVar10))
        ;
      }
      param_7 = param_7 ^ (param_7 & 3) >> 1;
      bVar13 = param_1 != 0;
      param_1 = -param_1;
      param_2 = -param_2 - (uint)bVar13;
      iVar11 = -iVar11 - (uint)(uVar10 != 0);
      uVar2 = -uVar10;
    } while ((param_7 & 0xffffdfff) < 6 && (param_7 & 0xffffdfff) != 4);
    lVar15 = (ulonglong)(uVar10 * -0x80000000) << 0x20;
  }
  return lVar15;
}
