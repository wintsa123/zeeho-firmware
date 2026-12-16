// 功能：实现 __asan_region_is_poisoned：检查条件或比较数据并返回判断结果；调用 VectorShiftRight、FUN_000ed6e4、FUN_000e2f48、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：__asan_region_is_poisoned
// 地址：0xd4dd0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint __asan_region_is_poisoned(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;

  if (param_2 == 0) {
    return 0;
  }
  uVar9 = param_2 + param_1;
  if ((param_1 < 0x20000000) ||
     ((DAT_0015e9f4 != 0 && DAT_0015e9f4 <= param_1 && (param_1 <= DAT_0015e9f8)))) {
LAB_000d4ec8:
    if (uVar9 < 0x20000000) {
LAB_000d4f92:
      uVar12 = VectorShiftRight(CONCAT44(param_1,param_1),0x20);
    }
    else {
      bVar10 = DAT_0015e9f4 != 0;
      if (DAT_0015e9f4 <= uVar9 && bVar10) {
        if (uVar9 <= DAT_0015e9f8) goto LAB_000d4f92;
        bVar10 = true;
      }
      uVar2 = (DAT_0015e9fc >> 3) + 0x20000001;
      uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
      bVar11 = uVar3 == 0;
      if (uVar3 == 0) {
        bVar11 = uVar2 <= uVar9;
      }
      if (DAT_0015e9fc < uVar9) {
        bVar11 = false;
      }
      if (bVar11) goto LAB_000d528c;
      if (DAT_0015ae8a != '\0') {
        return uVar9;
      }
      if (bVar10) {
        if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < uVar9) {
          if ((0xdffffffe < DAT_0015e9f8 >> 3 || uVar9 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
             (DAT_0015e9f4 - 1 < uVar9)) {
            if (uVar9 < DAT_0015e9f8 + 1) {
              return uVar9;
            }
            goto LAB_000d5214;
          }
        }
        else if (uVar9 < 0x24000000) {
          return uVar9;
        }
      }
      else {
LAB_000d520c:
        if (uVar9 < 0x24000000) {
          return uVar9;
        }
LAB_000d5214:
        uVar3 = uVar2 >> 3 | uVar3 << 0x1d;
        if (uVar3 < 0xe0000001 && uVar3 + 0x1fffffff < uVar9) {
          return uVar9;
        }
      }
      uVar12 = VectorShiftRight(CONCAT44(param_1,param_1),0x20);
    }
  }
  else {
    uVar12 = (ulonglong)param_1;
    uVar2 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar10 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar10 = uVar2 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar10 = false;
    }
    if (bVar10) goto LAB_000d4ec8;
    if (DAT_0015ae8a != '\0') {
      return param_1;
    }
    if (DAT_0015e9f4 != 0) {
      if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < param_1) {
        if ((0xdffffffe < DAT_0015e9f8 >> 3 || param_1 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
           (DAT_0015e9f4 - 1 < param_1)) {
          if (param_1 < DAT_0015e9f8 + 1) {
            return param_1;
          }
          uVar3 = uVar2 >> 3 | uVar3 << 0x1d;
          if (uVar3 < 0xe0000001 && uVar3 + 0x1fffffff < param_1) {
            return param_1;
          }
        }
      }
      else if (param_1 < 0x24000000) {
        return param_1;
      }
      goto LAB_000d4ec8;
    }
    if (param_1 < 0x24000000) {
      return param_1;
    }
    uVar5 = uVar2 >> 3 | uVar3 << 0x1d;
    if (uVar5 < 0xe0000001 && uVar5 + 0x1fffffff < param_1) {
      return param_1;
    }
    if (uVar9 < 0x20000000) goto LAB_000d52ce;
    bVar10 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar10 = uVar2 <= uVar9;
    }
    if (DAT_0015e9fc < uVar9) {
      bVar10 = false;
    }
    if (!bVar10) goto LAB_000d520c;
