// 功能：解析宽字符格式串，按可变参数列表向指定文件流写入格式化宽字符。
// name: vfwprintf
// address: 0x14e140
// provider: Ghidra 12.2
// retry: localrecovery=off
// limitations: Local variable recovery disabled. Some format dispatch tables remain unresolved and indirect branches appear as calls.
// pseudocode: provider-specific; not original source

/* WARNING: Removing unreachable block (ram,0x0014f0d8) */
/* WARNING: Removing unreachable block (ram,0x00150584) */
/* WARNING: Removing unreachable block (ram,0x001505d0) */
/* WARNING: Removing unreachable block (ram,0x00150594) */
/* WARNING: Removing unreachable block (ram,0x0014f0dc) */
/* WARNING: Removing unreachable block (ram,0x0014f0f0) */
/* WARNING: Removing unreachable block (ram,0x0015070c) */
/* WARNING: Removing unreachable block (ram,0x00150728) */
/* WARNING: Removing unreachable block (ram,0x00150794) */
/* WARNING: Removing unreachable block (ram,0x00150738) */
/* WARNING: Removing unreachable block (ram,0x00150710) */
/* WARNING: Removing unreachable block (ram,0x0014f9ec) */
/* WARNING: Removing unreachable block (ram,0x0015064c) */
/* WARNING: Removing unreachable block (ram,0x00150678) */
/* WARNING: Removing unreachable block (ram,0x0015065c) */
/* WARNING: Removing unreachable block (ram,0x0014f9f0) */
/* WARNING: Removing unreachable block (ram,0x0014f1b8) */
/* WARNING: Removing unreachable block (ram,0x001507ac) */
/* WARNING: Removing unreachable block (ram,0x001507bc) */
/* WARNING: Removing unreachable block (ram,0x001507dc) */
/* WARNING: Removing unreachable block (ram,0x0014f1bc) */
/* WARNING: Removing unreachable block (ram,0x0014f1cc) */
/* WARNING: Removing unreachable block (ram,0x0014ff24) */
/* WARNING: Removing unreachable block (ram,0x0014ff50) */
/* WARNING: Removing unreachable block (ram,0x0014ff64) */
/* WARNING: Removing unreachable block (ram,0x0014ff74) */
/* WARNING: Removing unreachable block (ram,0x0014fb18) */
/* WARNING: Removing unreachable block (ram,0x0014fb44) */
/* WARNING: Removing unreachable block (ram,0x0014fb50) */
/* WARNING: Removing unreachable block (ram,0x0014fb68) */
/* WARNING: Removing unreachable block (ram,0x0014ebf0) */
/* WARNING: Removing unreachable block (ram,0x001508f8) */
/* WARNING: Removing unreachable block (ram,0x00150944) */
/* WARNING: Removing unreachable block (ram,0x00150908) */
/* WARNING: Removing unreachable block (ram,0x0014ebf4) */
/* WARNING: Removing unreachable block (ram,0x0014ec08) */
/* WARNING: Removing unreachable block (ram,0x0014f508) */
/* WARNING: Removing unreachable block (ram,0x001507c4) */
/* WARNING: Removing unreachable block (ram,0x001507d4) */
/* WARNING: Removing unreachable block (ram,0x001507f0) */
/* WARNING: Removing unreachable block (ram,0x0014f50c) */
/* WARNING: Removing unreachable block (ram,0x0014f51c) */
/* WARNING: Removing unreachable block (ram,0x0014eec0) */
/* WARNING: Removing unreachable block (ram,0x0015081c) */
/* WARNING: Removing unreachable block (ram,0x0015082c) */
/* WARNING: Removing unreachable block (ram,0x0015084c) */
/* WARNING: Removing unreachable block (ram,0x0014eec4) */
/* WARNING: Removing unreachable block (ram,0x0014eed4) */
/* WARNING: Removing unreachable block (ram,0x00150988) */
/* WARNING: Removing unreachable block (ram,0x001509d8) */
/* WARNING: Removing unreachable block (ram,0x001509e8) */
/* WARNING: Removing unreachable block (ram,0x00150a64) */
/* WARNING: Removing unreachable block (ram,0x0015098c) */
/* WARNING: Removing unreachable block (ram,0x0015099c) */
/* WARNING: Removing unreachable block (ram,0x0014e918) */
/* WARNING: Removing unreachable block (ram,0x0014e91c) */
/* WARNING: Removing unreachable block (ram,0x0014f4c4) */
/* WARNING: Removing unreachable block (ram,0x0014f814) */
/* WARNING: Removing unreachable block (ram,0x0014f4c8) */
/* WARNING: Removing unreachable block (ram,0x0014f4cc) */
/* WARNING: Removing unreachable block (ram,0x0014fa78) */
/* WARNING: Removing unreachable block (ram,0x0014f4d4) */
/* WARNING: Removing unreachable block (ram,0x0014f4e4) */
/* WARNING: Removing unreachable block (ram,0x0014f4ec) */
/* WARNING: Removing unreachable block (ram,0x0014f57c) */
/* WARNING: Removing unreachable block (ram,0x0014e994) */
/* WARNING: Removing unreachable block (ram,0x0014f2f4) */
/* WARNING: Removing unreachable block (ram,0x0014f67c) */
/* WARNING: Removing unreachable block (ram,0x0014f680) */
/* WARNING: Removing unreachable block (ram,0x0014f688) */
/* WARNING: Removing unreachable block (ram,0x0014ffac) */
/* WARNING: Removing unreachable block (ram,0x0014f694) */
/* WARNING: Removing unreachable block (ram,0x0014f860) */
/* WARNING: Removing unreachable block (ram,0x0014f864) */
/* WARNING: Removing unreachable block (ram,0x0014f86c) */
/* WARNING: Removing unreachable block (ram,0x0015030c) */
/* WARNING: Removing unreachable block (ram,0x0014f878) */
/* WARNING: Removing unreachable block (ram,0x0014f2f8) */
/* WARNING: Removing unreachable block (ram,0x0014f300) */
/* WARNING: Removing unreachable block (ram,0x0014fd90) */
/* WARNING: Removing unreachable block (ram,0x0014fdb0) */
/* WARNING: Removing unreachable block (ram,0x0014fddc) */
/* WARNING: Removing unreachable block (ram,0x0014f30c) */
/* WARNING: Removing unreachable block (ram,0x0014f31c) */
/* WARNING: Removing unreachable block (ram,0x0014f328) */
/* WARNING: Removing unreachable block (ram,0x0014f330) */
/* WARNING: Removing unreachable block (ram,0x0014f334) */
/* WARNING: Removing unreachable block (ram,0x0014f338) */
/* WARNING: Removing unreachable block (ram,0x0014f340) */
/* WARNING: Removing unreachable block (ram,0x0014f348) */
/* WARNING: Removing unreachable block (ram,0x00150134) */
/* WARNING: Removing unreachable block (ram,0x00150168) */
/* WARNING: Removing unreachable block (ram,0x00150174) */
/* WARNING: Removing unreachable block (ram,0x0015017c) */
/* WARNING: Removing unreachable block (ram,0x0014f354) */
/* WARNING: Removing unreachable block (ram,0x0014f370) */
/* WARNING: Removing unreachable block (ram,0x001500fc) */
/* WARNING: Removing unreachable block (ram,0x00150130) */
/* WARNING: Removing unreachable block (ram,0x0014f378) */
/* WARNING: Removing unreachable block (ram,0x0014f38c) */
/* WARNING: Removing unreachable block (ram,0x0014f398) */
/* WARNING: Removing unreachable block (ram,0x0014f3a0) */
/* WARNING: Removing unreachable block (ram,0x0014f3b8) */
/* WARNING: Removing unreachable block (ram,0x0014f3e0) */
/* WARNING: Removing unreachable block (ram,0x0014f3ec) */
/* WARNING: Removing unreachable block (ram,0x0014f404) */
/* WARNING: Removing unreachable block (ram,0x0014f408) */
/* WARNING: Removing unreachable block (ram,0x0014f40c) */
/* WARNING: Removing unreachable block (ram,0x0014fea0) */
/* WARNING: Removing unreachable block (ram,0x0014f41c) */
/* WARNING: Removing unreachable block (ram,0x0014f440) */
/* WARNING: Removing unreachable block (ram,0x0014f450) */
/* WARNING: Removing unreachable block (ram,0x0014f45c) */
/* WARNING: Removing unreachable block (ram,0x0014f480) */
/* WARNING: Removing unreachable block (ram,0x0014f48c) */

int vfwprintf(__FILE *__s,wchar_t *__format,__gnuc_va_list __arg)

