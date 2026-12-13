// 功能：解析窄字符格式串，按可变参数列表向指定文件流写入格式化内容。
// name: vfprintf
// address: 0x1448f8
// provider: Ghidra 12.2
// retry: localrecovery=off
// limitations: Local variable recovery disabled. Some format dispatch tables remain unresolved and indirect branches appear as calls.
// pseudocode: provider-specific; not original source

/* WARNING: Removing unreachable block (ram,0x00146cbc) */
/* WARNING: Removing unreachable block (ram,0x00146cf8) */
/* WARNING: Removing unreachable block (ram,0x00146d08) */
/* WARNING: Removing unreachable block (ram,0x00147040) */
/* WARNING: Removing unreachable block (ram,0x00146cc0) */
/* WARNING: Removing unreachable block (ram,0x00146cd0) */
/* WARNING: Removing unreachable block (ram,0x00145748) */
/* WARNING: Removing unreachable block (ram,0x00146f1c) */
/* WARNING: Removing unreachable block (ram,0x00146f2c) */
/* WARNING: Removing unreachable block (ram,0x00146f80) */
/* WARNING: Removing unreachable block (ram,0x0014574c) */
/* WARNING: Removing unreachable block (ram,0x0014575c) */
/* WARNING: Removing unreachable block (ram,0x0014546c) */
/* WARNING: Removing unreachable block (ram,0x00146e4c) */
/* WARNING: Removing unreachable block (ram,0x00146e5c) */
/* WARNING: Removing unreachable block (ram,0x00146ed0) */
/* WARNING: Removing unreachable block (ram,0x00145470) */
/* WARNING: Removing unreachable block (ram,0x00145480) */
/* WARNING: Removing unreachable block (ram,0x00145420) */
/* WARNING: Removing unreachable block (ram,0x00146d30) */
/* WARNING: Removing unreachable block (ram,0x00146d7c) */
/* WARNING: Removing unreachable block (ram,0x00146d40) */
/* WARNING: Removing unreachable block (ram,0x00145424) */
/* WARNING: Removing unreachable block (ram,0x00145438) */
/* WARNING: Removing unreachable block (ram,0x00146348) */
/* WARNING: Removing unreachable block (ram,0x00146368) */
/* WARNING: Removing unreachable block (ram,0x00146374) */
/* WARNING: Removing unreachable block (ram,0x00146388) */
/* WARNING: Removing unreachable block (ram,0x00146fdc) */
/* WARNING: Removing unreachable block (ram,0x00147010) */
/* WARNING: Removing unreachable block (ram,0x00147020) */
/* WARNING: Removing unreachable block (ram,0x00147054) */
/* WARNING: Removing unreachable block (ram,0x00146fe0) */
/* WARNING: Removing unreachable block (ram,0x00146ff0) */
/* WARNING: Removing unreachable block (ram,0x00145378) */
/* WARNING: Removing unreachable block (ram,0x00146da8) */
/* WARNING: Removing unreachable block (ram,0x00146e08) */
/* WARNING: Removing unreachable block (ram,0x00146db8) */
/* WARNING: Removing unreachable block (ram,0x0014537c) */
/* WARNING: Removing unreachable block (ram,0x00145390) */
/* WARNING: Removing unreachable block (ram,0x0014652c) */
/* WARNING: Removing unreachable block (ram,0x00146554) */
/* WARNING: Removing unreachable block (ram,0x00146564) */
/* WARNING: Removing unreachable block (ram,0x00146574) */
/* WARNING: Removing unreachable block (ram,0x00144f60) */
/* WARNING: Removing unreachable block (ram,0x00144f7c) */
/* WARNING: Removing unreachable block (ram,0x00144f88) */
/* WARNING: Removing unreachable block (ram,0x00144f98) */
/* WARNING: Removing unreachable block (ram,0x00146300) */
/* WARNING: Removing unreachable block (ram,0x00146320) */
/* WARNING: Removing unreachable block (ram,0x0014632c) */
/* WARNING: Removing unreachable block (ram,0x00146340) */
/* WARNING: Removing unreachable block (ram,0x00145c5c) */
/* WARNING: Removing unreachable block (ram,0x00146c64) */
/* WARNING: Removing unreachable block (ram,0x00146c74) */
/* WARNING: Removing unreachable block (ram,0x00146c90) */
/* WARNING: Removing unreachable block (ram,0x00145c60) */
/* WARNING: Removing unreachable block (ram,0x00145c70) */
/* WARNING: Removing unreachable block (ram,0x001460a4) */
/* WARNING: Removing unreachable block (ram,0x00147028) */
/* WARNING: Removing unreachable block (ram,0x00147068) */
/* WARNING: Removing unreachable block (ram,0x00147038) */
/* WARNING: Removing unreachable block (ram,0x001460a8) */
/* WARNING: Removing unreachable block (ram,0x00146f4c) */
/* WARNING: Removing unreachable block (ram,0x00146f68) */
/* WARNING: Removing unreachable block (ram,0x00146fac) */
/* WARNING: Removing unreachable block (ram,0x00146f78) */
/* WARNING: Removing unreachable block (ram,0x00146f50) */
/* WARNING: Removing unreachable block (ram,0x00145498) */
/* WARNING: Removing unreachable block (ram,0x0014549c) */
/* WARNING: Removing unreachable block (ram,0x00145c1c) */
/* WARNING: Removing unreachable block (ram,0x00145e38) */
/* WARNING: Removing unreachable block (ram,0x00145c20) */
/* WARNING: Removing unreachable block (ram,0x00145c24) */
/* WARNING: Removing unreachable block (ram,0x0014613c) */
/* WARNING: Removing unreachable block (ram,0x00145c2c) */
/* WARNING: Removing unreachable block (ram,0x00145a44) */
/* WARNING: Removing unreachable block (ram,0x00145a48) */
/* WARNING: Removing unreachable block (ram,0x001464e4) */
/* WARNING: Removing unreachable block (ram,0x00145a54) */
/* WARNING: Removing unreachable block (ram,0x00145df8) */
/* WARNING: Removing unreachable block (ram,0x00145dfc) */
/* WARNING: Removing unreachable block (ram,0x001467f4) */
/* WARNING: Removing unreachable block (ram,0x00145e08) */
/* WARNING: Removing unreachable block (ram,0x00145f34) */
/* WARNING: Removing unreachable block (ram,0x00145f38) */
/* WARNING: Removing unreachable block (ram,0x00146adc) */
/* WARNING: Removing unreachable block (ram,0x00146500) */
/* WARNING: Removing unreachable block (ram,0x00146528) */
/* WARNING: Removing unreachable block (ram,0x00145f44) */
/* WARNING: Removing unreachable block (ram,0x00145a64) */
/* WARNING: Removing unreachable block (ram,0x00145a70) */
/* WARNING: Removing unreachable block (ram,0x00145a78) */
/* WARNING: Removing unreachable block (ram,0x00145a7c) */
/* WARNING: Removing unreachable block (ram,0x00145a80) */
/* WARNING: Removing unreachable block (ram,0x00145a88) */
/* WARNING: Removing unreachable block (ram,0x00146860) */
/* WARNING: Removing unreachable block (ram,0x00146894) */
/* WARNING: Removing unreachable block (ram,0x00145a94) */
/* WARNING: Removing unreachable block (ram,0x00145aa4) */
/* WARNING: Removing unreachable block (ram,0x00145ab0) */
/* WARNING: Removing unreachable block (ram,0x00146830) */
/* WARNING: Removing unreachable block (ram,0x0014685c) */
/* WARNING: Removing unreachable block (ram,0x00145abc) */
/* WARNING: Removing unreachable block (ram,0x00145ac8) */
/* WARNING: Removing unreachable block (ram,0x00145ad4) */
/* WARNING: Removing unreachable block (ram,0x00145adc) */
/* WARNING: Removing unreachable block (ram,0x00145af0) */
/* WARNING: Removing unreachable block (ram,0x00145b1c) */
/* WARNING: Removing unreachable block (ram,0x00145b28) */
/* WARNING: Removing unreachable block (ram,0x00145b40) */
/* WARNING: Removing unreachable block (ram,0x00145b44) */
/* WARNING: Removing unreachable block (ram,0x00145b48) */
/* WARNING: Removing unreachable block (ram,0x0014642c) */
/* WARNING: Removing unreachable block (ram,0x00145b5c) */
/* WARNING: Removing unreachable block (ram,0x00145b80) */
/* WARNING: Removing unreachable block (ram,0x00145b90) */
/* WARNING: Removing unreachable block (ram,0x00145b9c) */
/* WARNING: Removing unreachable block (ram,0x00145bb8) */
/* WARNING: Removing unreachable block (ram,0x00145bc4) */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  long *plVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int *piVar16;
  ulong uVar17;
  size_t sVar18;
  mbstate_t mVar19;
  size_t sVar20;
  char *pcVar21;
  code *UNRECOVERED_JUMPTABLE;
  mbstate_t mVar22;
  mbstate_t *pmVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  mbstate_t mVar29;
  mbstate_t mVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  long lVar35;
  uint uVar36;
  long lVar37;
  undefined *local_540;
  uint uStack_538;
  uint uStack_534;
  uint uStack_530;
  uint uStack_52c;
  uint uStack_528;
  uint uStack_524;
  uint uStack_520;
  _union_27 _Stack_51c;
  uint uStack_518;
  _union_27 _Stack_514;
  uint uStack_510;
  _union_27 _Stack_50c;
  uint uStack_508;
  _union_27 _Stack_504;
  uint uStack_500;
  _union_27 _Stack_4fc;
  uint uStack_4f8;
  _union_27 _Stack_4f4;
  char *local_4f0;
  char *local_4e8;
  uint *local_4e0;
  int local_4d8;
  uint local_4d4;
  code *local_4d0;
  mbstate_t local_4c8;
  mbstate_t *local_4c0;
  long local_4b8;
  long local_4b0;
  int local_4a8;
  int local_4a4;
  mbstate_t *local_4a0;
  int local_498;
  int local_494;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  byte *local_468;
  undefined1 *puStack_460;
  undefined1 *puStack_458;
  int iStack_450;
  _union_27 _Stack_44c;
  int iStack_440;
  uint uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined *local_408;
  FILE *pFStack_400;

  plVar8 = (long *)&stack0xfffffffffffffa40;
  local_4a0 = *(mbstate_t **)__arg;
  lVar6 = tpidr_el0;
  puVar7 = PTR_00246e40;
  local_4b0 = *(long *)((long)__arg + 8);
  local_4b8 = *(long *)((long)__arg + 0x10);
  local_498 = *(int *)((long)__arg + 0x18);
  local_4a4 = *(int *)((long)__arg + 0x1c);
  local_4a8 = *(int *)(puVar7 + lVar6);
  if (__s->_mode == 0) {
    __s->_mode = -1;
  }
  else if (__s->_mode != -1) {
    return -1;
  }
  uVar10 = __s->_flags;
  if ((uVar10 >> 3 & 1) != 0) {
    __s->_flags = uVar10 | 0x20;
    *(undefined4 *)(puVar7 + lVar6) = 9;
    return -1;
  }
  if (__format == (char *)0x0) {
    *(undefined4 *)(puVar7 + lVar6) = 0x16;
    return -1;
  }
  uVar11 = uVar10 & 2;
  local_428 = *(undefined8 *)__arg;
  uStack_420 = *(undefined8 *)((long)__arg + 8);
  local_418 = *(undefined8 *)((long)__arg + 0x10);
  uStack_410 = *(undefined8 *)((long)__arg + 0x18);
  if ((uVar10 >> 1 & 1) != 0) {
    local_490 = local_428;
    uStack_488 = uStack_420;
    local_480 = local_418;
    uStack_478 = uStack_410;
    iVar9 = FUN_00147080(__s,__format,&stack0xfffffffffffffb70);
    return iVar9;
  }
  pbVar15 = (byte *)strchrnul(__format,0x25);
  local_494 = 0;
  local_468 = pbVar15;
  if ((uVar10 >> 0xf & 1) == 0) {
    local_494 = DAT_0024c038;
    if (DAT_0024c038 == 0) {
      local_408 = PTR_funlockfile_00246f48;
      pFStack_400 = __s;
    }
    else {
      (*(code *)(DAT_0024bff8 ^ *(ulong *)PTR___pointer_chk_guard_00246e38))
                (&stack0xfffffffffffffbf8,PTR_funlockfile_00246f48,__s);
      if (((uint)__s->_flags >> 0xf & 1) != 0) goto LAB_00144a3c;
    }
    piVar16 = __s->_lock;
    if (*(long *)(piVar16 + 2) != lVar6 + -0x6f0) {
      do {
        iVar9 = *piVar16;
        if (iVar9 != 0) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar5) {
          *piVar16 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 != 0) {
        FUN_001d5870();
      }
      piVar16 = __s->_lock;
      *(long *)(piVar16 + 2) = lVar6 + -0x6f0;
    }
    piVar16[1] = piVar16[1] + 1;
  }
