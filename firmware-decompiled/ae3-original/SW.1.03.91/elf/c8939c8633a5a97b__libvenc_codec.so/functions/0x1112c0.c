// 功能：写入 exif_element。
// rea decompile_all
// name: write_exif_element
// address: 0x1112c0
// body: available
// range: 0x1112c0-0x113097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void write_exif_element(undefined2 *param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  ulong uVar3;
  
  uVar2 = (undefined2)param_2;
  if (param_2 == 0x9000) {
    *param_1 = 0x9000;
    param_1[1] = 7;
    *(long *)(param_1 + 4) = (long)*(int *)(param_1 + 0xb4);
    uVar3 = *(ulong *)(param_1 + 4);
    if ((uint)uVar3 < 5) {
      *(ulong *)(param_1 + 8) = (ulong)**(uint **)(param_1 + 0xac);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ctx->element.Value_offset:%lx\n\n",_BitStreamReset,"cedarc",
               "write_exif_element",0xe5,*(ulong *)(param_1 + 8));
      }
    }
    else {
      *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
      memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0xac),uVar3 & 0xffffffff);
      *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
    }
    write_exif_element_struct(param_1);
  }
  else if (param_2 < 0x9001) {
    if (param_2 == 0x10d) {
      *param_1 = 0x10d;
      param_1[1] = 2;
      *(undefined8 *)(param_1 + 4) = 0x80;
      uVar3 = *(ulong *)(param_1 + 4);
      if (4 < (uint)uVar3) {
        *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
        memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x84),uVar3 & 0xffffffff);
        *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
      }
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0x10e) {
      if (param_2 == 6) {
        *param_1 = 6;
        param_1[1] = 5;
        *(undefined8 *)(param_1 + 4) = 1;
        uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
        if (4 < uVar1) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0xda,(ulong)uVar1);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 < 7) {
        if (param_2 == 3) {
          *param_1 = 3;
          param_1[1] = 2;
          *(undefined8 *)(param_1 + 4) = 2;
          *(long *)(param_1 + 8) = (long)(int)(uint)(ushort)param_1[0xca];
          write_exif_element_struct(param_1);
        }
        else if (param_2 < 4) {
          if (param_2 == 1) {
            *param_1 = 1;
            param_1[1] = 2;
            *(undefined8 *)(param_1 + 4) = 2;
            *(long *)(param_1 + 8) = (long)(int)(uint)(ushort)param_1[0xbd];
            write_exif_element_struct(param_1);
          }
          else if (param_2 == 2) {
            *param_1 = 2;
            param_1[1] = 5;
            *(undefined8 *)(param_1 + 4) = 3;
            uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
            if (4 < uVar1) {
              *(long *)(param_1 + 8) =
                   (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
              memcpy(*(void **)(param_1 + 0x3c),param_1 + 0xbe,(ulong)uVar1);
              *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
            }
            write_exif_element_struct(param_1);
          }
        }
        else if (param_2 == 4) {
          *param_1 = 4;
          param_1[1] = 5;
          *(undefined8 *)(param_1 + 4) = 3;
          uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
          if (4 < uVar1) {
            *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
            memcpy(*(void **)(param_1 + 0x3c),param_1 + 0xcc,(ulong)uVar1);
            *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
          }
          write_exif_element_struct(param_1);
        }
        else if (param_2 == 5) {
          *param_1 = 5;
          param_1[1] = 1;
          *(undefined8 *)(param_1 + 4) = 1;
          *(ulong *)(param_1 + 8) = (ulong)*(byte *)(param_1 + 0xd8);
          write_exif_element_struct(param_1);
        }
      }
      else if (param_2 == 0x1d) {
        *param_1 = 0x1d;
        param_1[1] = 2;
        *(undefined8 *)(param_1 + 4) = 0xb;
        uVar3 = *(ulong *)(param_1 + 4);
        if (4 < (uint)uVar3) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0xea,uVar3 & 0xffffffff);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 < 0x1e) {
        if (param_2 == 7) {
          *param_1 = 7;
          param_1[1] = 5;
          *(undefined8 *)(param_1 + 4) = 3;
          uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
          if (4 < uVar1) {
            *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
            memcpy(*(void **)(param_1 + 0x3c),param_1 + 0xde,(ulong)uVar1);
            *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
          }
          write_exif_element_struct(param_1);
        }
        else if (param_2 == 0x1b) {
          *param_1 = 0x1b;
          param_1[1] = 7;
          *(long *)(param_1 + 4) = (long)*(int *)(param_1 + 0xf4);
          uVar3 = *(ulong *)(param_1 + 4);
          if (4 < (uint)uVar3) {
            *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
            memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0xf0),uVar3 & 0xffffffff);
            *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
          }
          write_exif_element_struct(param_1);
        }
      }
      else if (param_2 == 0x101) {
        *param_1 = 0x101;
        param_1[1] = 4;
        *(undefined8 *)(param_1 + 4) = 1;
        *(ulong *)(param_1 + 8) = (ulong)*(uint *)(param_1 + 0x36);
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x103) {
        *param_1 = 0x103;
        param_1[1] = 3;
        *(undefined8 *)(param_1 + 4) = 1;
        *(undefined8 *)(param_1 + 8) = 6;
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x100) {
        *param_1 = 0x100;
        param_1[1] = 4;
        *(undefined8 *)(param_1 + 4) = 1;
        *(ulong *)(param_1 + 8) = (ulong)*(uint *)(param_1 + 0x34);
        write_exif_element_struct(param_1);
      }
    }
    else if (param_2 == 0x201) {
      *param_1 = 0x201;
      param_1[1] = 4;
      *(undefined8 *)(param_1 + 4) = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x14) + 8;
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0x202) {
      if (param_2 == 0x110) {
        *param_1 = 0x110;
        param_1[1] = 2;
        *(undefined8 *)(param_1 + 4) = 0x40;
        uVar3 = *(ulong *)(param_1 + 4);
        if (4 < (uint)uVar3) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x4c),uVar3 & 0xffffffff);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 < 0x111) {
        if (param_2 == 0x10e) {
          *param_1 = 0x10e;
          param_1[1] = 2;
          *(undefined8 *)(param_1 + 4) = 0x80;
          uVar3 = *(ulong *)(param_1 + 4);
          if (4 < (uint)uVar3) {
            *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
            memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x88),uVar3 & 0xffffffff);
            *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
          }
          write_exif_element_struct(param_1);
        }
        else if (param_2 == 0x10f) {
          *param_1 = 0x10f;
          param_1[1] = 2;
          *(undefined8 *)(param_1 + 4) = 0x40;
          uVar3 = *(ulong *)(param_1 + 4);
          if (4 < (uint)uVar3) {
            *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
            memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x48),uVar3 & 0xffffffff);
            *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
          }
          write_exif_element_struct(param_1);
        }
      }
      else if (param_2 == 0x128) {
        *param_1 = 0x128;
        param_1[1] = 3;
        *(undefined8 *)(param_1 + 4) = 1;
        *(ulong *)(param_1 + 8) = (ulong)*(uint *)(param_1 + 0xb8);
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x132) {
        *param_1 = 0x132;
        param_1[1] = 2;
        *(undefined8 *)(param_1 + 4) = 0x14;
        uVar3 = *(ulong *)(param_1 + 4);
        if (4 < (uint)uVar3) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x44),uVar3 & 0xffffffff);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x112) {
        *param_1 = 0x112;
        param_1[1] = 3;
        *(undefined8 *)(param_1 + 4) = 1;
        *(long *)(param_1 + 8) = (long)*(int *)(param_1 + 0x42);
        write_exif_element_struct(param_1);
      }
    }
    else if (param_2 == 0x829d) {
      *param_1 = 0x829d;
      param_1[1] = 5;
      *(undefined8 *)(param_1 + 4) = 1;
      uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
      if (4 < uVar1) {
        *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
        memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x54,(ulong)uVar1);
        *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
      }
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0x829e) {
      if (param_2 == 0x202) {
        *param_1 = 0x202;
        param_1[1] = 4;
        *(undefined8 *)(param_1 + 4) = 1;
        *(undefined8 *)(param_1 + 8) = 0;
        *(long *)(param_1 + 0x2c) = *(long *)(param_1 + 0x14) + 8;
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x829a) {
        *param_1 = 0x829a;
        param_1[1] = 5;
        *(undefined8 *)(param_1 + 4) = 1;
        uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
        if (4 < uVar1) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x50,(ulong)uVar1);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
        }
        write_exif_element_struct(param_1);
      }
    }
    else if (param_2 == 0x8825) {
      *param_1 = 0x8825;
      param_1[1] = 4;
      *(undefined8 *)(param_1 + 4) = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x14) + 8;
      write_exif_element_struct(param_1);
    }
    else if (param_2 == 0x8827) {
      *param_1 = 0x8827;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(long *)(param_1 + 8) = (long)(short)param_1[0x58];
      write_exif_element_struct(param_1);
    }
    else if (param_2 == 0x8769) {
      *param_1 = 0x8769;
      param_1[1] = 4;
      *(undefined8 *)(param_1 + 4) = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(long *)(param_1 + 0x1c) = *(long *)(param_1 + 0x14) + 8;
      write_exif_element_struct(param_1);
    }
  }
  else if (param_2 == 0x9290) {
    *param_1 = 0x9290;
    param_1[1] = 2;
    *(undefined8 *)(param_1 + 4) = 8;
    uVar3 = *(ulong *)(param_1 + 4);
    if (4 < (uint)uVar3) {
      *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
      memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x98),uVar3 & 0xffffffff);
      *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
    }
    write_exif_element_struct(param_1);
  }
  else if (param_2 < 0x9291) {
    if (param_2 == 0x9203) {
      *param_1 = 0x9203;
      param_1[1] = 10;
      *(undefined8 *)(param_1 + 4) = 1;
      uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
      if (4 < uVar1) {
        *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
        memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x62,(ulong)uVar1);
        *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
      }
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0x9204) {
      if (param_2 == 0x9102) {
        *param_1 = 0x9102;
        param_1[1] = 5;
        *(undefined8 *)(param_1 + 4) = 1;
        uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
        if (4 < uVar1) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0xa4,(ulong)uVar1);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 < 0x9103) {
        if (param_2 == 0x9003) {
          *param_1 = 0x9003;
          param_1[1] = 2;
          *(undefined8 *)(param_1 + 4) = 0x14;
          uVar3 = *(ulong *)(param_1 + 4);
          if (4 < (uint)uVar3) {
            *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
            memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x8c),uVar3 & 0xffffffff);
            *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
          }
          write_exif_element_struct(param_1);
        }
        else if (param_2 == 0x9004) {
          *param_1 = 0x9004;
          param_1[1] = 2;
          *(undefined8 *)(param_1 + 4) = 0x14;
          uVar3 = *(ulong *)(param_1 + 4);
          if (4 < (uint)uVar3) {
            *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
            memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x90),uVar3 & 0xffffffff);
            *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
          }
          write_exif_element_struct(param_1);
        }
      }
      else if (param_2 == 0x9201) {
        *param_1 = 0x9201;
        param_1[1] = 10;
        *(undefined8 *)(param_1 + 4) = 1;
        uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
        if (4 < uVar1) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x5a,(ulong)uVar1);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x9202) {
        *param_1 = 0x9202;
        param_1[1] = 5;
        *(undefined8 *)(param_1 + 4) = 1;
        uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
        if (4 < uVar1) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x5e,(ulong)uVar1);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
        }
        write_exif_element_struct(param_1);
      }
    }
    else if (param_2 == 0x9207) {
      *param_1 = 0x9207;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(long *)(param_1 + 8) = (long)(short)param_1[0x6e];
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0x9208) {
      if (param_2 == 0x9204) {
        *param_1 = 0x9204;
        param_1[1] = 10;
        *(undefined8 *)(param_1 + 4) = 1;
        uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
        if (4 < uVar1) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x66,(ulong)uVar1);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x9205) {
        *param_1 = 0x9205;
        param_1[1] = 5;
        *(undefined8 *)(param_1 + 4) = 1;
        uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
        if (4 < uVar1) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x6a,(ulong)uVar1);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
        }
        write_exif_element_struct(param_1);
      }
    }
    else if (param_2 == 0x9209) {
      *param_1 = 0x9209;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(long *)(param_1 + 8) = (long)(short)param_1[0x70];
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0x9209) {
      *param_1 = uVar2;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(long *)(param_1 + 8) = (long)(short)param_1[0x6f];
      write_exif_element_struct(param_1);
    }
    else if (param_2 == 0x920a) {
      *param_1 = 0x920a;
      param_1[1] = 5;
      *(undefined8 *)(param_1 + 4) = 1;
      uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
      if (4 < uVar1) {
        *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
        memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x72,(ulong)uVar1);
        *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
      }
      write_exif_element_struct(param_1);
    }
  }
  else if (param_2 == 0xa403) {
    *param_1 = 0xa403;
    param_1[1] = 3;
    *(undefined8 *)(param_1 + 4) = 1;
    *(long *)(param_1 + 8) = (long)(short)param_1[0x7a];
    write_exif_element_struct(param_1);
  }
  else if (param_2 < 0xa404) {
    if (param_2 == 0xa001) {
      *param_1 = 0xa001;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(long *)(param_1 + 8) = (long)*(int *)(param_1 + 0xb6);
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0xa002) {
      if (param_2 == 0x9291) {
        *param_1 = 0x9291;
        param_1[1] = 2;
        *(undefined8 *)(param_1 + 4) = 8;
        uVar3 = *(ulong *)(param_1 + 4);
        if (4 < (uint)uVar3) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x9c),uVar3 & 0xffffffff);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
        }
        write_exif_element_struct(param_1);
      }
      else if (param_2 == 0x9292) {
        *param_1 = 0x9292;
        param_1[1] = 2;
        *(undefined8 *)(param_1 + 4) = 8;
        uVar3 = *(ulong *)(param_1 + 4);
        if (4 < (uint)uVar3) {
          *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
          memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0xa0),uVar3 & 0xffffffff);
          *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
        }
        write_exif_element_struct(param_1);
      }
    }
    else if (param_2 == 0xa003) {
      *param_1 = 0xa003;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(ulong *)(param_1 + 8) = (ulong)(ushort)param_1[0x95];
      write_exif_element_struct(param_1);
    }
    else if (param_2 < 0xa003) {
      *param_1 = uVar2;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(ulong *)(param_1 + 8) = (ulong)(ushort)param_1[0x94];
      write_exif_element_struct(param_1);
    }
    else if (param_2 == 0xa402) {
      *param_1 = 0xa402;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(long *)(param_1 + 8) = (long)(short)param_1[0x7b];
      write_exif_element_struct(param_1);
    }
  }
  else if (param_2 == 0xa408) {
    *param_1 = 0xa408;
    param_1[1] = 3;
    *(undefined8 *)(param_1 + 4) = 1;
    *(ulong *)(param_1 + 8) = (ulong)(ushort)param_1[0xba];
    write_exif_element_struct(param_1);
  }
  else if (param_2 < 0xa409) {
    if (param_2 == 0xa404) {
      *param_1 = 0xa404;
      param_1[1] = 5;
      *(undefined8 *)(param_1 + 4) = 1;
      uVar1 = (int)*(undefined8 *)(param_1 + 4) << 3;
      if (4 < uVar1) {
        *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
        memcpy(*(void **)(param_1 + 0x3c),param_1 + 0x76,(ulong)uVar1);
        *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (ulong)uVar1;
      }
      write_exif_element_struct(param_1);
    }
    else if (param_2 == 0xa405) {
      *param_1 = 0xa405;
      param_1[1] = 3;
      *(undefined8 *)(param_1 + 4) = 1;
      *(long *)(param_1 + 8) = (long)(short)param_1[0x7c];
      write_exif_element_struct(param_1);
    }
  }
  else if (param_2 == 0xa40a) {
    *param_1 = 0xa40a;
    param_1[1] = 3;
    *(undefined8 *)(param_1 + 4) = 1;
    *(ulong *)(param_1 + 8) = (ulong)(ushort)param_1[0xbc];
    write_exif_element_struct(param_1);
  }
  else if (param_2 < 0xa40a) {
    *param_1 = uVar2;
    param_1[1] = 3;
    *(undefined8 *)(param_1 + 4) = 1;
    *(ulong *)(param_1 + 8) = (ulong)(ushort)param_1[0xbb];
    write_exif_element_struct(param_1);
  }
  else if (param_2 == 0xa431) {
    *param_1 = 0xa431;
    param_1[1] = 2;
    *(undefined8 *)(param_1 + 4) = 0x80;
    uVar3 = *(ulong *)(param_1 + 4);
    if (4 < (uint)uVar3) {
      *(long *)(param_1 + 8) = (*(long *)(param_1 + 0x3c) - *(long *)(param_1 + 0x10)) + -0xc;
      memcpy(*(void **)(param_1 + 0x3c),*(void **)(param_1 + 0x80),uVar3 & 0xffffffff);
      *(ulong *)(param_1 + 0x3c) = *(long *)(param_1 + 0x3c) + (uVar3 & 0xffffffff);
    }
    write_exif_element_struct(param_1);
  }
  return;
}