{
  mbstate_t mVar1;
  undefined *puVar2;
  wint_t *pwVar3;
  undefined4 *puVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined *puVar8;
  long *plVar9;
  int iVar10;
  wint_t wVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  wchar_t wVar15;
  mbstate_t mVar16;
  int *piVar17;
  ulong uVar18;
  wchar_t *pwVar19;
  void *pvVar20;
  wchar_t *pwVar21;
  code *UNRECOVERED_JUMPTABLE;
  size_t sVar22;
  uint *puVar23;
  uint uVar24;
  wchar_t *pwVar25;
  undefined8 uVar26;
  ulong uVar27;
  wchar_t *pwVar28;
  ulong uVar29;
  undefined4 uVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  ulong uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  wchar_t *pwVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined4 uVar42;
  uint uVar43;
  long lVar44;
  ulong uVar45;
  long lVar46;
  ulong __size;
  uint uStack_1108;
  uint uStack_1104;
  uint uStack_1100;
  uint uStack_10fc;
  uint uStack_10f8;
  undefined4 uStack_10f4;
  uint uStack_10f0;
  uint uStack_10ec;
  uint uStack_10e8;
  uint uStack_10e4;
  uint uStack_10e0;
  uint uStack_10dc;
  uint uStack_10d8;
  uint uStack_10d4;
  uint uStack_10d0;
  uint uStack_10cc;
  uint uStack_10c8;
  uint uStack_10c4;
  uint uStack_10c0;
  uint uStack_10bc;
  uint uStack_10b8;
  uint uStack_10b4;
  undefined *local_10b0;
  uint uStack_10a8;
  int local_10a4;
  char *local_10a0;
  uint *local_1098;
  int local_1090;
  int iStack_108c;
  wchar_t *local_1088;
  code *local_1080;
  long local_1078;
  long local_1070;
  int local_1068;
  int local_1064;
  uint *local_1060;
  int local_1058;
  int local_1054;
  undefined8 local_1050;
  undefined8 uStack_1048;
  undefined8 local_1040;
  undefined8 uStack_1038;
  mbstate_t local_1028;
  undefined1 *puStack_1020;
  undefined1 *puStack_1018;
  wchar_t *pwStack_1010;
  int iStack_ff8;
  _union_27 _Stack_ff4;
  wchar_t wStack_ff0;
  undefined4 uStack_fec;
  undefined4 uStack_fe8;
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 uStack_fc8;
  undefined *local_fc0;
  __FILE *p_Stack_fb8;

  plVar9 = (long *)&stack0xffffffffffffee70;
  local_1060 = *(uint **)__arg;
  lVar7 = tpidr_el0;
  puVar8 = PTR_00246e40;
  local_1070 = *(long *)((long)__arg + 8);
  local_1078 = *(long *)((long)__arg + 0x10);
  local_1058 = *(int *)((long)__arg + 0x18);
  local_1064 = *(int *)((long)__arg + 0x1c);
  local_1068 = *(int *)(puVar8 + lVar7);
  iVar10 = FUN_00167430(__s,1);
  if (iVar10 == 1) {
    if (((uint)__s->_flags >> 3 & 1) != 0) {
      __s->_flags = __s->_flags | 0x20;
      *(undefined4 *)(puVar8 + lVar7) = 9;
      return -1;
    }
    if (__format == (wchar_t *)0x0) {
      *(undefined4 *)(puVar8 + lVar7) = 0x16;
      return -1;
    }
    iVar10 = FUN_00167430(__s,1);
    if (iVar10 == 1) {
      uVar43 = __s->_flags;
      local_fe0 = *(undefined8 *)__arg;
      uStack_fd8 = *(undefined8 *)((long)__arg + 8);
      local_1080 = (code *)(CONCAT44(local_1080._4_4_,uVar43) & 0xffffffff00000002);
      local_fd0 = *(undefined8 *)((long)__arg + 0x10);
      uStack_fc8 = *(undefined8 *)((long)__arg + 0x18);
      if ((uVar43 >> 1 & 1) != 0) {
        local_1050 = local_fe0;
        uStack_1048 = uStack_fd8;
        local_1040 = local_fd0;
        uStack_1038 = uStack_fc8;
        iVar10 = FUN_00150a78(__s,__format,&stack0xffffffffffffefb0);
        return iVar10;
      }
      mVar16 = (mbstate_t)wcschrnul(__format,L'%');
      local_1054 = 0;
      local_1028 = mVar16;
      if ((uVar43 >> 0xf & 1) == 0) {
        local_1054 = DAT_0024c038;
        if (DAT_0024c038 == 0) {
          local_fc0 = PTR_funlockfile_00246f48;
          p_Stack_fb8 = __s;
        }
        else {
          (*(code *)(DAT_0024bff8 ^ *(ulong *)PTR___pointer_chk_guard_00246e38))
                    (&stack0xfffffffffffff040,PTR_funlockfile_00246f48,__s);
          if (((uint)__s->_flags >> 0xf & 1) != 0) goto LAB_0014e2a0;
        }
        piVar17 = __s->_lock;
        if (*(long *)(piVar17 + 2) != lVar7 + -0x6f0) {
          do {
            iVar10 = *piVar17;
            if (iVar10 != 0) break;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar17,0x10);
            if (bVar6) {
              *piVar17 = 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar10 != 0) {
            FUN_001d5870();
          }
          piVar17 = __s->_lock;
          *(long *)(piVar17 + 2) = lVar7 + -0x6f0;
        }
        piVar17[1] = piVar17[1] + 1;
      }
LAB_0014e2a0:
      lVar44 = *(long *)(__s + 1);
      if (0xbcf < lVar44 - 0x243db0U) {
        FUN_0016a2d8();
      }
      uVar45 = (long)mVar16 - (long)__format >> 2;
      uVar18 = (**(code **)(lVar44 + 0x38))(__s,__format,uVar45);
      if (uVar45 == uVar18) {
        if ((long)mVar16 - (long)__format < 0x1fffffffd) {
          if (*(wchar_t *)local_1028 != L'\0') {
            if ((DAT_0024bdd0 == 0) && (DAT_0024bdd8 == 0)) {
              local_10a4 = 0;
              if (DAT_002485a0 == 0) {
                local_10a0 = (char *)0xffffffffffffffff;
                local_1098 = &switchD_0014ca8c::switchdataD_00216330;
                local_1090 = 0;
                iStack_108c = 0;
                local_1080 = (code *)&LAB_0014e894;
                local_10b0 = &DAT_002165e8;
                plVar9 = (long *)&stack0xffffffffffffee70;
code_r0x0014e3cc:
                uVar43 = (uint)uVar45;
                wVar15 = *(wchar_t *)((long)local_1028 + 4);
                mVar1 = (mbstate_t)((long)local_1028 + 4);
                UNRECOVERED_JUMPTABLE = local_1080;
                if ((uint)(wVar15 + L'\xffffffe0') < 0x5b) {
                  UNRECOVERED_JUMPTABLE =
                       local_1080 +
                       (int)local_1098
                            [(ulong)*(byte *)((long)local_1098 +
                                             (ulong)(uint)(wVar15 + L'\xffffffe0') + 0x78) + 0x36];
                }
                uVar29 = 0;
                uVar31 = 0;
                iVar10 = 0;
                uVar39 = 0;
                uVar33 = 0;
                uVar27 = 0;
                iVar36 = 0;
                uVar18 = 0;
                uVar24 = 0;
                uVar41 = 0;
                uVar40 = 0;
                iVar14 = -1;
                local_1088 = (void *)0x0;
                uVar12 = uVar43;
                switch(UNRECOVERED_JUMPTABLE) {
                case (code *)0x14e504:
                  uVar40 = 0;
                  uVar41 = 0;
                  if (local_1058 < 0) {
                    iVar10 = local_1058 + 8;
                    if (0 < iVar10) {
                      local_1058 = iVar10;
                      goto code_r0x0014e524;
                    }
                    puVar23 = (uint *)(local_1070 + local_1058);
                    local_1058 = iVar10;
                  }
                  else {
code_r0x0014e524:
                    puVar23 = local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xbU & 0xfffffffffffffff8);
                  }
                  uVar12 = *puVar23;
                  pvVar20 = __s->__pad2;
                  if ((pvVar20 == (void *)0x0) ||
                     (puVar23 = *(uint **)((long)pvVar20 + 0x20),
                     *(uint **)((long)pvVar20 + 0x28) <= puVar23)) {
                    _uStack_10c0 = (wchar_t *)((ulong)uStack_10bc << 0x20);
                    _uStack_10b8 = (wchar_t *)((ulong)uStack_10b4 << 0x20);
                    local_1028 = mVar1;
                    uVar12 = __woverflow(__s);
                    uVar41 = (uint)_uStack_10b8;
                    uVar40 = uStack_10c0;
                  }
                  else {
                    *(uint **)((long)pvVar20 + 0x20) = puVar23 + 1;
                    *puVar23 = uVar12;
                    local_1028 = mVar1;
                  }
                  if ((uVar12 == 0xffffffff) || (uVar43 == 0x7fffffff)) goto code_r0x0014e8a0;
                  uVar12 = uVar43 + 1;
                  if ((uVar41 & uVar40) != 0) {
                    _uStack_10b8 = (wchar_t *)0xffffffffffffffff;
                    pwVar21 = (wchar_t *)FUN_001632a0(__s,0x20,0xffffffffffffffff);
                    if (_uStack_10b8 != pwVar21) goto code_r0x0014e8a0;
                    if (0x7ffffffe < uVar12) goto code_r0x00150880;
                    if (uVar12 != 0x80000000) goto code_r0x0014f4a0;
                    uVar12 = uVar43;
                  }
                  goto code_r0x0014e578;
                case (code *)0x14e608:
                  if (local_1058 < 0) {
                    iVar10 = local_1058 + 8;
                    if (0 < iVar10) {
                      local_1058 = iVar10;
                      goto code_r0x0014e62c;
                    }
                    puVar23 = (uint *)(local_1070 + local_1058);
                    local_1058 = iVar10;
                  }
                  else {
code_r0x0014e62c:
                    puVar23 = local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xbU & 0xfffffffffffffff8);
                  }
                  _uStack_10c0 = (wchar_t *)((ulong)uStack_10bc << 0x20);
                  _uStack_10b8 = (wchar_t *)((ulong)uStack_10b4 << 0x20);
                  local_1028 = mVar1;
                  wVar11 = btowc((uint)(byte)*puVar23);
                  pvVar20 = __s->__pad2;
                  if ((pvVar20 == (void *)0x0) ||
                     (pwVar3 = *(wint_t **)((long)pvVar20 + 0x20),
                     *(wint_t **)((long)pvVar20 + 0x28) <= pwVar3)) {
                    wVar11 = __woverflow(__s,wVar11);
                  }
                  else {
                    *(wint_t **)((long)pvVar20 + 0x20) = pwVar3 + 1;
                    *pwVar3 = wVar11;
                  }
                  if ((wVar11 == 0xffffffff) || (uVar43 == 0x7fffffff)) goto code_r0x0014e8a0;
                  uVar12 = uVar43 + 1;
                  if ((uStack_10b8 & uStack_10c0) != 0) {
                    _uStack_10b8 = (wchar_t *)0xffffffffffffffff;
                    pwVar21 = (wchar_t *)FUN_001632a0(__s,0x20,0xffffffffffffffff);
                    if (_uStack_10b8 != pwVar21) goto code_r0x0014e8a0;
                    if (0x7ffffffe < uVar12) goto code_r0x00150880;
                    if (uVar12 != 0x80000000) goto code_r0x0014f4a0;
                    uVar12 = 0x7fffffff;
                  }
                  goto code_r0x0014e578;
                case (code *)0x14e6e0:
                  _uStack_10c8 = (wchar_t *)((ulong)uStack_10c4 << 0x20);
                  _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,0xffffffff);
                  _uStack_10b8 = (wchar_t *)((ulong)uStack_10b4 << 0x20);
                  local_1028 = mVar1;
                  pwVar21 = (wchar_t *)strerror_r(local_1068,&stack0xfffffffffffff060,4000);
                  iVar10 = (int)_uStack_10b8;
                  uVar41 = uStack_10c8;
                  iVar14 = uStack_10c0;
code_r0x0014e710:
                  if (pwVar21 != (wchar_t *)0x0) {
                    if (wVar15 == L'S') {
                      if (iVar14 == -1) {
                        _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uVar41);
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,iVar10);
                        _uStack_10c0 = pwVar21;
                        pwVar21 = (wchar_t *)wcslen(pwVar21);
                      }
                      else {
code_r0x0014f9a8:
                        _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uVar41);
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,iVar10);
                        _uStack_10c0 = pwVar21;
                        pwVar21 = (wchar_t *)wcsnlen(pwVar21,(long)iVar14);
                      }
                      iVar14 = (int)pwVar21;
                      iVar10 = (int)_uStack_10c8;
                      _uStack_10b8 = (wchar_t *)((ulong)_uStack_10b8 & 0xffffffff00000000);
                      pwVar38 = _uStack_10c0;
                      uVar41 = uStack_10d0;
                      goto code_r0x0014e7b8;
                    }
                    _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,uVar41);
                    _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,iVar10);
                    pwStack_1010 = pwVar21;
                    if (iVar14 == -1) {
                      pwVar21 = (wchar_t *)strlen((char *)pwVar21);
                    }
                    else {
                      pwVar21 = (wchar_t *)strnlen((char *)pwVar21,(long)iVar14);
                    }
                    if (pwVar21 < (wchar_t *)0x4000000000000000) {
                      uVar18 = (long)pwVar21 * 4;
                      uVar42 = uStack_10c0;
                      uVar30 = uStack_10b8;
                      if (uVar18 < 0x8001) {
code_r0x0014e768:
                        _uStack_10c0 = pwVar21;
                        _uStack_10b8 = (wchar_t *)((ulong)_uStack_10b8 & 0xffffffff00000000);
                        lVar44 = -(uVar18 + 0x1e & 0xfffffffffffffff0);
                        pwVar21 = (wchar_t *)((long)plVar9 + lVar44 + 0x20);
                        plVar9 = (long *)((long)plVar9 + lVar44);
code_r0x0014e77c:
                        _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uVar42);
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,uVar30);
                        iStack_ff8 = 0;
                        _Stack_ff4.__wch = 0;
                        pwVar38 = _uStack_10c0;
                        _uStack_10c0 = pwVar21;
                        pwVar21 = (wchar_t *)
                                  mbsrtowcs(pwVar21,(char **)&stack0xffffffffffffeff0,
                                            (size_t)pwVar38,(mbstate_t *)&stack0xfffffffffffff008);
                        if (pwVar21 != (wchar_t *)0xffffffffffffffff) {
                          iVar14 = (int)pwVar21;
                          iVar10 = (int)_uStack_10c8;
                          pwVar38 = _uStack_10c0;
                          uVar41 = uStack_10d0;
                          goto code_r0x0014e7b8;
                        }
                      }
                      else {
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,uStack_10c0);
                        _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,uStack_10b8);
                        _uStack_10b8 = pwVar21;
                        iVar10 = __libc_alloca_cutoff(uVar18);
                        pwVar21 = _uStack_10b8;
                        uVar42 = uStack_10c8;
                        uVar30 = uStack_10c0;
                        if (iVar10 != 0) goto code_r0x0014e768;
                        _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uStack_10c8);
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,uStack_10c0);
                        _uStack_10c0 = _uStack_10b8;
                        pwVar21 = malloc(uVar18);
                        if (pwVar21 != (wchar_t *)0x0) {
                          _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,1);
                          uVar42 = uStack_10d0;
                          uVar30 = uStack_10c8;
                          goto code_r0x0014e77c;
                        }
                      }
                      goto code_r0x0014e8a0;
                    }
                    goto code_r0x0014f4a0;
                  }
                  if (iVar14 < 6 && iVar14 != -1) {
                    iVar14 = 0;
                    pwVar38 = L"";
                    pwVar21 = (wchar_t *)0x0;
                    _uStack_10b8 = (wchar_t *)((ulong)uStack_10b4 << 0x20);
                  }
                  else {
                    iVar14 = 6;
                    pwVar38 = L"(null)";
                    pwVar21 = (wchar_t *)0x6;
                    _uStack_10b8 = (wchar_t *)((ulong)uStack_10b4 << 0x20);
                  }