LAB_000d528c:
    uVar12 = (ulonglong)param_1;
  }
  if ((int)(uVar12 >> 0x20) != 0 || uVar9 <= (uint)uVar12) {
LAB_000d52ce:
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0xc0,"((beg)) < ((end))",(int)uVar12,(int)uVar12,(int)(uVar12 >> 0x20),uVar9,0);
  }
  uVar3 = param_1 + 7;
  uVar5 = uVar9 & 0xfffffff8;
  uVar2 = uVar3 & 0xfffffff8;
  if ((uVar2 < 0x20000000) ||
     ((DAT_0015e9f4 != 0 && DAT_0015e9f4 <= uVar2 && (uVar2 <= DAT_0015e9f8)))) {
LAB_000d5062:
    uVar1 = (uVar3 >> 3) + 0x20000000;
    if (uVar5 < 0x20000000) goto LAB_000d5112;
    bVar10 = DAT_0015e9f4 != 0;
    if (DAT_0015e9f4 <= uVar5 && bVar10) {
      if (uVar5 <= DAT_0015e9f8) goto LAB_000d5112;
      bVar10 = true;
    }
    uVar6 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar7 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    uVar8 = DAT_0015e9f4;
  }
  else {
    uVar13 = VectorShiftRight(CONCAT44(uVar3,uVar3) & 0xfffffff8fffffff8,0x20);
    uVar6 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar7 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar10 = uVar7 == 0;
    if (uVar7 == 0) {
      bVar10 = uVar6 <= uVar2;
    }
    if (DAT_0015e9fc < uVar2) {
      bVar10 = false;
    }
    if (bVar10) goto LAB_000d5062;
    if (DAT_0015ae8a != '\0') goto LAB_000d51f0;
    if (DAT_0015e9f4 != 0) {
      if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < uVar2) {
        if (((0xdffffffe < DAT_0015e9f8 >> 3 || uVar2 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
            (DAT_0015e9f4 - 1 < uVar2)) &&
           ((uVar2 < DAT_0015e9f8 + 1 ||
            (uVar7 = uVar6 >> 3 | uVar7 << 0x1d, uVar7 < 0xe0000001 && uVar7 + 0x1fffffff < uVar2)))
           ) goto LAB_000d51f0;
      }
      else if (uVar2 < 0x24000000) goto LAB_000d51f0;
      goto LAB_000d5062;
    }
    if ((uVar2 < 0x24000000) ||
       (uVar1 = uVar6 >> 3 | uVar7 << 0x1d, uVar1 < 0xe0000001 && uVar1 + 0x1fffffff < uVar2))
    goto LAB_000d51f0;
    uVar1 = (uVar3 >> 3) + 0x20000000;
    if (uVar5 < 0x20000000) goto LAB_000d5112;
    bVar10 = false;
    uVar8 = 0;
  }
  uVar2 = uVar3 >> 3;
  bVar11 = uVar7 == 0;
  if (uVar7 == 0) {
    bVar11 = uVar6 <= uVar5;
  }
  uVar13 = VectorShiftRight(CONCAT44(uVar9,uVar9) & 0xfffffff8fffffff8,0x20);
  if (DAT_0015e9fc < uVar5) {
    bVar11 = false;
  }
  if (bVar11) goto LAB_000d5112;
  if (DAT_0015ae8a == '\0') {
    if (bVar10) {
      if (0xe0000000 < uVar8 >> 3 || uVar5 <= (uVar8 >> 3) + 0x1fffffff) {
        if (uVar5 < 0x24000000) goto LAB_000d51f0;
        goto LAB_000d5112;
      }
      if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar5) &&
         (uVar5 <= uVar8 - 1)) goto LAB_000d5112;
      if (uVar5 < DAT_0015e9f8 + 1) goto LAB_000d51f0;
    }
    else if (uVar5 < 0x24000000) goto LAB_000d51f0;
    uVar7 = uVar6 >> 3 | uVar7 << 0x1d;
    uVar5 = (uint)(0xe0000000 < uVar7);
    uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
    bVar10 = uVar6 <= uVar5;
    if (uVar5 == uVar6) {
      bVar10 = (uint)uVar13 <= uVar7 + 0x1fffffff;
    }
    if (bVar10) {
LAB_000d5112:
      uVar2 = param_1 >> 3;
      if ((*(char *)(uVar2 + 0x20000000) == 0) ||
         ((int)(param_1 & 7) < (int)*(char *)(uVar2 + 0x20000000))) {
        iVar4 = (int)*(char *)((uVar9 - 1 >> 3) + 0x20000000);
        if (((iVar4 == 0) || ((int)(uVar9 - 1 & 7) < iVar4)) &&
           (((uVar9 >> 3) + 0x20000000 <= uVar1 ||
            (iVar4 = FUN_000e2f48(uVar1,(uVar9 >> 3) - (uVar3 >> 3)), iVar4 != 0)))) {
          return 0;
        }
      }
      if (param_1 < uVar9) {
        while( true ) {
          if ((*(char *)(uVar2 + 0x20000000) != 0) &&
             ((int)*(char *)(uVar2 + 0x20000000) <= (int)(param_1 & 7))) {
            return param_1;
          }
          param_1 = param_1 + 1;
          if (uVar9 == param_1) break;
          uVar2 = param_1 >> 3;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                   ,0xd3,
                   "((0 && \"mem_is_zero returned false, but poisoned byte was not found\")) != (0)"
                  );
    }
  }
LAB_000d51f0:
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
               ,0x179,"((AddrIsInMem(p))) != (0)",uVar2,0,0,uVar13);
}
