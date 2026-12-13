// 功能：功能未能确认；可见对 CsrPmemFree、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_0058a41c
// address: 0x58a41c
// body: available
// range: 0x58a41c-0x58aa9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058a41c(undefined8 *param_1,char *param_2,undefined8 *param_3,char *param_4,byte *param_5,
                 ushort param_6,byte *param_7)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  void *pvVar5;
  byte *pbVar6;
  ushort uVar7;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  uVar7 = 0;
  if (param_6 == 0) {
    return;
  }
  do {
    bVar1 = param_5[1];
    if (bVar1 == 0x10) {
      CsrPmemFree(*param_1);
      pvVar5 = (void *)CsrPmemAlloc((long)(int)(*param_5 - 1));
      pvVar5 = memset(pvVar5,0,(long)(int)(*param_5 - 1));
      *param_1 = pvVar5;
      memcpy(pvVar5,param_5 + 2,(long)(int)(*param_5 - 1));
      *param_2 = *param_5 - 1;
      bVar1 = param_5[1];
joined_r0x0058a800:
      if (bVar1 == 0) {
        return;
      }
    }
    else {
      if (bVar1 < 0x11) {
        if (bVar1 == 6) {
          *param_7 = *param_7 | 0x10;
LAB_0058a5c0:
          if (*(long *)(param_7 + 0x88) == 0) {
            pbVar6 = (byte *)CsrPmemAlloc(0x1f);
            pbVar6[0x10] = 0;
            pbVar6[0x11] = 0;
            pbVar6[0x12] = 0;
            pbVar6[0x13] = 0;
            pbVar6[0x14] = 0;
            pbVar6[0x15] = 0;
            pbVar6[0x16] = 0;
            pbVar6[0x17] = 0;
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            pbVar6[4] = 0;
            pbVar6[5] = 0;
            pbVar6[6] = 0;
            pbVar6[7] = 0;
            pbVar6[8] = 0;
            pbVar6[9] = 0;
            pbVar6[10] = 0;
            pbVar6[0xb] = 0;
            pbVar6[0xc] = 0;
            pbVar6[0xd] = 0;
            pbVar6[0xe] = 0;
            pbVar6[0xf] = 0;
            pbVar6[0x18] = 0;
            pbVar6[0x19] = 0;
            pbVar6[0x1a] = 0;
            pbVar6[0x1b] = 0;
            pbVar6[0x1c] = 0;
            pbVar6[0x1d] = 0;
            pbVar6[0x1e] = 0;
            *(byte **)(param_7 + 0x88) = pbVar6;
LAB_0058a7c0:
            memcpy(pbVar6,param_5 + 2,(long)(int)(*param_5 - 1));
            bVar1 = param_5[1];
          }
          else {
            *param_7 = *param_7 | 0x10;
            bVar1 = param_5[1];
          }
        }
        else if (bVar1 < 7) {
          if (bVar1 == 2) {
            *param_7 = *param_7 | 8;
          }
          else {
            if (bVar1 < 2) {
              param_7[1] = param_5[2];
              bVar1 = param_5[1];
joined_r0x0058a618:
              if (bVar1 == 0) {
                return;
              }
              goto LAB_0058a4b4;
            }
            if (bVar1 != 3) goto joined_r0x0058a800;
          }
          FUN_00589eb8(param_7 + 0x28,param_7 + 0x30,param_5);
          bVar1 = param_5[1];
        }
        else if (bVar1 < 10) {
          if (bVar1 < 8) goto LAB_0058a5c0;
          *param_7 = *param_7 | 1;
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
            local_240 = 0;
            uStack_238 = 0;
            local_210 = 0;
            uStack_208 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : CSR_BT_EIR_DATA_TYPE_COMPLETE_LOCAL_NAME%s",
                    (char *)&local_240,"goc Stack","\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : CSR_BT_EIR_DATA_TYPE_COMPLETE_LOCAL_NAME",
                     (char *)&local_240,"goc Stack");
            printf_file_limit_size(acStack_200);
          }
          pbVar6 = param_7 + 2;
          memcpy(pbVar6,param_5 + 2,(long)(int)(*param_5 - 1));
          param_7[0x22] = *param_5 - 1;
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
            local_240 = 0;
            uStack_238 = 0;
            local_210 = 0;
            uStack_208 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : adv name:%s,len:%d%s",(char *)&local_240,"goc Stack",
                    (char *)pbVar6,(uint)param_7[0x22],"\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : adv name:%s,len:%d",(char *)&local_240,
                     "goc Stack",(char *)pbVar6,(uint)param_7[0x22]);
            printf_file_limit_size(acStack_200);
            bVar1 = param_5[1];
            goto joined_r0x0058a618;
          }
          bVar1 = param_5[1];
        }
        else if (bVar1 == 10) {
          if ((*param_7 >> 2 & 1) != 0) goto LAB_0058a4b4;
          *param_7 = *param_7 | 4;
          param_7[0x98] = param_5[2];
          bVar1 = param_5[1];
        }
        goto joined_r0x0058a800;
      }
      if (bVar1 != 0x16) {
        if (bVar1 < 0x17) {
          if (bVar1 == 0x12) {
            if ((*param_7 >> 5 & 1) != 0) goto LAB_0058a4b4;
            pbVar6 = param_7 + 0x99;
            *param_7 = *param_7 | 0x20;
            goto LAB_0058a7c0;
          }
          if (bVar1 < 0x12) {
            CsrPmemFree(*param_3);
            pvVar5 = (void *)CsrPmemAlloc((long)(int)(*param_5 - 1));
            pvVar5 = memset(pvVar5,0,(long)(int)(*param_5 - 1));
            *param_3 = pvVar5;
            memcpy(pvVar5,param_5 + 2,(long)(int)(*param_5 - 1));
            *param_4 = *param_5 - 1;
            bVar1 = param_5[1];
          }
          else if (bVar1 == 0x14) {
            FUN_00589eb8(param_7 + 0x38,param_7 + 0x40,param_5);
            bVar1 = param_5[1];
          }
          else if (bVar1 == 0x15) {
            if (*(long *)(param_7 + 0x90) == 0) {
              pbVar6 = (byte *)CsrPmemAlloc(0x1f);
              pbVar6[0x10] = 0;
              pbVar6[0x11] = 0;
              pbVar6[0x12] = 0;
              pbVar6[0x13] = 0;
              pbVar6[0x14] = 0;
              pbVar6[0x15] = 0;
              pbVar6[0x16] = 0;
              pbVar6[0x17] = 0;
              pbVar6[0] = 0;
              pbVar6[1] = 0;
              pbVar6[2] = 0;
              pbVar6[3] = 0;
              pbVar6[4] = 0;
              pbVar6[5] = 0;
              pbVar6[6] = 0;
              pbVar6[7] = 0;
              pbVar6[8] = 0;
              pbVar6[9] = 0;
              pbVar6[10] = 0;
              pbVar6[0xb] = 0;
              pbVar6[0xc] = 0;
              pbVar6[0xd] = 0;
              pbVar6[0xe] = 0;
              pbVar6[0xf] = 0;
              pbVar6[0x18] = 0;
              pbVar6[0x19] = 0;
              pbVar6[0x1a] = 0;
              pbVar6[0x1b] = 0;
              pbVar6[0x1c] = 0;
              pbVar6[0x1d] = 0;
              pbVar6[0x1e] = 0;
              *(byte **)(param_7 + 0x90) = pbVar6;
              goto LAB_0058a7c0;
            }
            goto LAB_0058a4b4;
          }
        }
        else if (bVar1 == 0x18) {
          FUN_0058a064(param_7 + 0x58,param_7 + 0x60,param_5);
          bVar1 = param_5[1];
        }
        else if (bVar1 < 0x18) {
          FUN_0058a064(param_7 + 0x48,param_7 + 0x50,param_5);
          bVar1 = param_5[1];
        }
        else if (bVar1 == 0x19) {
          *param_7 = *param_7 | 2;
          bVar1 = param_5[1];
        }
        else if (bVar1 == 0xff) {
          if (*(long *)(param_7 + 0x78) != 0) goto LAB_0058a4b4;
          puVar4 = (undefined8 *)CsrPmemAlloc(0x1f);
          puVar4[2] = 0;
          *puVar4 = 0;
          puVar4[1] = 0;
          *(undefined4 *)(puVar4 + 3) = 0;
          *(undefined2 *)((long)puVar4 + 0x1c) = 0;
          *(undefined1 *)((long)puVar4 + 0x1e) = 0;
          *(undefined8 **)(param_7 + 0x78) = puVar4;
          bVar1 = *param_5;
          param_7[0x80] = bVar1 - 1;
          memcpy(puVar4,param_5 + 2,(ulong)(byte)(bVar1 - 1));
          bVar1 = param_5[1];
        }
        goto joined_r0x0058a800;
      }
      if (*(long *)(param_7 + 0x68) == 0) {
        puVar4 = (undefined8 *)CsrPmemAlloc(0x1f);
        puVar4[2] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 3) = 0;
        *(undefined2 *)((long)puVar4 + 0x1c) = 0;
        *(undefined1 *)((long)puVar4 + 0x1e) = 0;
        *(undefined8 **)(param_7 + 0x68) = puVar4;
        bVar1 = *param_5;
        param_7[0x70] = bVar1 - 1;
        memcpy(puVar4,param_5 + 2,(ulong)(byte)(bVar1 - 1));
        bVar1 = param_5[1];
        goto joined_r0x0058a800;
      }
    }
LAB_0058a4b4:
    uVar7 = uVar7 + *param_5 + 1;
    param_5 = param_5 + (ulong)*param_5 + 1;
    if (param_6 <= uVar7) {
      return;
    }
  } while( true );
}

