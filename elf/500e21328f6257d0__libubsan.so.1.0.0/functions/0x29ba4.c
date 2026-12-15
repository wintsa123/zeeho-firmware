// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00023d54、FUN_000190f8、FUN_00018ff0、FUN_00028cac，使用字符串 "Symbolizer is disabled. "，并访问全局量 DAT_000c2aa8，根据条件分支处理。
// 名称：FUN_00029ba4
// 地址：0x29ba4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029c8a) */
/* WARNING: Removing unreachable block (ram,0x00029c8e) */

undefined4 FUN_00029ba4(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;

  if (DAT_000c2aa8 == '\0') {
    if (1 < DAT_000c2a84) {
      FUN_00023d54("Symbolizer is disabled.\n");
      uVar5 = 0;
      puVar6 = (undefined4 *)0x0;
      goto LAB_00029bc8;
    }
LAB_00029bc4:
    puVar6 = (undefined4 *)0x0;
    uVar5 = 0;
  }
  else {
    iVar2 = FUN_000190f8();
    if (iVar2 == 0) {
      puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x4008);
      puVar6[1] = 0;
      *puVar6 = &PTR_FUN_0002a074_1_000546b4;
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Using internal symbolizer.\n");
      }
    }
    else {
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Cannot use internal symbolizer: out of memory\n");
      }
      puVar6 = (undefined4 *)FUN_00028cac(&DAT_004c30fc);
      pcVar4 = DAT_000c2aac;
      if (puVar6 == (undefined4 *)0x0) {
        if (DAT_000c2aac == (char *)0x0) {
          pcVar3 = "";
        }
        else {
          pcVar3 = (char *)FUN_0001af1c(DAT_000c2aac);
          if (*pcVar4 == '\0') {
            if (1 < DAT_000c2a84) {
              FUN_00023d54("External symbolizer is explicitly disabled.\n");
              uVar5 = 0;
              goto LAB_00029bc8;
            }
            goto LAB_00029bc4;
          }
        }
        iVar2 = FUN_0001f9a0(pcVar3,"llvm-symbolizer");
        if (iVar2 == 0) {
          if (1 < DAT_000c2a84) {
            FUN_00023d54("Using llvm-symbolizer at user-specified path: %s\n",pcVar4);
          }
LAB_00029cc6:
          puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x400c);
          FUN_000294fc(puVar6,pcVar4,&DAT_004c30fc);
          if (puVar6 == (undefined4 *)0x0) goto LAB_00029bc4;
        }
        else {
          iVar2 = FUN_0001f9a0(pcVar3,&DAT_00040800);
          if (iVar2 == 0) {
            FUN_00023d54("ERROR: Using `atos` is only supported on Darwin.\n");
                    /* WARNING: Subroutine does not return */
            FUN_0002a4d0();
          }
          iVar2 = FUN_0001f9a0(pcVar3,"addr2line");
          if (iVar2 == 0) {
            if (1 < DAT_000c2a84) {
              FUN_00023d54("Using addr2line at user-specified path: %s\n",pcVar4);
            }
            puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x1c);
            puVar6[1] = 0;
            puVar6[2] = pcVar4;
            puVar6[3] = &DAT_004c30fc;
            puVar6[4] = 0;
            *puVar6 = &PTR_LAB_0002a0f8_1_0005469c;
            puVar6[5] = 0;
            puVar6[6] = 0;
            if (DAT_000c0a70 == 0) {
              DAT_000c0a70 = FUN_000212fc();
            }
            if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00029ed0:
              FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
              FUN_0002a4d0();
            }
            uVar7 = DAT_000c0a70 + 3 & -DAT_000c0a70;
            uVar5 = FUN_000221d0(uVar7,"InternalMmapVector");
            FUN_0001f840(uVar5,puVar6[4],puVar6[6] << 2);
            FUN_00022258(puVar6[4],puVar6[5]);
            puVar6[4] = uVar5;
            puVar6[5] = uVar7;
            if (uVar7 < 0x40) {
              uVar7 = puVar6[6];
              if (0x10 < uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",uVar7,uVar7,0,0x10,0);
              }
              if (DAT_000c0a70 == 0) {
                DAT_000c0a70 = FUN_000212fc();
              }
              if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00029ed0;
              uVar7 = DAT_000c0a70 + 0x3f & -DAT_000c0a70;
LAB_00029dbc:
              uVar5 = FUN_000221d0(uVar7,"InternalMmapVector");
              FUN_0001f840(uVar5,puVar6[4],puVar6[6] << 2);
              FUN_00022258(puVar6[4],puVar6[5]);
              puVar6[4] = uVar5;
              puVar6[5] = uVar7;
            }
          }
          else {
            if (pcVar4 != (char *)0x0) {
              FUN_00023d54("ERROR: External symbolizer path is set to \'%s\' which isn\'t a known symbolizer. Please set the path to the llvm-symbolizer binary or other known tool.\n"
                           ,pcVar4);
                    /* WARNING: Subroutine does not return */
              FUN_0002a4d0();
            }
            pcVar4 = (char *)FUN_0001e3d0("llvm-symbolizer");
            if (pcVar4 != (char *)0x0) {
              if (1 < DAT_000c2a84) {
                FUN_00023d54("Using llvm-symbolizer found at: %s\n",pcVar4);
              }
              goto LAB_00029cc6;
            }
            if ((DAT_000c2ab0 == '\0') || (iVar2 = FUN_0001e3d0("addr2line"), iVar2 == 0))
            goto LAB_00029bc4;
            if (1 < DAT_000c2a84) {
              FUN_00023d54("Using addr2line found at: %s\n",iVar2);
            }
            puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x1c);
            puVar6[1] = 0;
            puVar6[4] = 0;
            puVar6[2] = iVar2;
            puVar6[3] = &DAT_004c30fc;
            *puVar6 = &PTR_LAB_0002a0f8_1_0005469c;
            puVar6[5] = 0;
            puVar6[6] = 0;
            if (DAT_000c0a70 == 0) {
              DAT_000c0a70 = FUN_000212fc();
            }
            if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00029ed0;
            uVar7 = DAT_000c0a70 + 3 & -DAT_000c0a70;
            uVar5 = FUN_000221d0(uVar7,"InternalMmapVector");
            FUN_0001f840(uVar5,puVar6[4],puVar6[6] << 2);
            FUN_00022258(puVar6[4],puVar6[5]);
            puVar6[4] = uVar5;
            puVar6[5] = uVar7;
            if (uVar7 < 0x40) {
              if (0x10 < (uint)puVar6[6]) {
                    /* WARNING: Subroutine does not return */
                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",0,puVar6[6],0,0x10,0);
              }
              if (DAT_000c0a70 == 0) {
                DAT_000c0a70 = FUN_000212fc();
              }
              if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00029ed0;
              uVar7 = DAT_000c0a70 + 0x3f & -DAT_000c0a70;
              goto LAB_00029dbc;
            }
          }
        }
        uVar5 = 1;
        puVar6[1] = 0;
        goto LAB_00029bc8;
      }
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Using libbacktrace symbolizer.\n");
      }
    }
    uVar5 = 1;
    puVar6[1] = 0;
  }
LAB_00029bc8:
  uVar1 = FUN_00018ff0(&DAT_004c30fc,0x80);
  FUN_00028808(uVar1,uVar5,puVar6,puVar6);
  return uVar1;
}
