// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00048f84、FUN_00072600、FUN_00072144、FUN_000724d4，使用字符串 "length > 1U"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000800c0
// 地址：0x800c0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000803bc) */
/* WARNING: Removing unreachable block (ram,0x000803d4) */

void FUN_000800c0(float param_1,uint param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  ostream *poVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  uint in_fpscr;
  float extraout_s1;
  float fVar10;
  undefined8 uVar9;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_11c [2];
  undefined4 local_114;
  int local_110 [31];
  undefined4 auStack_94 [14];
  int local_5c;

  local_114 = 1;
  local_5c = __stack_chk_guard;
  local_11c[0] = param_2;
  if ((param_2 < 2) && (iVar4 = FUN_00048f84(local_11c,&local_114,"length > 1U"), iVar4 != 0)) {
    FUN_00072600(local_110,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/window_generator.cc",
                 0x33);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(local_110);
  }
  uVar2 = local_11c[0];
  if (param_3 == (float *)0x0) {
    FUN_000724d4((ostream *)local_110,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/window_generator.cc",
                 0x34);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_110,"Check failed: window != nullptr",0x1f);
    piVar7 = *(int **)((int)auStack_94 + *(int *)(local_110[0] + -0xc));
    if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar7[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar7 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar7 + 0x18))(piVar7,10);
      }
    }
    std::ostream::put((char)(ostream *)local_110);
    poVar3 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144((ostream *)local_110);
  }
  fVar12 = 0.0;
  uVar1 = local_11c[0] + 1 >> 1;
  fVar13 = (float)VectorUnsignedToFloat(local_11c[0],(byte)(in_fpscr >> 0x16) & 3);
  uVar6 = 0;
  pfVar8 = param_3;
  do {
    uVar5 = uVar6 + 1;
    fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)FUN_00088518((fVar11 * 4.0) / fVar13 - 1.0,0);
    fVar11 = csqrtf(1.0 - fVar11);
    uVar9 = FUN_00088518((fVar11 * param_1 * 3.1415927) / 3.75,
                         (extraout_s1 * param_1 * 3.1415927) / 3.75);
    fVar10 = (float)((ulonglong)uVar9 >> 0x20);
    fVar11 = (float)uVar9;
    uVar9 = FUN_00088518(fVar11,fVar10,fVar11 * 0.0045813 + 0.0360768,fVar10 * 0.0045813);
    uVar9 = FUN_00088518(fVar11,fVar10,(float)uVar9 + 0.2659732,(int)((ulonglong)uVar9 >> 0x20));
    uVar9 = FUN_00088518(fVar11,fVar10,(float)uVar9 + 1.2067492,(int)((ulonglong)uVar9 >> 0x20));
    uVar9 = FUN_00088518(fVar11,fVar10,(float)uVar9 + 3.0899425,(int)((ulonglong)uVar9 >> 0x20));
    fVar11 = (float)FUN_00088518(fVar11,fVar10,(float)uVar9 + 3.5156229,
                                 (int)((ulonglong)uVar9 >> 0x20));
    fVar12 = fVar12 + fVar11 + 1.0;
    *pfVar8 = fVar12;
    pfVar8 = pfVar8 + 1;
    uVar6 = uVar5;
  } while (uVar5 <= uVar1);
  uVar6 = uVar2 - 1;
  if (uVar1 <= uVar6) {
    pfVar8 = param_3 + uVar2;
    do {
      param_3[(0x3fffffff - uVar6) + uVar2] = SQRT(param_3[(0x3fffffff - uVar6) + uVar2] / fVar12);
      iVar4 = (uVar2 + 0x3fffffff) - uVar6;
      uVar6 = uVar6 - 1;
      pfVar8 = pfVar8 + -1;
      *pfVar8 = param_3[iVar4];
    } while (uVar1 <= uVar6);
  }
  if ((uVar2 & 1) != 0) {
    param_3[uVar1 + 0x3fffffff] = SQRT(param_3[uVar1 + 0x3fffffff] / fVar12);
  }
  if (local_5c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