LAB_00144a3c:
  lVar37 = *(long *)(__s + 1);
  local_4c0 = (mbstate_t *)0xbd0;
  if (0xbcf < lVar37 - 0x243db0U) {
    FUN_0016a2d8();
  }
  uVar34 = (long)pbVar15 - (long)__format;
  uVar17 = (**(code **)(lVar37 + 0x38))(__s,__format,uVar34);
  if (uVar34 == uVar17) {
    if ((long)uVar34 < 0x80000000) {
      if (*local_468 != 0) {
        if ((DAT_0024bdd0 == 0) && (DAT_0024bdd8 == 0)) {
          local_4d8 = 0;
          if (DAT_002485a0 == 0) {
            local_4f0 = (char *)0x0;
            local_4e8 = (char *)0xffffffffffffffff;
            local_4e0 = &switchD_00143328::switchdataD_00215f70;
            local_4d4 = 0;
            local_4d0 = (code *)&LAB_00144fd4;
            local_540 = &DAT_00216228;
            plVar8 = (long *)&stack0xfffffffffffffa40;
code_r0x00144b74:
            uVar10 = (uint)uVar34;
            pbVar1 = local_468 + 1;
            bVar3 = local_468[1];
            uVar26 = (uint)bVar3;
            uVar25 = (uint)bVar3;
            uVar11 = bVar3 - 0x20;
            UNRECOVERED_JUMPTABLE = local_4d0;
            if ((uVar11 & 0xff) < 0x5b) {
              UNRECOVERED_JUMPTABLE =
                   local_4d0 +
                   (int)local_4e0[(ulong)*(byte *)((long)local_4e0 + (long)(int)uVar11 + 0x78) +
                                  0x36];
            }
            uVar33 = 0;
            uVar31 = 0;
            iVar9 = 0;
            uVar32 = 0;
            uVar28 = 0;
            uVar17 = 0;
            uVar11 = 0;
            uVar24 = 0xffffffff;
            iVar14 = -1;
            local_4c8 = (mbstate_t)0x0;
            uVar36 = (uint)bVar3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
            switch(UNRECOVERED_JUMPTABLE) {
            case (code *)0x144ca8:
              iStack_450 = 0;
              _Stack_44c.__wch = 0;
              if (local_498 < 0) {
                iVar9 = local_498 + 8;
                if (0 < iVar9) {
                  local_498 = iVar9;
                  goto code_r0x00144cb8;
                }
                pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                local_498 = iVar9;
              }
              else {
code_r0x00144cb8:
                pmVar23 = local_4a0;
                local_4a0 = (mbstate_t *)
                            ((ulong)((long)&local_4a0[1].__count + 3U) & 0xfffffffffffffff8);
              }
              _uStack_4f8 = (mbstate_t)&stack0xfffffffffffffbc0;
              _uStack_500 = (mbstate_t)((ulong)_Stack_4fc.__wch << 0x20);
              local_468 = pbVar1;
              sVar18 = c32rtomb((char *)_uStack_4f8,pmVar23->__count,
                                (mbstate_t *)&stack0xfffffffffffffbb0);
              if (sVar18 != 0xffffffffffffffff) {
                uVar11 = uStack_500 - (int)sVar18;
                uVar26 = (uint)(0 < (int)uVar11);
                uVar25 = (uint)(0 < (int)uVar11);
                mVar22 = _uStack_4f8;
                if (uVar25 != 0) {
                  _uStack_510 = _uStack_4f8;
                  uStack_508 = uVar25;
                  uStack_500 = uVar11;
                  _uStack_4f8 = (mbstate_t)(long)(int)uVar11;
                  mVar22 = (mbstate_t)_IO_padn(__s,0x20,(long)(int)uVar11);
                  if (_uStack_4f8 != mVar22) break;
                  if (0x7ffffffe < uVar10) goto code_r0x00146efc;
                  uVar26 = uStack_508;
                  if (0x7fffffff - uVar10 < uStack_500) goto code_r0x00145bd8;
                  uVar10 = uStack_500 + uVar10;
                  mVar22 = _uStack_510;
                  uVar11 = uStack_500;
                }
                if ((int)uVar10 < 0) goto code_r0x00146d10;
                mVar19 = *(mbstate_t *)(__s + 1);
                if (local_4c0 <= (mbstate_t *)((long)mVar19 + -0x243db0)) {
                  uStack_500 = uVar11;
                  uStack_4f8 = uVar26;
                  _uStack_510 = mVar22;
                  _uStack_508 = mVar19;
                  FUN_0016a2d8();
                  uVar26 = uStack_4f8;
                  mVar19 = _uStack_508;
                  mVar22 = _uStack_510;
                  uVar11 = uStack_500;
                }
                uStack_500 = uVar11;
                uStack_4f8 = uVar26;
                sVar20 = (*(code *)*(mbstate_t *)((long)mVar19 + 0x38))(__s,mVar22,sVar18);
                if (sVar18 == sVar20) {
                  if ((ulong)(long)(int)(0x7fffffff - uVar10) < sVar18) goto code_r0x00145bd8;
                  uVar10 = uVar10 + (int)sVar18;
                  goto code_r0x00144d70;
                }
              }
              break;
            case (code *)0x144dfc:
              iVar9 = 0;
              if (local_498 < 0) {
                iVar27 = local_498 + 8;
                if (iVar27 < 1) {
                  pcVar21 = *(char **)(local_4b0 + local_498);
                  local_498 = iVar27;
                  local_468 = pbVar1;
                  goto code_r0x00144e18;
                }
                local_498 = iVar27;
              }
              pcVar21 = *(char **)local_4a0;
              local_4a0 = (mbstate_t *)
                          ((ulong)(local_4a0[1].__value.__wchb + 3) & 0xfffffffffffffff8);
              local_468 = pbVar1;
              goto code_r0x00144e18;
            case (code *)0x144ef4:
              if (local_498 < 0) {
                iVar9 = local_498 + 8;
                if (0 < iVar9) {
                  local_498 = iVar9;
                  goto code_r0x00144f18;
                }
                pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                local_498 = iVar9;
              }
              else {
code_r0x00144f18:
                pmVar23 = local_4a0;
                local_4a0 = (mbstate_t *)
                            ((ulong)((long)&local_4a0[1].__count + 3U) & 0xfffffffffffffff8);
              }
              uVar11 = pmVar23->__count;
              pcVar21 = __s->_IO_write_ptr;
              if (pcVar21 < __s->_IO_write_end) {
                __s->_IO_write_ptr = pcVar21 + 1;
                *pcVar21 = (char)uVar11;
                local_468 = pbVar1;
              }
              else {
                _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
                local_468 = pbVar1;
                iVar9 = __overflow(__s,uVar11 & 0xff);
                if (iVar9 == -1) break;
              }
              if (uVar10 != 0x7fffffff) {
                uVar10 = uVar10 + 1;
                goto code_r0x00144d70;
              }
              break;
            case (code *)0x144fa0:
              _uStack_508 = (mbstate_t)((ulong)_Stack_504.__wch << 0x20);
              uStack_500 = uVar36;
              uStack_4f8 = -1;
              local_468 = pbVar1;
              pcVar21 = strerror_r(local_4a8,&stack0xfffffffffffffc18,1000);
              uVar25 = uStack_500;
              iVar14 = uStack_4f8;
              iVar9 = uStack_508;
code_r0x00144e18:
              if ((mbstate_t)pcVar21 == (mbstate_t)0x0) {
                if (iVar14 < 6 && iVar14 != -1) {
                  iVar14 = 0;
                  pcVar21 = (char *)((long)"%s: option requires an argument -- \'%c\'\n" + 0x28);
                  mVar19.__count = 0;
                  mVar19.__value.__wch = 0;
                  _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
                }
                else {
                  iVar14 = 6;
                  pcVar21 = &UNK_0021b418;
                  mVar19.__count = 6;
                  mVar19.__value.__wch = 0;
                  _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
                }
              }
              else {
                iVar27 = iVar9;
                if (uVar25 == 0x53) {
code_r0x00145fb4:
                  _iStack_440 = (byte *)0x0;
                  _iStack_450 = (mbstate_t)pcVar21;
                  if (iVar14 < 0) {
                    _uStack_500 = (mbstate_t)&stack0xfffffffffffffbb0;
                    uStack_510 = iVar27;
                    _uStack_508 = (mbstate_t)&stack0xfffffffffffffbc0;
                    mVar22 = (mbstate_t)
                             wcsrtombs((char *)0x0,(wchar_t **)_uStack_500,0,
                                       (mbstate_t *)&stack0xfffffffffffffbc0);
                    if (mVar22 == (mbstate_t)0xffffffffffffffff) break;
                    uStack_4f8 = iStack_440;
                    if (iStack_440 != 0) {
                    /* WARNING: Subroutine does not return */
                      __assert_fail("__mbsinit (&mbstate)","vfprintf.c",0x665,
                                    "_IO_vfprintf_internal");
                    }
                    mVar19 = (mbstate_t)((long)mVar22 + 1);
                    mVar29 = _uStack_508;
                    mVar30 = _uStack_500;
                    _iStack_450 = (mbstate_t)pcVar21;
                    if ((ulong)mVar19 < 0x8001) {
code_r0x0014660c:
                      _uStack_500 = mVar19;
                      lVar37 = -((ulong)((long)_uStack_500 + 0x1e) & 0xfffffffffffffff0);
                      pcVar21 = (char *)((long)plVar8 + lVar37 + 0x20);
                      plVar8 = (long *)((long)plVar8 + lVar37);
                      iVar9 = uStack_510;
                    }
                    else {
                      _uStack_520 = _uStack_508;
                      _uStack_518 = _uStack_500;
                      _uStack_508 = mVar22;
                      _uStack_500 = mVar19;
                      iVar9 = __libc_alloca_cutoff(mVar19);
                      mVar19 = _uStack_500;
                      mVar22 = _uStack_508;
                      mVar29 = _uStack_520;
                      mVar30 = _uStack_518;
                      if (iVar9 != 0) goto code_r0x0014660c;
                      pcVar21 = malloc((size_t)_uStack_500);
                      if ((mbstate_t)pcVar21 == (mbstate_t)0x0) break;
                      uStack_4f8 = 1;
                      mVar22 = _uStack_508;
                      mVar29 = _uStack_520;
                      mVar30 = _uStack_518;
                      iVar9 = uStack_510;
                    }
                    uStack_508 = iVar9;
                    mVar19 = _uStack_500;
                    _uStack_500 = mVar22;
                    wcsrtombs(pcVar21,(wchar_t **)mVar30,(size_t)mVar19,(mbstate_t *)mVar29);
                    iVar9 = uStack_508;
                    iVar14 = uStack_500;
                    mVar19 = _uStack_500;
                  }
                  else {
                    mVar22 = (mbstate_t)(long)iVar14;
                    mVar19 = (mbstate_t)&stack0xfffffffffffffbc0;
                    if (iVar14 < 0x8001) {
code_r0x00145fd0:
                      _uStack_4f8 = (mbstate_t)((ulong)_uStack_4f8 & 0xffffffff00000000);
                      lVar37 = -((ulong)((long)mVar22 + 0x1e) & 0xfffffffffffffff0);
                      pcVar21 = (char *)((long)plVar8 + lVar37 + 0x20);
                      plVar8 = (long *)((long)plVar8 + lVar37);
                    }
                    else {
                      uStack_500 = iVar27;
                      _uStack_508 = (mbstate_t)&stack0xfffffffffffffbc0;
                      _uStack_4f8 = mVar22;
                      iVar9 = __libc_alloca_cutoff(mVar22);
                      mVar22 = _uStack_4f8;
                      mVar19 = _uStack_508;
                      iVar27 = uStack_500;
                      if (iVar9 != 0) goto code_r0x00145fd0;
                      _uStack_510 = _uStack_508;
                      uStack_508 = uStack_500;
                      _uStack_500 = _uStack_4f8;
                      pcVar21 = malloc((size_t)_uStack_4f8);
                      if ((mbstate_t)pcVar21 == (mbstate_t)0x0) break;
                      uStack_4f8 = 1;
                      mVar22 = _uStack_500;
                      mVar19 = _uStack_510;
                      iVar27 = uStack_508;
                    }
                    uStack_500 = iVar27;
                    mVar19 = (mbstate_t)
                             wcsrtombs(pcVar21,(wchar_t **)&stack0xfffffffffffffbb0,(size_t)mVar22,
                                       (mbstate_t *)mVar19);
                    iVar9 = uStack_500;
                    if (mVar19 == (mbstate_t)0xffffffffffffffff) break;
                    iVar14 = mVar19.__count;
                  }
                }
                else if (iVar14 == -1) {
                  uStack_500 = iVar9;
                  mVar19 = (mbstate_t)strlen(pcVar21);
                  _uStack_4f8 = (mbstate_t)((ulong)_uStack_4f8 & 0xffffffff00000000);
                  iVar14 = mVar19.__count;
                  iVar9 = uStack_500;
                }
                else {
code_r0x00144e34:
                  uStack_500 = iVar9;
                  mVar19 = (mbstate_t)strnlen(pcVar21,(long)iVar14);
                  iVar9 = uStack_500;
                  iVar14 = mVar19.__count;
                  _uStack_4f8 = (mbstate_t)((ulong)_uStack_4f8 & 0xffffffff00000000);
                }
              }
              uVar11 = iVar9 - iVar14;
              if ((int)uVar11 < 0) {
                if ((int)uVar10 < 0) goto code_r0x00146d10;
                lVar37 = *(long *)(__s + 1);
                _uStack_4f8 = mVar19;
                if (local_4c0 <= (mbstate_t *)(lVar37 + -0x243db0)) {
                  uStack_500 = iVar14;
                  FUN_0016a2d8();
                  iVar14 = uStack_500;
                }
                uStack_500 = iVar14;
                mVar22 = (mbstate_t)(**(code **)(lVar37 + 0x38))(__s,pcVar21,_uStack_4f8);
                if (_uStack_4f8 != mVar22) break;
                if ((ulong)_uStack_4f8 <= (ulong)(long)(int)(0x7fffffff - uVar10)) {
                  uVar10 = uVar10 + uStack_500;
                  goto code_r0x00144d70;
                }
              }
              else {
                uVar26 = (uint)(uVar11 != 0);
                uVar25 = (uint)(uVar11 != 0);
                if (uVar25 != 0) {
                  _uStack_500 = (mbstate_t)(long)(int)uVar11;
                  uStack_520 = iVar14;
                  uStack_518 = uVar25;
                  uStack_508 = uVar11;
                  _uStack_510 = mVar19;
                  mVar22 = (mbstate_t)_IO_padn(__s,0x20,(__ssize_t)_uStack_500);
                  if (_uStack_500 != mVar22) break;
                  if (0x7ffffffe < uVar10) {
code_r0x00146efc:
                    /* WARNING: Subroutine does not return */
                    __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x665,
                                  "_IO_vfprintf_internal");
                  }
                  iVar14 = uStack_520;
                  uVar26 = uStack_518;
                  if (0x7fffffff - uVar10 < uStack_508) goto code_r0x00145bd8;
                  uVar10 = uStack_508 + uVar10;
                  mVar19 = _uStack_510;
                  uVar11 = uStack_508;
                }
                if ((int)uVar10 < 0) {
code_r0x00146d10:
                    /* WARNING: Subroutine does not return */
                  __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x665,
                                "_IO_vfprintf_internal");
                }
                mVar22 = *(mbstate_t *)(__s + 1);
                _uStack_500 = mVar19;
                if (local_4c0 <= (mbstate_t *)((long)mVar22 + -0x243db0)) {
                  uStack_520 = iVar14;
                  uStack_518 = uVar26;
                  uStack_508 = uVar11;
                  _uStack_510 = mVar22;
                  FUN_0016a2d8();
                  iVar14 = uStack_520;
                  uVar26 = uStack_518;
                  mVar22 = _uStack_510;
                  uVar11 = uStack_508;
                }
                uStack_518 = iVar14;
                uStack_510 = uVar26;
                uStack_508 = uVar11;
                mVar22 = (mbstate_t)
                         (*(code *)*(mbstate_t *)((long)mVar22 + 0x38))(__s,pcVar21,_uStack_500);
                if (_uStack_500 != mVar22) break;
                if ((ulong)_uStack_500 <= (ulong)(long)(int)(0x7fffffff - uVar10)) {
                  uVar10 = uVar10 + uStack_518;
                  if (uStack_4f8 != 0) {
                    free(pcVar21);
                  }
                  goto code_r0x00144d70;
                }
              }
              goto code_r0x00145bd8;
            default:
              goto LAB_00144fd4;
            case (code *)0x144ff8:
              pcVar21 = __s->_IO_write_ptr;
              if (pcVar21 < __s->_IO_write_end) {
                __s->_IO_write_ptr = pcVar21 + 1;
                *pcVar21 = '%';
                local_468 = pbVar1;
              }
              else {
                local_468 = pbVar1;
                iVar9 = __overflow(__s,0x25);
                if (iVar9 == -1) break;
              }
              if (uVar10 != 0x7fffffff) {
                uVar10 = uVar10 + 1;
                goto code_r0x00144d70;
              }
              break;
            case (code *)0x145028:
              _iStack_440 = local_468 + 2;
              pbVar1 = local_468 + 2;
              uVar10 = 0x20;
              iVar9 = 0;
              iVar14 = 0;
              iVar27 = 0;
              local_468 = _iStack_440;
              if (*pbVar1 - 0x30 < 10) {
                uStack_534 = 0x20;
                uStack_530 = 0;
                uStack_52c = 0;
                uStack_528 = 0;
                uStack_524 = 0;
                _uStack_520 = (mbstate_t)((ulong)_Stack_51c.__wch << 0x20);
                uStack_510 = -1;
                _uStack_508 = (mbstate_t)((ulong)_Stack_504.__wch << 0x20);
                _uStack_500 = (mbstate_t)((ulong)_Stack_4fc.__wch << 0x20);
                _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
                _uStack_518 = (mbstate_t)register0x00000008;
                iVar13 = func_0x00142640(&stack0xfffffffffffffbc0);
                uVar17 = (ulong)(uint)uStack_520;
                uVar24 = (ulong)(uint)uStack_510;
                if (iVar13 == -1) goto code_r0x00145bd8;
                uVar10 = uStack_534;
                iVar9 = uStack_508;
                iVar14 = uStack_500;
                iVar27 = uStack_4f8;
                uVar11 = uStack_528;
                uVar32 = uStack_530;
                uVar33 = uStack_52c;
                uVar28 = uStack_524;
                if ((iVar13 != 0) && (*_iStack_440 == 0x24)) goto LAB_00146074;
              }
              if (local_498 < 0) {
                iVar13 = local_498 + 8;
                if (0 < iVar13) {
                  local_498 = iVar13;
                  goto code_r0x00145064;
                }
                pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                local_498 = iVar13;
              }
              else {
code_r0x00145064:
                pmVar23 = local_4a0;
                local_4a0 = (mbstate_t *)
                            ((ulong)((long)&local_4a0[1].__count + 3U) & 0xfffffffffffffff8);
              }
              uVar26 = pmVar23->__count;
              if ((int)uVar26 < 0) {
                uVar26 = -uVar26;
                uVar10 = 0x20;
              }
              if (0x7fffffde < (int)uVar26) goto code_r0x00145bd8;
              if (0x3c7 < (int)uVar26) {
                mVar22 = (mbstate_t)((long)(int)uVar26 + 0x20);
                if (0x8000 < (ulong)mVar22) {
                  uStack_520 = (int)uVar17;
                  uStack_518 = (int)uVar24;
                  uStack_510 = iVar9;
                  uStack_508 = iVar14;
                  uStack_500 = iVar27;
                  uStack_538 = uVar10;
                  uStack_534 = uVar32;
                  uStack_530 = uVar26;
                  uStack_52c = uVar33;
                  uStack_528 = uVar11;
                  uStack_524 = uVar28;
                  _uStack_4f8 = mVar22;
                  iVar9 = __libc_alloca_cutoff(mVar22);
                  uVar17 = (ulong)(uint)uStack_520;
                  uVar24 = (ulong)(uint)uStack_518;
                  mVar22 = _uStack_4f8;
                  uVar26 = uStack_530;
                  uVar11 = uStack_528;
                  uVar32 = uStack_534;
                  uVar33 = uStack_52c;
                  uVar28 = uStack_524;
                  if (iVar9 == 0) {
                    local_4c8 = (mbstate_t)malloc((size_t)_uStack_4f8);
                    uVar17 = (ulong)(uint)uStack_520;
                    uVar24 = (ulong)(uint)uStack_518;
                    uVar26 = uStack_530;
                    uVar11 = uStack_528;
                    uVar32 = uStack_534;
                    uVar33 = uStack_52c;
                    uVar28 = uStack_524;
                    if (local_4c8 != (mbstate_t)0x0) goto code_r0x001450c4;
                    goto LAB_00144a84;
                  }
                }
                plVar8 = (long *)((long)plVar8 +
                                 -((ulong)((long)mVar22 + 0x1e) & 0xfffffffffffffff0));
              }
code_r0x001450c4:
              bVar3 = *local_468;
              uVar25 = (uint)bVar3;
              pbVar1 = local_468;
              if ((bVar3 - 0x20 & 0xff) < 0x5b) {
                    /* WARNING: Could not recover jumptable at 0x001450f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(bVar3 - 0x20) + 0x78) + 0x54]))
                                  (uVar33,local_4d0 +
                                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                                         (long)(int)(bVar3 - 0x20) +
                                                                         0x78) + 0x54],uVar17,uVar32
                                   ,uVar24,bVar3,uVar11,uVar26,uVar28);
                return iVar9;
              }
              goto LAB_00144fd4;
            case (code *)0x1450fc:
            case (code *)0x144c60:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00144ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          *(int *)(local_540 +
                                  (ulong)*(byte *)((long)local_4e0 +
                                                  (long)(int)(*pbVar15 - 0x20) + 0x78) * 4)))
                                  (local_4d0 +
                                   *(int *)(local_540 +
                                           (ulong)*(byte *)((long)local_4e0 +
                                                           (long)(int)(*pbVar15 - 0x20) + 0x78) * 4)
                                   ,0);
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145c88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)(UNRECOVERED_JUMPTABLE,0);
              return iVar9;
            case (code *)0x145100:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          *(int *)(local_540 +
                                  (ulong)*(byte *)((long)local_4e0 +
                                                  (long)(int)(*pbVar15 - 0x20) + 0x78) * 4)))
                                  (local_4d0 +
                                   *(int *)(local_540 +
                                           (ulong)*(byte *)((long)local_4e0 +
                                                           (long)(int)(*pbVar15 - 0x20) + 0x78) * 4)
                                   ,1);
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x0014612c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)(UNRECOVERED_JUMPTABLE,1);
              return iVar9;
            case (code *)0x145148:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(*pbVar15 - 0x20) + 0x78) + 0xcc
                                        ]))();
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00146114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)();
              return iVar9;
            case (code *)0x14518c:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x001451d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          *(int *)(local_540 +
                                  (ulong)*(byte *)((long)local_4e0 +
                                                  (long)(int)(*pbVar15 - 0x20) + 0x78) * 4)))
                                  (local_4d0 +
                                   *(int *)(local_540 +
                                           (ulong)*(byte *)((long)local_4e0 +
                                                           (long)(int)(*pbVar15 - 0x20) + 0x78) * 4)
                                   ,0,1);
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00146120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)(UNRECOVERED_JUMPTABLE,0,1);
              return iVar9;
            case (code *)0x1451d4:
              pbVar1 = local_468 + 2;
              bVar3 = local_468[2];
              uVar25 = (uint)bVar3;
              if (bVar3 == 0x2a) {
                _iStack_440 = local_468 + 3;
                pbVar1 = local_468 + 3;
                uVar10 = 0x20;
                iVar9 = 0;
                iVar14 = 0;
                iVar27 = 0;
                local_468 = _iStack_440;
                if (*pbVar1 - 0x30 < 10) {
                  uStack_534 = 0x20;
                  uStack_530 = 0;
                  uStack_52c = 0;
                  uStack_528 = 0;
                  uStack_524 = 0;
                  _uStack_520 = (mbstate_t)((ulong)_Stack_51c.__wch << 0x20);
                  _uStack_518 = (mbstate_t)((ulong)_Stack_514.__wch << 0x20);
                  _uStack_508 = (mbstate_t)((ulong)_Stack_504.__wch << 0x20);
                  _uStack_500 = (mbstate_t)((ulong)_Stack_4fc.__wch << 0x20);
                  _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
                  _uStack_510 = (mbstate_t)register0x00000008;
                  iVar13 = func_0x00142640(&stack0xfffffffffffffbc0);
                  uVar17 = (ulong)(uint)uStack_518;
                  if (iVar13 == -1) goto code_r0x00145bd8;
                  uVar10 = uStack_534;
                  iVar9 = uStack_508;
                  iVar14 = uStack_500;
                  iVar27 = uStack_4f8;
                  uVar11 = uStack_524;
                  uVar32 = uStack_530;
                  uVar33 = uStack_528;
                  uVar28 = uStack_520;
                  uVar31 = uStack_52c;
                  if ((iVar13 != 0) && (*_iStack_440 == 0x24)) goto LAB_00146074;
                }
                if (local_498 < 0) {
                  iVar13 = local_498 + 8;
                  if (0 < iVar13) {
                    local_498 = iVar13;
                    goto code_r0x00146244;
                  }
                  pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                  local_498 = iVar13;
                }
                else {
code_r0x00146244:
                  pmVar23 = local_4a0;
                  local_4a0 = (mbstate_t *)
                              ((ulong)((long)&local_4a0[1].__count + 3U) & 0xfffffffffffffff8);
                }
                iVar13 = pmVar23->__count;
                if (iVar13 < 0) {
                  iVar13 = -1;
                }
code_r0x00146260:
                uVar25 = uVar31;
                if ((int)uVar31 < 0x3c8) {
                  uVar25 = 0x3c8;
                }
                if ((int)uVar25 < iVar13) {
                  if (local_4c8 != (mbstate_t)0x0) {
                    uStack_520 = uVar28;
                    uStack_518 = (int)uVar17;
                    uStack_510 = iVar13;
                    uStack_508 = iVar9;
                    uStack_500 = iVar14;
                    uStack_4f8 = iVar27;
                    uStack_534 = uVar10;
                    uStack_530 = uVar32;
                    uStack_52c = uVar31;
                    uStack_528 = uVar33;
                    uStack_524 = uVar11;
                    free((void *)local_4c8);
                    uVar17 = (ulong)(uint)uStack_518;
                    uVar10 = uStack_534;
                    iVar9 = uStack_508;
                    iVar14 = uStack_500;
                    iVar27 = uStack_4f8;
                    uVar11 = uStack_524;
                    uVar32 = uStack_530;
                    uVar33 = uStack_528;
                    uVar28 = uStack_520;
                    iVar13 = uStack_510;
                    uVar31 = uStack_52c;
                  }
                  if (0x7fffffde < iVar13) goto LAB_00144c50;
                  local_4c8 = (mbstate_t)((long)iVar13 + 0x20);
                  if (0x8000 < (ulong)local_4c8) {
                    uStack_520 = uVar28;
                    uStack_518 = (int)uVar17;
                    uStack_510 = iVar13;
                    uStack_508 = iVar9;
                    uStack_500 = iVar14;
                    uStack_4f8 = iVar27;
                    uStack_534 = uVar10;
                    uStack_530 = uVar32;
                    uStack_52c = uVar31;
                    uStack_528 = uVar33;
                    uStack_524 = uVar11;
                    iVar9 = __libc_alloca_cutoff(local_4c8);
                    uVar17 = (ulong)(uint)uStack_518;
                    uVar11 = uStack_524;
                    uVar32 = uStack_530;
                    uVar33 = uStack_528;
                    uVar28 = uStack_520;
                    iVar13 = uStack_510;
                    uVar31 = uStack_52c;
                    if (iVar9 == 0) {
                      uStack_538 = uStack_534;
                      uStack_534 = uStack_530;
                      uStack_530 = uStack_52c;
                      uStack_52c = uStack_528;
                      uStack_528 = uStack_524;
                      uStack_524 = uStack_520;
                      uStack_520 = uStack_518;
                      uStack_518 = uStack_510;
                      uStack_510 = uStack_508;
                      uStack_508 = uStack_500;
                      uStack_500 = uStack_4f8;
                      _uStack_4f8 = local_4c8;
                      local_4c8 = (mbstate_t)malloc((size_t)local_4c8);
                      uVar17 = (ulong)(uint)uStack_520;
                      uVar11 = uStack_528;
                      uVar32 = uStack_534;
                      uVar33 = uStack_52c;
                      uVar28 = uStack_524;
                      iVar13 = uStack_518;
                      uVar31 = uStack_530;
                      if (local_4c8 != (mbstate_t)0x0) goto code_r0x00146790;
                      goto LAB_00144a84;
                    }
                  }
                  pcVar21 = (char *)((long)local_4c8 + 0x1e);
                  local_4c8 = (mbstate_t)0x0;
                  plVar8 = (long *)((long)plVar8 + -((ulong)pcVar21 & 0xfffffffffffffff0));
                  uVar25 = (uint)*local_468;
                }
                else {
code_r0x00146790:
                  uVar25 = (uint)*local_468;
                }
              }
              else {
                iVar13 = 0;
                local_468 = pbVar1;
                if (bVar3 - 0x30 < 10) {
                  uStack_534 = 0x20;
                  uStack_530 = 0;
                  uStack_52c = 0;
                  uStack_528 = 0;
                  uStack_524 = 0;
                  _uStack_520 = (mbstate_t)((ulong)_Stack_51c.__wch << 0x20);
                  _uStack_518 = (mbstate_t)((ulong)_Stack_514.__wch << 0x20);
                  _uStack_508 = (mbstate_t)((ulong)_Stack_504.__wch << 0x20);
                  _uStack_500 = (mbstate_t)((ulong)_Stack_4fc.__wch << 0x20);
                  _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
                  _uStack_510 = (mbstate_t)register0x00000008;
                  iVar13 = func_0x00142640(&stack0xfffffffffffffb98,0,0,0);
                  uVar17 = (ulong)(uint)uStack_518;
                  uVar10 = uStack_534;
                  iVar9 = uStack_508;
                  iVar14 = uStack_500;
                  iVar27 = uStack_4f8;
                  uVar11 = uStack_524;
                  uVar32 = uStack_530;
                  uVar33 = uStack_528;
                  uVar28 = uStack_520;
                  uVar31 = uStack_52c;
                  if (iVar13 == -1) goto code_r0x00145bd8;
                  goto code_r0x00146260;
                }
              }
              pbVar1 = local_468;
              if ((uVar25 - 0x20 & 0xff) < 0x5b) {
                    /* WARNING: Could not recover jumptable at 0x00145228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(uVar25 - 0x20) + 0x78) + 0x72])
                        )(uVar33,local_4d0 +
                                 (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                                (long)(int)(uVar25 - 0x20) + 0x78) +
                                                0x72],uVar17,uVar32,iVar13,uVar25,uVar11,uVar31,
                          uVar28);
                return iVar9;
              }
LAB_00144fd4:
              local_468 = pbVar1;
              if (uVar25 != 0) {
LAB_00146074:
                uVar11 = local_4d4;
                if (local_4c8 != (mbstate_t)0x0) {
                  free((void *)local_4c8);
                }
                goto LAB_00145cb0;
              }
              *(undefined4 *)(puVar7 + lVar6) = 0x16;
              break;
            case (code *)0x14522c:
              UNRECOVERED_JUMPTABLE = local_4d0;
              if ((local_468[2] - 0x20 & 0xff) < 0x5b) {
                UNRECOVERED_JUMPTABLE =
                     local_4d0 +
                     (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                    (long)(int)(local_468[2] - 0x20) + 0x78) + 0x90]
                ;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*UNRECOVERED_JUMPTABLE)();
              return iVar9;
            case (code *)0x145274:
              uStack_534 = 0x20;
              uStack_530 = 0;
              uStack_52c = 0;
              uStack_528 = 0;
              uStack_524 = 0;
              _uStack_520 = (mbstate_t)((ulong)_Stack_51c.__wch << 0x20);
              uStack_510 = -1;
              _uStack_508 = (mbstate_t)((ulong)_Stack_504.__wch << 0x20);
              _uStack_500 = (mbstate_t)((ulong)_Stack_4fc.__wch << 0x20);
              _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
              _uStack_518 = (mbstate_t)register0x00000008;
              local_468 = pbVar1;
              uVar10 = func_0x00142640(&stack0xfffffffffffffb98);
              uVar24 = (ulong)(uint)uStack_510;
              uVar17 = (ulong)(uint)uStack_520;
              if (0x7fffffde < uVar10) goto code_r0x00145bd8;
              uVar11 = uStack_530;
              if (0x3c7 < (int)uVar10) {
                mVar22 = (mbstate_t)((long)(int)uVar10 + 0x20);
                if (0x8000 < (ulong)mVar22) {
                  uStack_538 = uStack_534;
                  uStack_534 = uStack_530;
                  uStack_518 = uStack_510;
                  uStack_510 = uStack_508;
                  uStack_508 = uStack_500;
                  uStack_500 = uStack_4f8;
                  uStack_530 = uVar10;
                  _uStack_4f8 = mVar22;
                  iVar9 = __libc_alloca_cutoff(mVar22);
                  uVar17 = (ulong)(uint)uStack_520;
                  uVar24 = (ulong)(uint)uStack_518;
                  mVar22 = _uStack_4f8;
                  uVar11 = uStack_534;
                  uVar10 = uStack_530;
                  if (iVar9 == 0) {
                    local_4c8 = (mbstate_t)malloc((size_t)_uStack_4f8);
                    uVar17 = (ulong)(uint)uStack_520;
                    uVar24 = (ulong)(uint)uStack_518;
                    uVar11 = uStack_534;
                    uVar10 = uStack_530;
                    if (local_4c8 != (mbstate_t)0x0) goto code_r0x001452fc;
                    goto LAB_00144a84;
                  }
                }
                plVar8 = (long *)((long)plVar8 +
                                 -((ulong)((long)mVar22 + 0x1e) & 0xfffffffffffffff0));
              }
code_r0x001452fc:
              bVar3 = *local_468;
              uVar25 = (uint)bVar3;
              if (bVar3 != 0x24) {
                uVar26 = bVar3 - 0x20;
                pbVar1 = local_468;
                if ((uVar26 & 0xff) < 0x5b) {
                    /* WARNING: Could not recover jumptable at 0x00145338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar9 = (*(local_4d0 +
                            (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                           (long)(int)uVar26 + 0x78) + 0x54]))
                                    (uStack_52c,
                                     local_4d0 +
                                     (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                                    (long)(int)uVar26 + 0x78) + 0x54
                                                   ],uVar17,uVar11,uVar24,bVar3,uStack_528,uVar10,
                                     uStack_524);
                  return iVar9;
                }
                goto LAB_00144fd4;
              }
              goto LAB_00146074;
            case (code *)0x14533c:
              _iStack_440 = (byte *)0xffffffff;
              uStack_430 = 0x20;
              uStack_434 = 0;
              if (local_4a4 < 0) {
                iVar9 = local_4a4 + 0x10;
                if (0 < iVar9) {
                  local_4a4 = iVar9;
                  goto code_r0x00146dd8;
                }
                pmVar23 = (mbstate_t *)(local_4b8 + local_4a4);
                local_4a4 = iVar9;
              }
              else {
code_r0x00146dd8:
                pmVar23 = local_4a0;
                local_4a0 = (mbstate_t *)
                            ((ulong)(local_4a0[1].__value.__wchb + 3) & 0xfffffffffffffff8);
              }
              _iStack_450 = *pmVar23;
              puStack_458 = (undefined1 *)&stack0xfffffffffffffbb0;
              local_468 = pbVar1;
              uStack_438 = (uint)bVar3;
              uVar11 = FUN_00149918(__s,&stack0xfffffffffffffbc0,&stack0xfffffffffffffba8);
              if ((int)uVar11 < 0) break;
code_r0x001453b4:
              if (0x7ffffffe < uVar10) goto code_r0x00146c18;
              if (0x7fffffff - uVar10 < uVar11) goto code_r0x00145bd8;
              uVar10 = uVar10 + uVar11;
              goto code_r0x00144d70;
            case (code *)0x1453d8:
              _iStack_440 = (byte *)0xffffffff;
              uStack_430 = 0x20;
              uStack_434 = 0;
              if (local_4a4 < 0) {
                iVar9 = local_4a4 + 0x10;
                if (0 < iVar9) {
                  local_4a4 = iVar9;
                  goto code_r0x00146d60;
                }
                pmVar23 = (mbstate_t *)(local_4b8 + local_4a4);
                local_4a4 = iVar9;
              }
              else {
code_r0x00146d60:
                pmVar23 = local_4a0;
                local_4a0 = (mbstate_t *)
                            ((ulong)(local_4a0[1].__value.__wchb + 3) & 0xfffffffffffffff8);
              }
              _iStack_450 = *pmVar23;
              puStack_460 = (undefined1 *)&stack0xfffffffffffffbb0;
              local_468 = pbVar1;
              uStack_438 = uVar36;
              uVar11 = __printf_fp(__s,&stack0xfffffffffffffbc0,&stack0xfffffffffffffba0);
              if (-1 < (int)uVar11) goto code_r0x001453b4;
              break;
            case (code *)0x145460:
              uStack_508 = 0x10;
code_r0x00145464:
              if (local_498 < 0) {
                iVar9 = local_498 + 8;
                if (0 < iVar9) {
                  local_498 = iVar9;
                  goto code_r0x00145ea8;
                }
                pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                local_498 = iVar9;
              }
              else {
code_r0x00145ea8:
                pmVar23 = local_4a0;
                local_4a0 = (mbstate_t *)
                            ((ulong)((long)&local_4a0[1].__count + 3U) & 0xfffffffffffffff8);
              }
              uStack_528 = 0;
              mVar22.__value.__wch = 0;
              mVar22.__count = pmVar23->__count;
              uStack_52c = uVar11;
code_r0x00145490:
              uStack_538 = 0x20;
              uStack_534 = 0;
              uStack_530 = 0;
              uStack_524 = 0;
              _uStack_520 = (mbstate_t)((ulong)_Stack_51c.__wch << 0x20);
              _uStack_518 = (mbstate_t)((ulong)_Stack_514.__wch << 0x20);
              uStack_510 = uVar26;
              _uStack_500 = (mbstate_t)register0x00000008;
              _uStack_4f8 = mVar22;
              local_468 = pbVar1;
              mVar19 = (mbstate_t)FUN_00142510(mVar22,register0x00000008,uStack_508,uVar26 == 0x58);
              mVar22 = _uStack_500;
              uVar32 = uStack_524;
              uVar28 = uStack_528;
              uVar26 = uStack_52c;
              uVar25 = uStack_530;
              uVar11 = uStack_534;
              iVar14 = uStack_518;
              iVar9 = uStack_520;
              if (local_4e8 == (char *)0x0) {
                iVar9 = 0;
              }
              mVar30 = _uStack_4f8;
              uVar31 = uStack_538;
              uVar33 = uStack_508;
              mVar29 = _uStack_510;
              if (iVar9 != 0) {
                uStack_534 = uStack_538;
                uStack_530 = uVar11;
                uStack_52c = uVar25;
                uStack_528 = uVar26;
                uStack_524 = uVar28;
                uStack_520 = uStack_510;
                uStack_518 = uStack_508;
                uStack_510 = uVar32;
                uStack_508 = iVar14;
                _uStack_500 = _uStack_4f8;
                _uStack_4f8 = mVar22;
                mVar19 = (mbstate_t)FUN_001426c8(mVar19,mVar22,local_4e8,local_4f0);
                mVar22 = _uStack_4f8;
                mVar30 = _uStack_500;
                iVar14 = uStack_508;
                uVar31 = uStack_534;
                uVar32 = uStack_510;
                uVar33 = uStack_518;
                uVar26 = uStack_528;
                uVar28 = uStack_524;
                uVar25 = uStack_52c;
                uVar11 = uStack_530;
                mVar29 = _uStack_520;
              }
              if (uVar33 != 10) {
                uVar25 = 0;
              }
              if (uVar25 != 0) {
                uStack_520 = mVar29.__count;
                uStack_518 = uVar33;
                uStack_510 = uVar32;
                uStack_508 = iVar14;
                uStack_530 = uVar31;
                uStack_52c = uVar11;
                uStack_528 = uVar26;
                uStack_524 = uVar28;
                _uStack_500 = mVar30;
                _uStack_4f8 = mVar22;
                mVar19 = (mbstate_t)FUN_00142818(mVar19,mVar22,mVar22);
                mVar22 = _uStack_4f8;
                mVar30 = _uStack_500;
                iVar14 = uStack_508;
                uVar31 = uStack_530;
                uVar32 = uStack_510;
                uVar33 = uStack_518;
                uVar26 = uStack_528;
                uVar28 = uStack_524;
                uVar11 = uStack_52c;
                mVar29 = _uStack_520;
              }
              uVar25 = mVar29.__count;
              mVar29 = (mbstate_t)((long)mVar22 - (long)mVar19);
              iVar9 = mVar29.__count;
              if ((long)mVar29 < 1) {
                lVar37 = 1 - (long)mVar29;
                if (lVar37 < 0) {
                  lVar37 = 0;
                }
                uVar36 = (uint)lVar37;
                uVar11 = (uVar11 - iVar9) - uVar36;
                if (mVar30 != (mbstate_t)0x0) {
code_r0x00145558:
                  uVar12 = uVar26 & 1;
                  if (uVar33 != 0x10) {
                    uVar12 = 0;
                  }
                  uVar2 = uVar11 - 2;
                  if (uVar12 == 0) {
                    uVar2 = uVar11;
                  }
                  uVar11 = uVar2;
                }
              }
              else if (mVar30 == (mbstate_t)0x0) {
                lVar37 = 1 - (long)mVar29;
                if (lVar37 < 0) {
                  lVar37 = 0;
                }
                uVar36 = (uint)lVar37;
                uVar11 = (uVar11 - iVar9) - uVar36;
              }
              else {
                uVar36 = uVar26 & 1;
                if (uVar33 != 8) {
                  uVar36 = 0;
                }
                if (uVar36 == 0) {
                  lVar37 = 1 - (long)mVar29;
                  if (lVar37 < 0) {
                    lVar37 = 0;
                  }
                  uVar36 = (uint)lVar37;
                  uVar11 = (uVar11 - iVar9) - uVar36;
                  goto code_r0x00145558;
                }
                mVar29 = (mbstate_t)((long)mVar22 - ((long)mVar19 + -1));
                *(char *)((long)mVar19 + -1) = '0';
                lVar37 = 1 - (long)mVar29;
                if (lVar37 < 0) {
                  lVar37 = 0;
                }
                uVar36 = (uint)lVar37;
                iVar9 = mVar29.__count;
                uVar11 = (uVar11 - iVar9) - uVar36;
                mVar19 = (mbstate_t)((long)mVar19 + -1);
              }
              if (!((uVar32 == 0 && iVar14 == 0) && uVar28 == 0)) {
                uVar11 = uVar11 - 1;
                if (uVar31 != 0x20) {
code_r0x00145584:
                  if (uVar28 == 0) goto code_r0x00145dd4;
                  pcVar21 = __s->_IO_write_ptr;
                  if (__s->_IO_write_end <= pcVar21) {
                    iVar14 = 0x2d;
                    uStack_520 = uVar25;
                    uStack_518 = uVar36;
                    uStack_510 = uVar33;
                    uStack_524 = uVar26;
                    _uStack_508 = mVar19;
                    _uStack_500 = mVar29;
                    _uStack_4f8 = mVar30;
                    goto code_r0x00146594;
                  }
                  __s->_IO_write_ptr = pcVar21 + 1;
                  *pcVar21 = '-';
                  goto code_r0x001455a4;
                }
code_r0x0014596c:
                if ((int)uVar11 < 1) {
                  uVar11 = 0;
                  goto code_r0x00145584;
                }
                _uStack_4f8 = (mbstate_t)(long)(int)uVar11;
                uStack_518 = uVar32;
                uStack_510 = iVar14;
                uStack_534 = uVar26;
                uStack_530 = uVar28;
                uStack_52c = uVar25;
                uStack_528 = uVar36;
                uStack_524 = uVar33;
                _uStack_520 = mVar19;
                _uStack_508 = mVar29;
                _uStack_500 = mVar30;
                mVar22 = (mbstate_t)_IO_padn(__s,0x20,(__ssize_t)_uStack_4f8);
                if (_uStack_4f8 != mVar22) break;
                if (0x7ffffffe < uVar10) goto code_r0x00146c18;
                if (uVar11 <= 0x7fffffff - uVar10) {
                  uVar10 = uVar10 + uVar11;
                  uVar11 = 0;
                  mVar29 = _uStack_508;
                  mVar30 = _uStack_500;
                  mVar19 = _uStack_520;
                  iVar14 = uStack_510;
                  uVar32 = uStack_518;
                  uVar28 = uStack_530;
                  uVar33 = uStack_524;
                  uVar26 = uStack_534;
                  uVar25 = uStack_52c;
                  uVar36 = uStack_528;
                  goto code_r0x00145584;
                }
code_r0x00145bd8:
                *(undefined4 *)(puVar7 + lVar6) = 0x4b;
                break;
              }
              if (uVar31 == 0x20) goto code_r0x0014596c;
code_r0x00145dd4:
              if (iVar14 == 0) {
                if (uVar32 != 0) {
                  pcVar21 = __s->_IO_write_ptr;
                  if (__s->_IO_write_end <= pcVar21) {
                    iVar14 = 0x20;
                    uStack_520 = uVar25;
                    uStack_518 = uVar36;
                    uStack_510 = uVar33;
                    uStack_524 = uVar26;
                    _uStack_508 = mVar19;
                    _uStack_500 = mVar29;
                    _uStack_4f8 = mVar30;
                    goto code_r0x00146594;
                  }
                  __s->_IO_write_ptr = pcVar21 + 1;
                  *pcVar21 = ' ';
                  goto code_r0x001455a4;
                }
              }
              else {
                pcVar21 = __s->_IO_write_ptr;
                if (pcVar21 < __s->_IO_write_end) {
                  __s->_IO_write_ptr = pcVar21 + 1;
                  *pcVar21 = '+';
                }
                else {
                  iVar14 = 0x2b;
                  uStack_520 = uVar25;
                  uStack_518 = uVar36;
                  uStack_510 = uVar33;
                  uStack_524 = uVar26;
                  _uStack_508 = mVar19;
                  _uStack_500 = mVar29;
                  _uStack_4f8 = mVar30;
code_r0x00146594:
                  iVar14 = __overflow(__s,iVar14);
                  uVar36 = uStack_518;
                  mVar29 = _uStack_500;
                  mVar30 = _uStack_4f8;
                  mVar19 = _uStack_508;
                  uVar33 = uStack_510;
                  uVar26 = uStack_524;
                  uVar25 = uStack_520;
                  if (iVar14 == -1) break;
                }
code_r0x001455a4:
                if (uVar10 == 0x7fffffff) break;
                uVar10 = uVar10 + 1;
              }
              if (mVar30 != (mbstate_t)0x0) {
                if (uVar33 != 0x10) {
                  uVar26 = 0;
                }
                if (uVar26 != 0) {
                  pcVar21 = __s->_IO_write_ptr;
                  if (pcVar21 < __s->_IO_write_end) {
                    __s->_IO_write_ptr = pcVar21 + 1;
                    *pcVar21 = '0';
                  }
                  else {
                    uStack_510 = uVar25;
                    uStack_508 = uVar36;
                    _uStack_500 = mVar19;
                    _uStack_4f8 = mVar29;
                    iVar14 = __overflow(__s,0x30);
                    uVar36 = uStack_508;
                    mVar29 = _uStack_4f8;
                    mVar19 = _uStack_500;
                    uVar25 = uStack_510;
                    if (iVar14 == -1) break;
                  }
                  if (uVar10 != 0x7fffffff) {
                    pcVar21 = __s->_IO_write_ptr;
                    if (pcVar21 < __s->_IO_write_end) {
                      __s->_IO_write_ptr = pcVar21 + 1;
                      *pcVar21 = (char)uVar25;
                    }
                    else {
                      uStack_508 = uVar36;
                      _uStack_500 = mVar19;
                      _uStack_4f8 = mVar29;
                      iVar14 = __overflow(__s,uVar25);
                      uVar36 = uStack_508;
                      mVar29 = _uStack_4f8;
                      mVar19 = _uStack_500;
                      if (iVar14 == -1) break;
                    }
                    if (uVar10 != 0x7ffffffe) {
                      uVar10 = uVar10 + 2;
                      goto code_r0x00145614;
                    }
                  }
                  break;
                }
              }
code_r0x00145614:
              uVar36 = uVar36 + uVar11;
              if (0 < (int)uVar36) {
                _uStack_4f8 = (mbstate_t)(long)(int)uVar36;
                _uStack_508 = mVar19;
                _uStack_500 = mVar29;
                mVar22 = (mbstate_t)_IO_padn(__s,0x30,(__ssize_t)_uStack_4f8);
                if (_uStack_4f8 != mVar22) break;
                if (0x7ffffffe < uVar10) {
code_r0x00146c18:
                    /* WARNING: Subroutine does not return */
                  __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x664,
                                "_IO_vfprintf_internal");
                }
                if (0x7fffffff - uVar10 < uVar36) goto code_r0x00145bd8;
                uVar10 = uVar10 + uVar36;
                mVar29 = _uStack_500;
                mVar19 = _uStack_508;
              }
              if ((int)uVar10 < 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x664,
                              "_IO_vfprintf_internal");
              }
              lVar37 = *(long *)(__s + 1);
              _uStack_4f8 = mVar29;
              if (local_4c0 <= (mbstate_t *)(lVar37 + -0x243db0)) {
                _uStack_500 = mVar19;
                FUN_0016a2d8();
                mVar19 = _uStack_500;
              }
              mVar22 = (mbstate_t)(**(code **)(lVar37 + 0x38))(__s,mVar19,_uStack_4f8);
              if (_uStack_4f8 != mVar22) break;
              if ((long)(int)(0x7fffffff - uVar10) < (long)_uStack_4f8) goto code_r0x00145bd8;
              uVar10 = iVar9 + uVar10;
code_r0x00144d70:
              local_4d4 = local_4d4 + 1;
              if (local_4c8 != (mbstate_t)0x0) {
                free((void *)local_4c8);
              }
              pbVar1 = local_468 + 1;
              local_468 = pbVar1;
              local_468 = (byte *)strchrnul((char *)pbVar1,0x25);
              if ((int)uVar10 < 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x684,
                              "_IO_vfprintf_internal");
              }
              lVar37 = *(long *)(__s + 1);
              if (local_4c0 <= (mbstate_t *)(lVar37 + -0x243db0)) {
                FUN_0016a2d8();
              }
              lVar37 = (**(code **)(lVar37 + 0x38))(__s,pbVar1,(long)local_468 - (long)pbVar1);
              lVar35 = (long)local_468 - (long)pbVar1;
              if (lVar35 == lVar37) {
                if (lVar35 <= (int)(0x7fffffff - uVar10)) goto code_r0x00144dec;
                goto LAB_00144c50;
              }
              goto LAB_00144a84;
            case (code *)0x1456c4:
              local_468 = pbVar1;
              if (((uint)__s->_flags2 >> 2 & 1) != 0) {
                if (local_4d8 == 0) {
                  _uStack_500 = (mbstate_t)((ulong)_Stack_4fc.__wch << 0x20);
                  _uStack_4f8 = (mbstate_t)((ulong)_Stack_4f4.__wch << 0x20);
                  sVar18 = strlen(__format);
                  local_4d8 = FUN_001d7798(__format,sVar18 + 1);
                  uVar28 = uStack_4f8;
                  uVar32 = uStack_500;
                  if (local_4d8 < 0) {
                    /* WARNING: Subroutine does not return */
                    __libc_fatal("*** %n in writable segment detected ***\n");
                  }
                }
              }
              if (uVar28 == 0) {
                if (uVar32 == 0) {
                  if (local_498 < 0) {
                    iVar9 = local_498 + 8;
                    if (0 < iVar9) {
                      local_498 = iVar9;
                      goto code_r0x001463b8;
                    }
                    pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                    local_498 = iVar9;
                  }
                  else {
code_r0x001463b8:
                    pmVar23 = local_4a0;
                    local_4a0 = (mbstate_t *)
                                ((ulong)(local_4a0[1].__value.__wchb + 3) & 0xfffffffffffffff8);
                  }
                  *(uint *)*pmVar23 = uVar10;
                }
                else {
                  if (local_498 < 0) {
                    iVar9 = local_498 + 8;
                    if (0 < iVar9) {
                      local_498 = iVar9;
                      goto code_r0x001460d0;
                    }
                    pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                    local_498 = iVar9;
                  }
                  else {
code_r0x001460d0:
                    pmVar23 = local_4a0;
                    local_4a0 = (mbstate_t *)
                                ((ulong)(local_4a0[1].__value.__wchb + 3) & 0xfffffffffffffff8);
                  }
                  *(char *)*pmVar23 = (char)uVar34;
                }
              }
              else {
                if (local_498 < 0) {
                  iVar9 = local_498 + 8;
                  if (0 < iVar9) {
                    local_498 = iVar9;
                    goto code_r0x001456e0;
                  }
                  pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                  local_498 = iVar9;
                }
                else {
code_r0x001456e0:
                  pmVar23 = local_4a0;
                  local_4a0 = (mbstate_t *)
                              ((ulong)(local_4a0[1].__value.__wchb + 3) & 0xfffffffffffffff8);
                }
                *(long *)*pmVar23 = (long)(int)uVar10;
              }
              goto code_r0x00144d70;
            case (code *)0x145700:
              if (local_498 < 0) {
                iVar14 = local_498 + 8;
                if (0 < iVar14) {
                  local_498 = iVar14;
                  goto code_r0x00145708;
                }
                pmVar23 = (mbstate_t *)(local_4b0 + local_498);
                local_498 = iVar14;
              }
              else {
code_r0x00145708:
                pmVar23 = local_4a0;
                local_4a0 = (mbstate_t *)
                            ((ulong)(local_4a0[1].__value.__wchb + 3) & 0xfffffffffffffff8);
              }
              mVar22 = *pmVar23;
              if (mVar22 != (mbstate_t)0x0) {
                uStack_528 = 0;
                uVar26 = 0x78;
                uStack_508 = 0x10;
                uStack_52c = 1;
                goto code_r0x00145490;
              }
              iVar14 = 5;
              pcVar21 = "(nil)";
              local_468 = pbVar1;
              iVar27 = 0;
              if (uVar36 == 0x53) goto code_r0x00145fb4;
              goto code_r0x00144e34;
            case (code *)0x145738:
              uStack_508 = 10;
              goto code_r0x00145464;
            case (code *)0x145740:
              if (local_498 < 0) {
                iVar9 = local_498 + 8;
                if (0 < iVar9) {
                  local_498 = iVar9;
                  goto code_r0x00146398;
                }
                iVar14 = *(int *)(local_4b0 + local_498);
                local_498 = iVar9;
              }
              else {
code_r0x00146398:
                iVar14 = local_4a0->__count;
                local_4a0 = (mbstate_t *)
                            ((ulong)((long)&local_4a0[1].__count + 3U) & 0xfffffffffffffff8);
              }
              mVar22 = (mbstate_t)(long)iVar14;
              uStack_528 = 0;
              uStack_508 = 10;
              uStack_52c = uVar11;
              if ((long)mVar22 < 0) {
                mVar22 = (mbstate_t)-(long)mVar22;
                uStack_508 = 10;
                uStack_528 = 1;
              }
              goto code_r0x00145490;
            case (code *)0x14577c:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x001457c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(*pbVar15 - 0x20) + 0x78) + 0x36
                                        ]))();
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00146094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)();
              return iVar9;
            case (code *)0x1457c4:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(*pbVar15 - 0x20) + 0x78) + 0x36
                                        ]))();
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x0014609c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)();
              return iVar9;
            case (code *)0x145808:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x0014610c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(*pbVar15 - 0x20) + 0x78) + 0x36
                                        ]))();
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)();
              return iVar9;
            case (code *)0x145834:
              uStack_508 = 8;
              goto code_r0x00145464;
            case (code *)0x14583c:
              if (local_4e8 == (char *)0xffffffffffffffff) {
                puVar7 = PTR_00246d90;
                local_4f0 = *(char **)(*(long *)(*(long *)(puVar7 + lVar6) + 8) + 0x48);
                local_4e8 = *(char **)(*(long *)(*(long *)(puVar7 + lVar6) + 8) + 0x50);
                if ((byte)(*local_4e8 - 1U) < 0xfe) {
                  if (*local_4f0 == '\0') {
                    local_4e8 = (char *)0x0;
                  }
                }
                else {
                  local_4e8 = (char *)0x0;
                }
              }
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(*pbVar15 - 0x20) + 0x78) + 0x36
                                        ]))();
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x0014608c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)();
              return iVar9;
            case (code *)0x14588c:
              uVar25 = (uint)local_468[2];
              uVar10 = local_468[2] - 0x20;
              pbVar1 = local_468 + 2;
              if ((uVar10 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x001458d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 + (long)(int)uVar10 + 0x78
                                                         ) + 0x36]))();
                return iVar9;
              }
              goto LAB_00144fd4;
            case (code *)0x1458d8:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x0014591c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(*pbVar15 - 0x20) + 0x78) + 0x36
                                        ]))(1);
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x001460c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)(1);
              return iVar9;
            case (code *)0x145920:
              pbVar15 = local_468 + 2;
              if ((*pbVar15 - 0x20 & 0xff) < 0x5b) {
                local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00145964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar9 = (*(local_4d0 +
                          (int)local_4e0[(ulong)*(byte *)((long)local_4e0 +
                                                         (long)(int)(*pbVar15 - 0x20) + 0x78) + 0x36
                                        ]))();
                return iVar9;
              }
              local_468 = local_468 + 2;
                    /* WARNING: Could not recover jumptable at 0x00146138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar9 = (*local_4d0)();
              return iVar9;
            }
            if (local_4c8 == (mbstate_t)0x0) goto LAB_00144a84;
            uVar34 = 0xffffffff;
            free((void *)local_4c8);
            goto LAB_00144a88;
          }
          local_4f0 = (char *)0x0;
          local_4e8 = (char *)0xffffffffffffffff;
          plVar8 = (long *)&stack0xfffffffffffffa40;
        }
        else {
          local_4f0 = (char *)0x0;
          local_4e8 = (char *)0xffffffffffffffff;
          local_4d8 = 0;
        }
LAB_00145cb0:
        *(mbstate_t **)__arg = local_4a0;
        *(long *)((long)__arg + 8) = local_4b0;
        *(long *)((long)__arg + 0x10) = local_4b8;
        *(int *)((long)__arg + 0x18) = local_498;
        *(int *)((long)__arg + 0x1c) = local_4a4;
        *(int *)(plVar8 + 1) = local_4a8;
        plVar8[2] = (long)local_4e8;
        plVar8[3] = (long)local_4f0;
        *plVar8 = (long)&stack0xfffffffffffffc18;
        local_490 = *(undefined8 *)__arg;
        uStack_488 = *(undefined8 *)((long)__arg + 8);
        local_480 = *(undefined8 *)((long)__arg + 0x10);
        uStack_478 = *(undefined8 *)((long)__arg + 0x18);
        uVar34 = FUN_00142b48(__s,__format,local_4d8,&stack0xfffffffffffffb70,
                              &stack0xfffffffffffffbd8,uVar34 & 0xffffffff,uVar11,pbVar15);
        uVar34 = uVar34 & 0xffffffff;
      }
    }
    else {
LAB_00144c50:
      uVar34 = 0xffffffff;
      *(undefined4 *)(puVar7 + lVar6) = 0x4b;
    }
  }
  else {
LAB_00144a84:
    uVar34 = 0xffffffff;
  }
LAB_00144a88:
  if (((uint)__s->_flags >> 0xf & 1) == 0) {
    piVar16 = __s->_lock;
    iVar9 = piVar16[1];
    piVar16[1] = iVar9 + -1;
    if (iVar9 + -1 == 0) {
      piVar16[2] = 0;
      piVar16[3] = 0;
      do {
        iVar9 = *piVar16;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar5) {
          *piVar16 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (1 < iVar9) {
        CallSupervisor(0);
      }
    }
  }
  if (local_494 != 0) {
    (*(code *)(DAT_0024c000 ^ *(ulong *)PTR___pointer_chk_guard_00246e38))
              (&stack0xfffffffffffffbf8,0);
  }
  return (int)uVar34;
code_r0x00144dec:
  uVar34 = (ulong)(uVar10 + (int)lVar35);
  if (*local_468 == 0) goto LAB_00144a88;
  goto code_r0x00144b74;
}