code_r0x0014e7b8:
                  uVar40 = iVar10 - iVar14;
                  if ((int)uVar40 < 0) {
                    if ((int)uVar43 < 0) goto code_r0x00150614;
                    lVar44 = *(long *)(__s + 1);
                    if (0xbcf < lVar44 - 0x243db0U) {
                      _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,iVar14);
                      _uStack_10c8 = pwVar38;
                      _uStack_10c0 = pwVar21;
                      FUN_0016a2d8();
                      iVar14 = (int)_uStack_10b8;
                      pwVar21 = _uStack_10c0;
                      pwVar38 = _uStack_10c8;
                    }
                    _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,iVar14);
                    _uStack_10b8 = pwVar21;
                    pwVar21 = (wchar_t *)(**(code **)(lVar44 + 0x38))(__s,pwVar38,pwVar21);
                    if (_uStack_10b8 == pwVar21) {
                      if ((wchar_t *)(long)(int)(0x7fffffff - uVar43) < _uStack_10b8)
                      goto code_r0x0014f4a0;
                      uVar12 = uVar43 + uStack_10c0;
                      goto code_r0x0014e578;
                    }
                  }
                  else {
                    uVar39 = (uint)(uVar40 != 0);
                    uVar12 = (uint)(uVar40 != 0);
                    if ((uVar39 & (uVar41 ^ 1)) != 0) {
                      _uStack_10c0 = (wchar_t *)(long)(int)uVar40;
                      _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,uVar41);
                      _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,iVar14);
                      _uStack_10d8 = pwVar38;
                      _uStack_10d0 = pwVar21;
                      uStack_10a8 = uVar39;
                      pwVar21 = (wchar_t *)FUN_001632a0(__s,0x20,_uStack_10c0);
                      if (_uStack_10c0 != pwVar21) goto code_r0x0014e8a0;
                      if (0x7ffffffe < uVar43) goto code_r0x00150880;
                      iVar14 = (int)_uStack_10c8;
                      if (0x7fffffff - uVar43 < uVar40) goto code_r0x0014f4a0;
                      uVar43 = uVar40 + uVar43;
                      pwVar21 = _uStack_10d0;
                      pwVar38 = _uStack_10d8;
                      uVar41 = uStack_10e0;
                      uVar12 = uStack_10a8;
                    }
                    if ((int)uVar43 < 0) {
code_r0x00150614:
                    /* WARNING: Subroutine does not return */
                      __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x665,
                                    "_IO_vfwprintf");
                    }
                    pwVar19 = *(wchar_t **)(__s + 1);
                    _uStack_10c8 = pwVar21;
                    if ((wchar_t *)0xbcf < pwVar19 + -0x90f6c) {
                      _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,uVar41);
                      _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,iVar14);
                      _uStack_10e0 = pwVar19;
                      _uStack_10d0 = pwVar38;
                      uStack_10a8 = uVar12;
                      FUN_0016a2d8();
                      iVar14 = (int)_uStack_10c0;
                      pwVar19 = _uStack_10e0;
                      pwVar38 = _uStack_10d0;
                      uVar41 = uStack_10d8;
                      uVar12 = uStack_10a8;
                    }
                    _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,uVar12);
                    _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,uVar41);
                    _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,iVar14);
                    _uStack_10c0 = _uStack_10c8;
                    _uStack_10c8 = pwVar38;
                    pwVar21 = (wchar_t *)(**(code **)(pwVar19 + 0xe))(__s,pwVar38,_uStack_10c0);
                    if (_uStack_10c0 == pwVar21) {
                      if ((wchar_t *)(long)(int)(0x7fffffff - uVar43) < _uStack_10c0)
                      goto code_r0x0014f4a0;
                      uVar12 = uVar43 + uStack_10d0;
                      if ((uStack_10e0 & uStack_10d8) != 0) {
                        _uStack_10c0 = (wchar_t *)(long)(int)uVar40;
                        pwVar21 = (wchar_t *)FUN_001632a0(__s,0x20,_uStack_10c0);
                        if (_uStack_10c0 != pwVar21) goto code_r0x0014e8a0;
                        if (0x7ffffffe < uVar12) {
code_r0x00150880:
                    /* WARNING: Subroutine does not return */
                          __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",
                                        0x665,"_IO_vfwprintf");
                        }
                        if (0x7fffffff - uVar12 < uVar40) goto code_r0x0014f4a0;
                        uVar12 = uVar40 + uVar12;
                      }
                      if (uStack_10b8 != 0) {
                        free(_uStack_10c8);
                      }
                      goto code_r0x0014e578;
                    }
                  }
                  goto code_r0x0014e8a0;
                case (code *)0x14e858:
                  local_1028 = mVar1;
                  if (((uint)__s->_flags2 >> 2 & 1) != 0) {
                    if (local_10a4 == 0) {
                      _uStack_10c8 = (wchar_t *)((ulong)uStack_10c4 << 0x20);
                      _uStack_10c0 = (wchar_t *)((ulong)uStack_10bc << 0x20);
                      _uStack_10b8 = (wchar_t *)((ulong)uStack_10b4 << 0x20);
                      sVar22 = wcslen(__format);
                      local_10a4 = FUN_001d7798(__format,(sVar22 + 1) * 4);
                      iVar36 = (int)_uStack_10b8;
                      uVar39 = uStack_10c8;
                      uVar33 = uStack_10c0;
                      if (local_10a4 < 0) {
                    /* WARNING: Subroutine does not return */
                        __libc_fatal("*** %n in writable segment detected ***\n");
                      }
                    }
                  }
                  if (uVar33 == 0) {
                    if (uVar39 == 0) {
                      if (iVar36 == 0) {
                        if (local_1058 < 0) {
                          iVar10 = local_1058 + 8;
                          if (0 < iVar10) {
                            local_1058 = iVar10;
                            goto code_r0x0014fd74;
                          }
                          puVar23 = (uint *)(local_1070 + local_1058);
                          local_1058 = iVar10;
                        }
                        else {
code_r0x0014fd74:
                          puVar23 = local_1060;
                          local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                        }
                        **(uint **)puVar23 = uVar43;
                      }
                      else {
                        if (local_1058 < 0) {
                          iVar10 = local_1058 + 8;
                          if (0 < iVar10) {
                            local_1058 = iVar10;
                            goto code_r0x00150694;
                          }
                          puVar23 = (uint *)(local_1070 + local_1058);
                          local_1058 = iVar10;
                        }
                        else {
code_r0x00150694:
                          puVar23 = local_1060;
                          local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                        }
                        **(undefined2 **)puVar23 = (short)uVar45;
                      }
                    }
                    else {
                      if (local_1058 < 0) {
                        iVar10 = local_1058 + 8;
                        if (0 < iVar10) {
                          local_1058 = iVar10;
                          goto code_r0x0014fa10;
                        }
                        puVar23 = (uint *)(local_1070 + local_1058);
                        local_1058 = iVar10;
                      }
                      else {
code_r0x0014fa10:
                        puVar23 = local_1060;
                        local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                      }
                      **(undefined1 **)puVar23 = (char)uVar45;
                    }
                  }
                  else {
                    if (local_1058 < 0) {
                      iVar10 = local_1058 + 8;
                      if (0 < iVar10) {
                        local_1058 = iVar10;
                        goto code_r0x0014e874;
                      }
                      puVar23 = (uint *)(local_1070 + local_1058);
                      local_1058 = iVar10;
                    }
                    else {
code_r0x0014e874:
                      puVar23 = local_1060;
                      local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                    }
                    **(long **)puVar23 = (long)(int)uVar43;
                  }
