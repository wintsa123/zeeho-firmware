// 功能：实现 __asan_unregister_globals：清理、释放相关资源或注销对象；调用 FUN_000e39e4、FUN_000ed6e4、FUN_0003f944、flags、VectorShiftRight，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ae58，根据条件分支处理。
// 名称：__asan_unregister_globals
// 地址：0x3fa30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_unregister_globals(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint uStack_2c;

  if (DAT_0015ae58 == 0) {
    return;
  }
  FUN_000e39e4(&DAT_0015aeb0);
  if (param_2 != 0) {
    iVar7 = 0;
    puVar4 = param_1;
    do {
      if (DAT_0015e9ec == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                     ,0xdc,"((asan_inited)) != (0)",0,0,0);
      }
      if (1 < DAT_0015ae58) {
        FUN_0003f944(puVar4,"Removed");
      }
      if (DAT_0015ae58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                     ,0xdf,"((flags()->report_globals)) != (0)",0,0,0);
      }
      uVar3 = *puVar4;
      if ((0x1fffffff < uVar3) &&
         ((DAT_0015e9f4 == 0 || uVar3 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar3)))) {
        VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
        bVar8 = 0xdffffffe < DAT_0015e9fc >> 3;
        uVar5 = (DAT_0015e9fc >> 3) + 0x20000001;
        bVar9 = !bVar8;
        if (!bVar8) {
          bVar9 = uVar5 <= uVar3;
        }
        if (DAT_0015e9fc < uVar3) {
          bVar9 = false;
        }
        if (!bVar9) {
          if (DAT_0015ae8a != '\0') goto LAB_0003fc16;
          if (DAT_0015e9f4 == 0) {
            if (uVar3 < 0x24000000) goto LAB_0003fc16;
LAB_0003fb5e:
            uStack_2c = (uint)bVar8;
            uVar5 = uVar5 >> 3 | uStack_2c << 0x1d;
            if (uVar5 < 0xe0000001 && uVar5 + 0x1fffffff < uVar3) {
LAB_0003fc16:
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                           ,0xe0,"((AddrIsInMem(g->beg))) != (0)",uVar3,0,0);
            }
          }
          else if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < uVar3) {
            if ((0xdffffffe < DAT_0015e9f8 >> 3 || uVar3 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
               (DAT_0015e9f4 - 1 < uVar3)) {
              if (uVar3 < DAT_0015e9f8 + 1) goto LAB_0003fc16;
              goto LAB_0003fb5e;
            }
          }
          else if (uVar3 < 0x24000000) goto LAB_0003fc16;
        }
      }
      if (uVar3 << 0x1d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                     ,0xe1,"((AddrIsAlignedByGranularity(g->beg))) != (0)",uVar3 << 0x1d,0,0);
      }
      if ((puVar4[2] & 7) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                     ,0xe2,"((AddrIsAlignedByGranularity(g->size_with_redzone))) != (0)",0,0,0);
      }
      iVar1 = FUN_000d39d8();
      if (iVar1 != 0) {
        uVar3 = puVar4[2] + *puVar4;
        uVar5 = (*puVar4 >> 3) + 0x20000000;
        uVar3 = (uVar3 - 8 >> 3 | ((7 < uVar3) - 1) * 0x20000000) + 0x20000001;
        if (uVar3 - uVar5 < DAT_001899f8) {
          (*DAT_0015af58)(uVar5,0);
        }
        else {
          if (DAT_00187970 == 0) {
            DAT_00187970 = FUN_000e44b8();
          }
          uVar2 = DAT_00187970 - 1 & DAT_00187970;
          if (uVar2 != 0) {
            FUN_000e0fd4("IsPowerOfTwo(boundary)",uVar2,uVar3 - uVar5);
                    /* WARNING: Subroutine does not return */
            FUN_000ed68c();
          }
          uVar2 = (DAT_00187970 - 1) + uVar5 & -DAT_00187970;
          uVar6 = uVar3 & -DAT_00187970;
          if (uVar2 < uVar6) {
            if (uVar5 != uVar2) {
              (*DAT_0015af58)(uVar5,0,uVar2 - uVar5);
            }
            if (uVar3 != uVar6) {
              (*DAT_0015af58)(uVar6,0,uVar3 - uVar6);
            }
            FUN_000d9df0(uVar2,uVar6 - 1,0);
          }
          else {
            (*DAT_0015af58)(uVar5);
          }
        }
      }
      if ((DAT_0015aea9 != '\0') && ((undefined1 *)puVar4[7] != (undefined1 *)0x0)) {
        *(undefined1 *)puVar4[7] = 0;
      }
      iVar7 = iVar7 + 1;
      puVar4 = puVar4 + 8;
    } while (param_2 != iVar7);
  }
  FUN_000d39f0(param_1,param_2 << 5,0);
  FUN_000e3a54(&DAT_0015aeb0);
  return;
}