code_r0x0014e578:
                  iStack_108c = iStack_108c + 1;
                  if (local_1088 != (void *)0x0) {
                    free(local_1088);
                  }
                  pwVar21 = (wchar_t *)((long)local_1028 + 4);
                  local_1028 = (mbstate_t)pwVar21;
                  local_1028 = (mbstate_t)wcschrnul(pwVar21,L'%');
                  if ((int)uVar12 < 0) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x684,
                                  "_IO_vfwprintf");
                  }
                  pvVar20 = *(void **)(__s + 1);
                  if (0xbcf < (long)pvVar20 - 0x243db0U) {
                    local_1088 = pvVar20;
                    FUN_0016a2d8();
                    pvVar20 = local_1088;
                  }
                  lVar44 = (**(code **)((long)pvVar20 + 0x38))
                                     (__s,pwVar21,(long)local_1028 - (long)pwVar21 >> 2);
                  lVar46 = (long)local_1028 - (long)pwVar21 >> 2;
                  if (lVar46 == lVar44) {
                    if (lVar46 <= (int)(0x7fffffff - uVar12)) goto code_r0x0014e5f8;
                    goto LAB_0014e4b0;
                  }
                  goto LAB_0014e2e8;
                case (code *)0x14e8b8:
                  iVar10 = 0;
                  if (local_1058 < 0) {
                    iVar36 = local_1058 + 8;
                    if (iVar36 < 1) {
                      pwVar21 = *(wchar_t **)(local_1070 + local_1058);
                      local_1058 = iVar36;
                      local_1028 = mVar1;
                      goto code_r0x0014e710;
                    }
                    local_1058 = iVar36;
                  }
                  pwVar21 = *(wchar_t **)local_1060;
                  local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                  local_1028 = mVar1;
                  goto code_r0x0014e710;
                case (code *)0x14e8d8:
                  if (local_1058 < 0) {
                    iVar14 = local_1058 + 8;
                    if (0 < iVar14) {
                      local_1058 = iVar14;
                      goto code_r0x0014e8e0;
                    }
                    puVar23 = (uint *)(local_1070 + local_1058);
                    local_1058 = iVar14;
                  }
                  else {
code_r0x0014e8e0:
                    puVar23 = local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                  }
                  pwVar21 = *(wchar_t **)puVar23;
                  if (pwVar21 != (wchar_t *)0x0) {
                    uVar40 = 1;
                    uVar12 = 0;
                    wVar15 = L'x';
                    iVar10 = 0x10;
                    goto code_r0x0014e910;
                  }
                  iVar14 = 5;
                  pwVar21 = L"(nil)";
                  local_1028 = mVar1;
                  goto code_r0x0014f9a8;
                case (code *)0x14ebac:
                  iStack_ff8 = -1;
                  _Stack_ff4.__wch = 0;
                  uStack_fec = 0x400;
                  uStack_fe8 = 0x20;
                  if (local_1064 < 0) {
                    iVar10 = local_1064 + 0x10;
                    if (0 < iVar10) {
                      local_1064 = iVar10;
                      goto code_r0x00150928;
                    }
                    puVar23 = (uint *)(local_1078 + local_1064);
                    local_1064 = iVar10;
                  }
                  else {
code_r0x00150928:
                    puVar23 = local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                  }
                  pwStack_1010 = *(wchar_t **)puVar23;
                  puStack_1018 = (undefined1 *)&stack0xffffffffffffeff0;
                  local_1028 = mVar1;
                  wStack_ff0 = wVar15;
                  uVar12 = FUN_00149918(__s,&stack0xfffffffffffff008,&stack0xffffffffffffefe8);
                  goto joined_r0x0014f110;
                case (code *)0x14ec50:
                  uStack_1104 = 0;
                  _uStack_1100 = (wchar_t *)((ulong)uStack_10fc << 0x20);
                  uStack_10f0 = 0;
                  uStack_10ec = 0;
                  _uStack_10e8 = (wchar_t *)((ulong)uStack_10e4 << 0x20);
                  _uStack_10e0 = (wchar_t *)((ulong)uStack_10dc << 0x20);
                  _uStack_10d8 = (wchar_t *)((ulong)uStack_10d4 << 0x20);
                  _uStack_10d0 = (wchar_t *)((ulong)uStack_10cc << 0x20);
                  _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,0xffffffff);
                  _uStack_10c0 = (wchar_t *)((ulong)uStack_10bc << 0x20);
                  _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,0x20);
                  uStack_10a8 = 0;
                  _uStack_10f8 = (undefined1 *)register0x00000008;
                  local_1028 = mVar1;
                  uVar18 = func_0x0014be20(&stack0xffffffffffffefd8);
                  uVar32 = uVar18 & 0xffffffff;
                  uVar12 = (uint)uVar18;
                  uVar43 = uStack_10e0;
                  uVar31 = (ulong)_uStack_10e0 & 0xffffffff;
                  uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                  uVar34 = (ulong)_uStack_10d8 & 0xffffffff;
                  uVar27 = (ulong)_uStack_10d0 & 0xffffffff;
                  uVar29 = (ulong)_uStack_10c0 & 0xffffffff;
                  if (0x1fffffde < uVar12) goto code_r0x0014f4a0;
                  if (0x3c7 < (int)uVar12) {
                    __size = ((long)(int)uVar12 + 0x20) * 4;
                    if (0x8000 < __size) {
                      _uStack_10f8 = (undefined1 *)CONCAT44(uStack_10f4,uStack_10f0);
                      uStack_10f0 = uStack_10ec;
                      uStack_10ec = uStack_10e8;
                      _uStack_10e8 = (wchar_t *)CONCAT44(uStack_10e4,uStack_10a8);
                      _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,uStack_10d8);
                      _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,uStack_10d0);
                      _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uStack_10c8);
                      _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,uStack_10c0);
                      _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,uVar12);
                      uStack_10a8 = uVar43;
                      iVar10 = __libc_alloca_cutoff(__size);
                      uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                      uVar34 = (ulong)_uStack_10e0 & 0xffffffff;
                      uVar27 = (ulong)_uStack_10d8 & 0xffffffff;
                      uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                      uVar32 = (ulong)_uStack_10c0 & 0xffffffff;
                      uVar31 = (ulong)uStack_10a8;
                      if (iVar10 == 0) {
                        local_1088 = malloc(__size);
                        uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                        uVar34 = (ulong)_uStack_10e0 & 0xffffffff;
                        uVar27 = (ulong)_uStack_10d8 & 0xffffffff;
                        uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                        uVar32 = (ulong)_uStack_10c0 & 0xffffffff;
                        uVar31 = (ulong)uStack_10a8;
                        if (local_1088 != (void *)0x0) goto code_r0x0014ecf4;
                        goto LAB_0014e2e8;
                      }
                    }
                    plVar9 = (long *)((long)plVar9 + -(__size + 0x1e & 0xfffffffffffffff0));
                  }
code_r0x0014ecf4:
                  wVar15 = *(wchar_t *)local_1028;
                  if (wVar15 != L'$') {
                    mVar1 = local_1028;
                    if ((uint)(wVar15 + L'\xffffffe0') < 0x5b) {
                    /* WARNING: Could not recover jumptable at 0x0014ed2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      iVar10 = (*(local_1080 +
                                 (int)local_1098
                                      [(ulong)*(byte *)((long)local_1098 +
                                                       (ulong)(uint)(wVar15 + L'\xffffffe0') + 0x78)
                                       + 0x54]))(local_1080 +
                                                 (int)local_1098
                                                      [(ulong)*(byte *)((long)local_1098 +
                                                                       (ulong)(uint)(wVar15 +
                                                  L'\xffffffe0') + 0x78) + 0x54],uStack_1104,uVar27,
                                                 uVar18,uVar29,uVar31,uVar32,uVar34);
                      return iVar10;
                    }
                    break;
                  }
                  goto LAB_0014f944;
                case (code *)0x14ed30:
                  _iStack_ff8 = (mbstate_t)((long)local_1028 + 8);
                  pwVar21 = (wchar_t *)((long)local_1028 + 8);
                  uVar43 = 0;
                  uVar12 = 0;
                  uVar42 = 0x20;
                  local_1028 = _iStack_ff8;
                  if ((uint)(*pwVar21 + L'\xffffffd0') < 10) {
                    uStack_1104 = 0;
                    _uStack_1100 = (wchar_t *)((ulong)uStack_10fc << 0x20);
                    uStack_10f0 = 0;
                    uStack_10ec = 0;
                    _uStack_10e8 = (wchar_t *)((ulong)uStack_10e4 << 0x20);
                    _uStack_10e0 = (wchar_t *)((ulong)uStack_10dc << 0x20);
                    _uStack_10d8 = (wchar_t *)((ulong)uStack_10d4 << 0x20);
                    _uStack_10d0 = (wchar_t *)((ulong)uStack_10cc << 0x20);
                    _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,0xffffffff);
                    _uStack_10c0 = (wchar_t *)((ulong)uStack_10bc << 0x20);
                    _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,0x20);
                    uStack_10a8 = 0;
                    _uStack_10f8 = (undefined1 *)register0x00000008;
                    iVar10 = func_0x0014be20(&stack0xfffffffffffff008);
                    uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                    uVar27 = (ulong)_uStack_10d0 & 0xffffffff;
                    uVar29 = (ulong)_uStack_10c0 & 0xffffffff;
                    if (iVar10 == -1) goto code_r0x0014f4a0;
                    uVar41 = uStack_10a8;
                    iVar14 = uStack_10c8;
                    uVar39 = uStack_10f0;
                    uVar43 = uStack_10ec;
                    uVar12 = uStack_10e8;
                    uVar42 = uStack_10b8;
                    uVar40 = uStack_10e0;
                    uVar33 = uStack_10d8;
                    uVar24 = uStack_1104;
                    if ((iVar10 != 0) && (*(wchar_t *)_iStack_ff8 == L'$')) goto LAB_0014f944;
                  }
                  if (local_1058 < 0) {
                    iVar10 = local_1058 + 8;
                    if (0 < iVar10) {
                      local_1058 = iVar10;
                      goto code_r0x0014ed6c;
                    }
                    puVar23 = (uint *)(local_1070 + local_1058);
                    local_1058 = iVar10;
                  }
                  else {
code_r0x0014ed6c:
                    puVar23 = local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xbU & 0xfffffffffffffff8);
                  }
                  uVar13 = *puVar23;
                  if ((int)uVar13 < 0) {
                    uVar13 = -uVar13;
                    uVar41 = 1;
                    uVar42 = 0x20;
                  }
                  if (0x1fffffde < (int)uVar13) goto code_r0x0014f4a0;
                  if (0x3c7 < (int)uVar13) {
                    uVar31 = ((long)(int)uVar13 + 0x20) * 4;
                    if (0x8000 < uVar31) {
                      _uStack_1100 = (wchar_t *)CONCAT44(uStack_10fc,(int)uVar18);
                      _uStack_10f8 = (undefined1 *)CONCAT44(uStack_10f4,uVar39);
                      _uStack_10e8 = (wchar_t *)CONCAT44(uStack_10e4,uVar41);
                      _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,uVar33);
                      _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,(int)uVar27);
                      _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,iVar14);
                      _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,(int)uVar29);
                      _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,uVar13);
                      _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,uVar42);
                      uStack_1104 = uVar24;
                      uStack_10f0 = uVar43;
                      uStack_10ec = uVar12;
                      uStack_10a8 = uVar40;
                      iVar10 = __libc_alloca_cutoff(uVar31);
                      uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                      uVar27 = (ulong)_uStack_10d8 & 0xffffffff;
                      uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                      uVar40 = uStack_10a8;
                      uVar33 = uStack_10e0;
                      uVar13 = uStack_10c0;
                      uVar24 = uStack_1104;
                      if (iVar10 == 0) {
                        local_1088 = malloc(uVar31);
                        uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                        uVar27 = (ulong)_uStack_10d8 & 0xffffffff;
                        uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                        uVar40 = uStack_10a8;
                        uVar33 = uStack_10e0;
                        uVar13 = uStack_10c0;
                        uVar24 = uStack_1104;
                        if (local_1088 != (void *)0x0) goto code_r0x0014edd0;
                        goto LAB_0014e2e8;
                      }
                    }
                    plVar9 = (long *)((long)plVar9 + -(uVar31 + 0x1e & 0xfffffffffffffff0));
                  }
code_r0x0014edd0:
                  wVar15 = *(wchar_t *)local_1028;
                  mVar1 = local_1028;
                  if ((uint)(wVar15 + L'\xffffffe0') < 0x5b) {
                    /* WARNING: Could not recover jumptable at 0x0014ee00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 +
                                                     (ulong)(uint)(wVar15 + L'\xffffffe0') + 0x78) +
                                     0x54]))(local_1080 +
                                             (int)local_1098
                                                  [(ulong)*(byte *)((long)local_1098 +
                                                                   (ulong)(uint)(wVar15 +
                                                  L'\xffffffe0') + 0x78) + 0x54],uVar24,uVar27,
                                             uVar18,uVar29,uVar40,uVar13,uVar33);
                    return iVar10;
                  }
                  break;
                case (code *)0x14ee04:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014ee40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) +
                                     0xcc]))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014fa54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                case (code *)0x14ee8c:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014f9e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) +
                                     0x36]))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014eeb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                case (code *)0x14eeb4:
                  iVar10 = 8;
                  goto code_r0x0014eeb8;
                case (code *)0x14eee8:
                  wVar15 = *(wchar_t *)((long)local_1028 + 8);
                  mVar1 = (mbstate_t)((long)local_1028 + 8);
                  if ((uint)(wVar15 + L'\xffffffe0') < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014ef2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 +
                                                     (ulong)(uint)(wVar15 + L'\xffffffe0') + 0x78) +
                                     0x36]))();
                    return iVar10;
                  }
                  break;
                case (code *)0x14ef30:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014ef70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) +
                                     0x36]))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014fa4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                case (code *)0x14ef74:
                case (code *)0x14e4c0:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014e500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               *(int *)(local_10b0 +
                                       (ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) * 4
                                       )))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014f534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                case (code *)0x14ef78:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014efb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) +
                                     0x36]))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014fa30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                case (code *)0x14efbc:
                  if (local_10a0 == (char *)0xffffffffffffffff) {
                    puVar8 = PTR_00246d90;
                    local_10a0 = *(char **)(*(long *)(*(long *)(puVar8 + lVar7) + 8) + 0x50);
                    local_1090 = *(int *)(*(long *)(*(long *)(puVar8 + lVar7) + 8) + 0x60);
                    if (0xfd < (byte)(*local_10a0 - 1U) || local_1090 == 0) {
                      local_10a0 = (char *)0x0;
                    }
                  }
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014f004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) +
                                     0x36]))(local_1080 +
                                             (int)local_1098
                                                  [(ulong)*(byte *)((long)local_1098 +
                                                                   (ulong)uVar43 + 0x78) + 0x36],1);
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014fa74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)(local_10a0,1);
                  return iVar10;
                case (code *)0x14f008:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014f04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) +
                                     0x36]))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014fa3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                case (code *)0x14f050:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014f08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) +
                                     0x36]))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014fa44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                case (code *)0x14f090:
                  iStack_ff8 = -1;
                  _Stack_ff4.__wch = 0;
                  uStack_fe8 = 0x20;
                  uStack_fec = 0x400;
                  if (local_1064 < 0) {
                    iVar10 = local_1064 + 0x10;
                    if (0 < iVar10) {
                      local_1064 = iVar10;
                      goto code_r0x001505b4;
                    }
                    puVar23 = (uint *)(local_1078 + local_1064);
                    local_1064 = iVar10;
                  }
                  else {
code_r0x001505b4:
                    puVar23 = local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xfU & 0xfffffffffffffff8);
                  }
                  pwStack_1010 = *(wchar_t **)puVar23;
                  puStack_1020 = (undefined1 *)&stack0xffffffffffffeff0;
                  local_1028 = mVar1;
                  wStack_ff0 = wVar15;
                  uVar12 = __printf_fp(__s,&stack0xfffffffffffff008,&stack0xffffffffffffefe0);
joined_r0x0014f110:
                  if (-1 < (int)uVar12) {
                    if (0x7ffffffe < uVar43) goto code_r0x00150a1c;
                    if (uVar12 <= 0x7fffffff - uVar43) {
                      uVar12 = uVar43 + uVar12;
                      goto code_r0x0014e578;
                    }
                    goto code_r0x0014f4a0;
                  }
                  goto code_r0x0014e8a0;
                case (code *)0x14f118:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  UNRECOVERED_JUMPTABLE = local_1080;
                  if (uVar43 < 0x5b) {
                    UNRECOVERED_JUMPTABLE =
                         local_1080 +
                         (int)local_1098
                              [(ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) + 0x90];
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014f158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,0,1);
                  return iVar10;
                case (code *)0x14f15c:
                  mVar1 = (mbstate_t)((long)local_1028 + 8);
                  wVar15 = *(wchar_t *)((long)local_1028 + 8);
                  if (wVar15 == L'*') {
                    pwVar21 = (wchar_t *)((long)local_1028 + 0xc);
                    local_1028 = (mbstate_t)((long)local_1028 + 0xc);
                    uVar43 = 0;
                    uVar12 = 0;
                    uVar42 = 0x20;
                    _iStack_ff8 = local_1028;
                    if ((uint)(*pwVar21 + L'\xffffffd0') < 10) {
                      uStack_1104 = 0;
                      _uStack_1100 = (wchar_t *)((ulong)uStack_10fc << 0x20);
                      uStack_10f0 = 0;
                      uStack_10ec = 0;
                      _uStack_10e8 = (wchar_t *)((ulong)uStack_10e4 << 0x20);
                      _uStack_10e0 = (wchar_t *)((ulong)uStack_10dc << 0x20);
                      _uStack_10d8 = (wchar_t *)((ulong)uStack_10d4 << 0x20);
                      _uStack_10d0 = (wchar_t *)((ulong)uStack_10cc << 0x20);
                      _uStack_10c8 = (wchar_t *)((ulong)uStack_10c4 << 0x20);
                      _uStack_10c0 = (wchar_t *)((ulong)uStack_10bc << 0x20);
                      _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,0x20);
                      uStack_10a8 = 0;
                      _uStack_10f8 = (undefined1 *)register0x00000008;
                      iVar10 = func_0x0014be20(&stack0xfffffffffffff008);
                      uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                      uVar27 = (ulong)_uStack_10d0 & 0xffffffff;
                      uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                      uVar31 = (ulong)_uStack_10c0 & 0xffffffff;
                      if (iVar10 == -1) goto code_r0x0014f4a0;
                      uVar41 = uStack_10a8;
                      uVar39 = uStack_10f0;
                      uVar43 = uStack_10ec;
                      uVar12 = uStack_10e8;
                      uVar42 = uStack_10b8;
                      uVar40 = uStack_10e0;
                      uVar33 = uStack_10d8;
                      uVar24 = uStack_1104;
                      if ((iVar10 != 0) && (*(wchar_t *)_iStack_ff8 == L'$')) goto LAB_0014f944;
                    }
                    if (local_1058 < 0) {
                      iVar10 = local_1058 + 8;
                      if (0 < iVar10) {
                        local_1058 = iVar10;
                        goto code_r0x0014fbc0;
                      }
                      puVar23 = (uint *)(local_1070 + local_1058);
                      local_1058 = iVar10;
                    }
                    else {
code_r0x0014fbc0:
                      puVar23 = local_1060;
                      local_1060 = (uint *)((long)local_1060 + 0xbU & 0xfffffffffffffff8);
                    }
                    uVar13 = *puVar23;
                    if ((int)uVar13 < 0) {
                      uVar13 = 0xffffffff;
                    }
code_r0x0014fbdc:
                    iVar14 = (int)uVar31;
                    iVar10 = iVar14;
                    if (iVar14 < 0x3c8) {
                      iVar10 = 0x3c8;
                    }
                    if (iVar10 < (int)uVar13) {
                      if (local_1088 != (void *)0x0) {
                        _uStack_1100 = (wchar_t *)CONCAT44(uStack_10fc,(int)uVar18);
                        _uStack_10f8 = (undefined1 *)CONCAT44(uStack_10f4,uVar39);
                        _uStack_10e8 = (wchar_t *)CONCAT44(uStack_10e4,uVar41);
                        _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,uVar33);
                        _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,(int)uVar27);
                        _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uVar13);
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,(int)uVar29);
                        _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,iVar14);
                        _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,uVar42);
                        uStack_1104 = uVar24;
                        uStack_10f0 = uVar43;
                        uStack_10ec = uVar12;
                        uStack_10a8 = uVar40;
                        free(local_1088);
                        uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                        uVar27 = (ulong)_uStack_10d8 & 0xffffffff;
                        uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                        uVar31 = (ulong)_uStack_10c0 & 0xffffffff;
                        uVar41 = uStack_10e8;
                        uVar39 = uStack_10f8;
                        uVar43 = uStack_10f0;
                        uVar12 = uStack_10ec;
                        uVar42 = uStack_10b8;
                        uVar13 = uStack_10d0;
                        uVar40 = uStack_10a8;
                        uVar33 = uStack_10e0;
                        uVar24 = uStack_1104;
                      }
                      if (0x1fffffde < (int)uVar13) goto LAB_0014e4b0;
                      local_1088 = (wchar_t *)(((long)(int)uVar13 + 0x20) * 4);
                      if ((wchar_t *)0x8000 < local_1088) {
                        _uStack_1100 = (wchar_t *)CONCAT44(uStack_10fc,(int)uVar18);
                        _uStack_10f8 = (undefined1 *)CONCAT44(uStack_10f4,uVar39);
                        _uStack_10e8 = (wchar_t *)CONCAT44(uStack_10e4,uVar41);
                        _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,uVar33);
                        _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,(int)uVar27);
                        _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uVar13);
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,(int)uVar29);
                        _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,(int)uVar31);
                        _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,uVar42);
                        uStack_1104 = uVar24;
                        uStack_10f0 = uVar43;
                        uStack_10ec = uVar12;
                        uStack_10a8 = uVar40;
                        iVar10 = __libc_alloca_cutoff(local_1088);
                        uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                        uVar43 = uStack_10e0;
                        uVar27 = (ulong)_uStack_10d8 & 0xffffffff;
                        uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                        uVar31 = (ulong)_uStack_10c0 & 0xffffffff;
                        uVar40 = uStack_10a8;
                        uVar33 = uStack_10e0;
                        uVar24 = uStack_1104;
                        if (iVar10 == 0) {
                          uStack_1108 = uStack_1104;
                          uStack_1104 = uStack_1100;
                          _uStack_1100 = (wchar_t *)CONCAT44(uStack_10fc,uStack_10f8);
                          _uStack_10f8 = (undefined1 *)CONCAT44(uStack_10f4,uStack_10f0);
                          uStack_10f0 = uStack_10ec;
                          uStack_10ec = uStack_10e8;
                          _uStack_10e8 = (wchar_t *)CONCAT44(uStack_10e4,uStack_10a8);
                          _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,uStack_10d8);
                          _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,uStack_10d0);
                          _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,uStack_10c8);
                          _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,uStack_10c0);
                          _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,uStack_10b8);
                          _uStack_10b8 = local_1088;
                          uStack_10a8 = uVar43;
                          local_1088 = malloc((size_t)local_1088);
                          uVar18 = (ulong)uStack_1104;
                          uVar27 = (ulong)_uStack_10e0 & 0xffffffff;
                          uVar29 = (ulong)_uStack_10d0 & 0xffffffff;
                          uVar31 = (ulong)_uStack_10c8 & 0xffffffff;
                          uVar40 = uStack_10e8;
                          uVar33 = uStack_10a8;
                          uVar24 = uStack_1108;
                          if (local_1088 != (void *)0x0) goto code_r0x00150300;
                          goto LAB_0014e2e8;
                        }
                      }
                      puVar2 = (undefined *)((long)local_1088 + 0x1e);
                      local_1088 = (void *)0x0;
                      plVar9 = (long *)((long)plVar9 + -((ulong)puVar2 & 0xfffffffffffffff0));
                      wVar15 = *(wchar_t *)local_1028;
                    }
                    else {
code_r0x00150300:
                      wVar15 = *(wchar_t *)local_1028;
                    }
                  }
                  else {
                    local_1028 = mVar1;
                    if ((uint)(wVar15 + L'\xffffffd0') < 10) {
                      uStack_1104 = 0;
                      _uStack_1100 = (wchar_t *)((ulong)uStack_10fc << 0x20);
                      uStack_10f0 = 0;
                      uStack_10ec = 0;
                      _uStack_10e8 = (wchar_t *)((ulong)uStack_10e4 << 0x20);
                      _uStack_10e0 = (wchar_t *)((ulong)uStack_10dc << 0x20);
                      _uStack_10d8 = (wchar_t *)((ulong)uStack_10d4 << 0x20);
                      _uStack_10d0 = (wchar_t *)((ulong)uStack_10cc << 0x20);
                      _uStack_10c8 = (wchar_t *)((ulong)uStack_10c4 << 0x20);
                      _uStack_10c0 = (wchar_t *)((ulong)uStack_10bc << 0x20);
                      _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,0x20);
                      uStack_10a8 = 0;
                      _uStack_10f8 = (undefined1 *)register0x00000008;
                      uVar13 = func_0x0014be20(&stack0xffffffffffffefd8);
                      uVar18 = (ulong)_uStack_1100 & 0xffffffff;
                      uVar27 = (ulong)_uStack_10d0 & 0xffffffff;
                      uVar29 = (ulong)_uStack_10c8 & 0xffffffff;
                      uVar31 = (ulong)_uStack_10c0 & 0xffffffff;
                      uVar41 = uStack_10a8;
                      uVar39 = uStack_10f0;
                      uVar43 = uStack_10ec;
                      uVar12 = uStack_10e8;
                      uVar42 = uStack_10b8;
                      uVar40 = uStack_10e0;
                      uVar33 = uStack_10d8;
                      uVar24 = uStack_1104;
                      if (uVar13 == 0xffffffff) goto code_r0x0014f4a0;
                      goto code_r0x0014fbdc;
                    }
                  }
                  mVar1 = local_1028;
                  if ((uint)(wVar15 + L'\xffffffe0') < 0x5b) {
                    /* WARNING: Could not recover jumptable at 0x0014f1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               (int)local_1098
                                    [(ulong)*(byte *)((long)local_1098 +
                                                     (ulong)(uint)(wVar15 + L'\xffffffe0') + 0x78) +
                                     0x72]))(local_1080 +
                                             (int)local_1098
                                                  [(ulong)*(byte *)((long)local_1098 +
                                                                   (ulong)(uint)(wVar15 +
                                                  L'\xffffffe0') + 0x78) + 0x72],uVar24,uVar27,
                                             uVar18,uVar29,uVar40,uVar31,uVar33);
                    return iVar10;
                  }
                  break;
                case (code *)0x14f1b0:
                  if (local_1058 < 0) {
                    iVar10 = local_1058 + 8;
                    if (0 < iVar10) {
                      local_1058 = iVar10;
                      goto code_r0x0014fd54;
                    }
                    uVar12 = *(uint *)(local_1070 + local_1058);
                    local_1058 = iVar10;
                  }
                  else {
code_r0x0014fd54:
                    uVar12 = *local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xbU & 0xfffffffffffffff8);
                  }
                  pwVar21 = (wchar_t *)(long)(int)uVar12;
                  uVar12 = 0;
                  iVar10 = 10;
                  if ((long)pwVar21 < 0) {
                    pwVar21 = (wchar_t *)-(long)pwVar21;
                    uVar12 = 1;
                    iVar10 = 10;
                  }
                  goto code_r0x0014e910;
                case (code *)0x14f1ec:
                  pvVar20 = __s->__pad2;
                  if ((pvVar20 == (void *)0x0) ||
                     (puVar4 = *(undefined4 **)((long)pvVar20 + 0x20),
                     *(undefined4 **)((long)pvVar20 + 0x28) <= puVar4)) {
                    local_1028 = mVar1;
                    iVar10 = __woverflow(__s,0x25);
                    if (iVar10 == -1) goto code_r0x0014e8a0;
                  }
                  else {
                    *(undefined4 **)((long)pvVar20 + 0x20) = puVar4 + 1;
                    *puVar4 = 0x25;
                    local_1028 = mVar1;
                  }
                  if (uVar43 != 0x7fffffff) {
                    uVar12 = uVar43 + 1;
                    goto code_r0x0014e578;
                  }
                  goto code_r0x0014e8a0;
                case (code *)0x14f224:
                  iVar10 = 0x10;
                  goto code_r0x0014eeb8;
                case (code *)0x14f22c:
                  iVar10 = 10;
code_r0x0014eeb8:
                  if (local_1058 < 0) {
                    iVar14 = local_1058 + 8;
                    if (0 < iVar14) {
                      local_1058 = iVar14;
                      goto code_r0x0014f7f0;
                    }
                    puVar23 = (uint *)(local_1070 + local_1058);
                    local_1058 = iVar14;
                  }
                  else {
code_r0x0014f7f0:
                    puVar23 = local_1060;
                    local_1060 = (uint *)((long)local_1060 + 0xbU & 0xfffffffffffffff8);
                  }
                  uVar12 = 0;
                  pwVar21 = (wchar_t *)(ulong)*puVar23;
code_r0x0014e910:
                  puVar2 = &DAT_00215ee0;
                  if (wVar15 == L'X') {
                    puVar2 = &DAT_00215e50;
                  }
                  pwVar38 = (wchar_t *)register0x00000008;
                  if (iVar10 == 10) {
                    pwVar19 = pwVar21;
                    do {
                      pwVar28 = (wchar_t *)((ulong)pwVar19 / 10);
                      pwVar38 = pwVar38 + -1;
                      *pwVar38 = *(wchar_t *)(puVar2 + ((ulong)pwVar19 % 10) * 4);
                      pwVar19 = pwVar28;
                    } while (pwVar28 != (wchar_t *)0x0);
                  }
                  else if (iVar10 == 0x10) {
                    pwVar19 = pwVar21;
                    do {
                      uVar18 = (ulong)pwVar19 & 0xf;
                      pwVar19 = (wchar_t *)((ulong)pwVar19 >> 4);
                      pwVar38 = pwVar38 + -1;
                      *pwVar38 = *(wchar_t *)(puVar2 + uVar18 * 4);
                    } while (pwVar19 != (wchar_t *)0x0);
                  }
                  else if (iVar10 == 8) {
                    pwVar19 = pwVar21;
                    do {
                      uVar18 = (ulong)pwVar19 & 7;
                      pwVar19 = (wchar_t *)((ulong)pwVar19 >> 3);
                      pwVar38 = pwVar38 + -1;
                      *pwVar38 = *(wchar_t *)(puVar2 + uVar18 * 4);
                    } while (pwVar19 != (wchar_t *)0x0);
                  }
                  else {
                    uVar18 = (ulong)iVar10;
                    pwVar19 = pwVar21;
                    do {
                      pwVar28 = (wchar_t *)0x0;
                      if (uVar18 != 0) {
                        pwVar28 = (wchar_t *)((ulong)pwVar19 / uVar18);
                      }
                      pwVar38 = pwVar38 + -1;
                      *pwVar38 = *(wchar_t *)(puVar2 + ((long)pwVar19 - (long)pwVar28 * uVar18) * 4)
                      ;
                      pwVar19 = pwVar28;
                    } while (pwVar28 != (wchar_t *)0x0);
                  }
                  local_1088 = (void *)0x0;
                  uVar41 = 0;
                  iVar14 = 0;
                  pwVar19 = (wchar_t *)((long)&stack0x00000000 - (long)pwVar38 >> 2);
                  pwVar28 = pwVar38;
                  if (pwVar21 == (wchar_t *)0x0 || (long)pwVar19 < 1) {
code_r0x0014ea04:
                    lVar44 = 1 - (long)pwVar19;
                    if (lVar44 < 0) {
                      lVar44 = 0;
                    }
                    iVar35 = (int)lVar44;
                    _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,(int)pwVar19);
                    iVar36 = -iVar35 - (int)pwVar19;
                    iVar37 = iVar36;
                    if (pwVar21 != (wchar_t *)0x0) {
                      goto code_r0x0014ea2c;
                    }
                  }
                  else {
                    uVar39 = uVar40;
                    if (iVar10 != 8) {
                      uVar39 = 0;
                    }
                    if (uVar39 != 0) {
                      pwVar28 = pwVar38 + -1;
                      pwVar38[-1] = L'0';
                      pwVar19 = (wchar_t *)((long)&stack0x00000000 - (long)pwVar28 >> 2);
                      goto code_r0x0014ea04;
                    }
                    lVar44 = 1 - (long)pwVar19;
                    if (lVar44 < 0) {
                      lVar44 = 0;
                    }
                    iVar35 = (int)lVar44;
                    iVar36 = -iVar35 - (int)pwVar19;
                    _uStack_10b8 = (wchar_t *)CONCAT44(uStack_10b4,(int)pwVar19);
code_r0x0014ea2c:
                    uVar39 = uVar40;
                    if (iVar10 != 0x10) {
                      uVar39 = 0;
                    }
                    iVar37 = iVar36 + -2;
                    if (uVar39 == 0) {
                      iVar37 = iVar36;
                    }
                  }
                  if (uVar12 != 0) {
                    iVar37 = iVar37 + -1;
                  }
                  local_1028 = mVar1;
                  if (iVar37 < 1) {
code_r0x0014ea58:
                    if (uVar12 == 0) {
                      iVar36 = 0;
                      if (uVar41 != 0) {
                        pvVar20 = __s->__pad2;
                        if ((pvVar20 == (void *)0x0) ||
                           (puVar4 = *(undefined4 **)((long)pvVar20 + 0x20),
                           *(undefined4 **)((long)pvVar20 + 0x28) <= puVar4)) {
                          uVar26 = 0x2b;
                          _uStack_10d8 = (wchar_t *)((ulong)uStack_10d4 << 0x20);
                          goto code_r0x0014fe70;
                        }
                        *(undefined4 **)((long)pvVar20 + 0x20) = puVar4 + 1;
                        *puVar4 = 0x2b;
                        goto code_r0x0014ea80;
                      }
                      if (iVar14 != 0) {
                        pvVar20 = __s->__pad2;
                        if ((pvVar20 == (void *)0x0) ||
                           (puVar4 = *(undefined4 **)((long)pvVar20 + 0x20),
                           *(undefined4 **)((long)pvVar20 + 0x28) <= puVar4)) {
                          uVar26 = 0x20;
                          _uStack_10d8 = (wchar_t *)((ulong)uStack_10d4 << 0x20);
                          goto code_r0x0014fe70;
                        }
                        *(undefined4 **)((long)pvVar20 + 0x20) = puVar4 + 1;
                        *puVar4 = 0x20;
                        goto code_r0x0014ea80;
                      }
                    }
                    else {
                      pvVar20 = __s->__pad2;
                      if ((pvVar20 == (void *)0x0) ||
                         (puVar4 = *(undefined4 **)((long)pvVar20 + 0x20),
                         *(undefined4 **)((long)pvVar20 + 0x28) <= puVar4)) {
                        uVar26 = 0x2d;
                        _uStack_10d8 = (wchar_t *)((ulong)uStack_10d4 << 0x20);
code_r0x0014fe70:
                        _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,iVar35);
                        _uStack_10e0 = (wchar_t *)CONCAT44(uStack_10dc,iVar10);
                        _uStack_10e8 = pwVar19;
                        _uStack_10d0 = pwVar28;
                        _uStack_10c0 = pwVar21;
                        uStack_10a8 = uVar40;
                        iVar14 = __woverflow(__s,uVar26);
                        pwVar28 = _uStack_10d0;
                        pwVar19 = _uStack_10e8;
                        pwVar21 = _uStack_10c0;
                        iVar35 = uStack_10c8;
                        iVar10 = uStack_10e0;
                        uVar40 = uStack_10a8;
                        iVar36 = uStack_10d8;
                        if (iVar14 == -1) goto code_r0x0014e8a0;
                      }
                      else {
                        *(undefined4 **)((long)pvVar20 + 0x20) = puVar4 + 1;
                        *puVar4 = 0x2d;
                        iVar36 = 0;
                      }
code_r0x0014ea80:
                      if (uVar43 == 0x7fffffff) goto code_r0x0014e8a0;
                      uVar43 = uVar43 + 1;
                    }
                    if (pwVar21 != (wchar_t *)0x0) {
                      if (iVar10 != 0x10) {
                        uVar40 = 0;
                      }
                      if (uVar40 != 0) {
                        pvVar20 = __s->__pad2;
                        if (pvVar20 == (void *)0x0) {
code_r0x001500ac:
                          _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,iVar36);
                          _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,iVar35);
                          _uStack_10d8 = pwVar19;
                          _uStack_10c8 = pwVar28;
                          iVar10 = __woverflow(__s,0x30);
                          if ((iVar10 == -1) || (uVar43 == 0x7fffffff)) goto code_r0x0014e8a0;
                          pvVar20 = __s->__pad2;
                          pwVar28 = _uStack_10c8;
                          pwVar19 = _uStack_10d8;
                          iVar35 = uStack_10c0;
                          iVar36 = uStack_10d0;
                          if (pvVar20 != (void *)0x0) {
                            pwVar25 = *(wchar_t **)((long)pvVar20 + 0x20);
                            pwVar38 = *(wchar_t **)((long)pvVar20 + 0x28);
                            goto code_r0x0014ead0;
                          }
code_r0x00150074:
                          _uStack_10d0 = (wchar_t *)CONCAT44(uStack_10cc,iVar36);
                          _uStack_10c0 = (wchar_t *)CONCAT44(uStack_10bc,iVar35);
                          _uStack_10d8 = pwVar19;
                          _uStack_10c8 = pwVar28;
                          wVar15 = __woverflow(__s,wVar15);
                          iVar36 = uStack_10d0;
                          iVar35 = uStack_10c0;
                          pwVar19 = _uStack_10d8;
                          pwVar28 = _uStack_10c8;
                        }
                        else {
                          pwVar21 = *(wchar_t **)((long)pvVar20 + 0x20);
                          pwVar38 = *(wchar_t **)((long)pvVar20 + 0x28);
                          if (pwVar38 <= pwVar21) goto code_r0x001500ac;
                          pwVar25 = pwVar21 + 1;
                          *(wchar_t **)((long)pvVar20 + 0x20) = pwVar25;
                          *pwVar21 = L'0';
                          if (uVar43 == 0x7fffffff) goto code_r0x0014e8a0;
code_r0x0014ead0:
                          if (pwVar38 <= pwVar25) goto code_r0x00150074;
                          *(wchar_t **)((long)pvVar20 + 0x20) = pwVar25 + 1;
                          *pwVar25 = wVar15;
                        }
                        if ((wVar15 == L'\xffffffff') || (uVar43 == 0x7ffffffe))
                        goto code_r0x0014e8a0;
                        uVar43 = uVar43 + 2;
                      }
                    }
                    uVar12 = iVar35 + iVar36;
                    if (0 < (int)uVar12) {
                      _uStack_10c0 = (wchar_t *)(long)(int)uVar12;
                      _uStack_10d0 = pwVar19;
                      _uStack_10c8 = pwVar28;
                      pwVar21 = (wchar_t *)FUN_001632a0(__s,0x30,_uStack_10c0);
                      if (_uStack_10c0 != pwVar21) goto code_r0x0014e8a0;
                      if (0x7ffffffe < uVar43) {
code_r0x00150a1c:
                    /* WARNING: Subroutine does not return */
                        __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",
                                      0x664,"_IO_vfwprintf");
                      }
                      if (0x7fffffff - uVar43 < uVar12) goto code_r0x0014f4a0;
                      uVar43 = uVar43 + uVar12;
                      pwVar28 = _uStack_10c8;
                      pwVar19 = _uStack_10d0;
                    }
                    if ((int)uVar43 < 0) {
                    /* WARNING: Subroutine does not return */
                      __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x664,
                                    "_IO_vfwprintf");
                    }
                    lVar44 = *(long *)(__s + 1);
                    _uStack_10c0 = pwVar28;
                    if (0xbcf < lVar44 - 0x243db0U) {
                      _uStack_10c8 = pwVar19;
                      FUN_0016a2d8();
                      pwVar19 = _uStack_10c8;
                    }
                    pwVar21 = _uStack_10c0;
                    _uStack_10c0 = pwVar19;
                    pwVar21 = (wchar_t *)(**(code **)(lVar44 + 0x38))(__s,pwVar21,pwVar19);
                    if (_uStack_10c0 == pwVar21) {
                      if ((long)(int)(0x7fffffff - uVar43) < (long)_uStack_10c0)
                      goto code_r0x0014f4a0;
                      uVar12 = uVar43 + uStack_10b8;
                      goto code_r0x0014e578;
                    }
                  }
                  else {
                    _uStack_10c0 = (wchar_t *)(long)iVar37;
                    _uStack_10f8 = (undefined1 *)((ulong)_uStack_10f8 & 0xffffffff00000000);
                    _uStack_10e8 = (wchar_t *)CONCAT44(uStack_10e4,iVar10);
                    _uStack_10d8 = (wchar_t *)CONCAT44(uStack_10d4,iVar35);
                    _uStack_10c8 = (wchar_t *)CONCAT44(uStack_10c4,iVar37);
                    _uStack_1100 = pwVar19;
                    uStack_10f0 = uVar41;
                    uStack_10ec = uVar40;
                    _uStack_10e0 = pwVar28;
                    _uStack_10d0 = pwVar21;
                    uStack_10a8 = uVar12;
                    pwVar21 = (wchar_t *)FUN_001632a0(__s,0x20,_uStack_10c0);
                    if (_uStack_10c0 == pwVar21) {
                      if (0x7ffffffe < uVar43) goto code_r0x00150a1c;
                      if (uStack_10c8 <= 0x7fffffff - uVar43) {
                        uVar43 = uVar43 + uStack_10c8;
                        pwVar28 = _uStack_10e0;
                        pwVar19 = _uStack_1100;
                        pwVar21 = _uStack_10d0;
                        iVar35 = uStack_10d8;
                        iVar10 = uStack_10e8;
                        iVar14 = uStack_10f8;
                        uVar41 = uStack_10f0;
                        uVar40 = uStack_10ec;
                        uVar12 = uStack_10a8;
                        goto code_r0x0014ea58;
                      }
code_r0x0014f4a0:
                      *(undefined4 *)(puVar8 + lVar7) = 0x4b;
                    }
                  }
                  goto code_r0x0014e8a0;
                case (code *)0x14f234:
                  uVar43 = *(wchar_t *)((long)local_1028 + 8) + L'\xffffffe0';
                  if (uVar43 < 0x5b) {
                    local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014f274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    iVar10 = (*(local_1080 +
                               *(int *)(local_10b0 +
                                       (ulong)*(byte *)((long)local_1098 + (ulong)uVar43 + 0x78) * 4
                                       )))();
                    return iVar10;
                  }
                  local_1028 = (mbstate_t)((long)local_1028 + 8);
                    /* WARNING: Could not recover jumptable at 0x0014fa60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  iVar10 = (*local_1080)();
                  return iVar10;
                }
                local_1028 = mVar1;
                if (wVar15 != L'\0') {
LAB_0014f944:
                  local_1080 = (code *)CONCAT44(local_1080._4_4_,iStack_108c);
                  if (local_1088 != (void *)0x0) {
                    free(local_1088);
                  }
                  goto LAB_0014f5f8;
                }
                *(undefined4 *)(puVar8 + lVar7) = 0x16;
code_r0x0014e8a0:
                if (local_1088 == (void *)0x0) goto LAB_0014e2e8;
                uVar45 = 0xffffffff;
                free(local_1088);
                goto LAB_0014e2ec;
              }
              local_10a0 = (char *)0xffffffffffffffff;
              local_1090 = 0;
              plVar9 = (long *)&stack0xffffffffffffee70;
            }
            else {
              local_10a4 = 0;
              local_10a0 = (char *)0xffffffffffffffff;
              local_1090 = 0;
            }
LAB_0014f5f8:
            *(uint **)__arg = local_1060;
            *(long *)((long)__arg + 8) = local_1070;
            *(long *)((long)__arg + 0x10) = local_1078;
            *(int *)((long)__arg + 0x18) = local_1058;
            *(int *)((long)__arg + 0x1c) = local_1064;
            *(int *)(plVar9 + 1) = local_1068;
            plVar9[2] = (long)local_10a0;
            *(int *)(plVar9 + 3) = local_1090;
            *plVar9 = (long)&stack0xfffffffffffff060;
            local_1050 = *(undefined8 *)__arg;
            uStack_1048 = *(undefined8 *)((long)__arg + 8);
            local_1040 = *(undefined8 *)((long)__arg + 0x10);
            uStack_1038 = *(undefined8 *)((long)__arg + 0x18);
            uVar45 = FUN_0014c268(__s,__format,local_10a4,&stack0xffffffffffffefb0,
                                  &stack0xfffffffffffff020,uVar45 & 0xffffffff,
                                  (ulong)local_1080 & 0xffffffff,mVar16);
            uVar45 = uVar45 & 0xffffffff;
          }
        }
        else {
LAB_0014e4b0:
          uVar45 = 0xffffffff;
          *(undefined4 *)(puVar8 + lVar7) = 0x4b;
        }
      }
      else {
LAB_0014e2e8:
        uVar45 = 0xffffffff;
      }
LAB_0014e2ec:
      if (((uint)__s->_flags >> 0xf & 1) == 0) {
        piVar17 = __s->_lock;
        iVar10 = piVar17[1];
        piVar17[1] = iVar10 + -1;
        if (iVar10 + -1 == 0) {
          piVar17[2] = 0;
          piVar17[3] = 0;
          do {
            iVar10 = *piVar17;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar17,0x10);
            if (bVar6) {
              *piVar17 = 0;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (1 < iVar10) {
            CallSupervisor(0);
          }
        }
      }
      if (local_1054 != 0) {
        (*(code *)(DAT_0024c000 ^ *(ulong *)PTR___pointer_chk_guard_00246e38))
                  (&stack0xfffffffffffff040,0);
      }
      return (int)uVar45;
    }
  }
  return -1;
code_r0x0014e5f8:
  uVar45 = (ulong)(uVar12 + (int)lVar46);
  if (*(wchar_t *)local_1028 == L'\0') goto LAB_0014e2ec;
  goto code_r0x0014e3cc;
}
