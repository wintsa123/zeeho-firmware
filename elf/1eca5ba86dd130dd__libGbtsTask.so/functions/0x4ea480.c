// 功能：功能未能确认；可见对 read_uint8、att_attr_find 的调用。
// rea decompile_all
// name: att_handle_execute_write_req
// address: 0x4ea480
// body: available
// range: 0x4ea480-0x4ea8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_execute_write_req(undefined2 *param_1,long param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  ushort *puVar8;
  ushort uVar9;
  uint uVar10;
  void *__dest;
  ushort *puVar11;
  ushort local_c;
  ushort local_a;
  long local_8;
  
  local_8 = 0;
  local_c = 0xffff;
  if (param_3 == 0) {
    cVar3 = read_uint8(param_2 + 0x38);
    if (cVar3 != '\0') {
      if (cVar3 != '\x01') goto LAB_004ea4dc;
      puVar11 = *(ushort **)(param_2 + 0x10);
      local_a = 0xffff;
      if (puVar11 == (ushort *)0x0) {
        sVar4 = 0;
LAB_004ea5b4:
        if (param_3 == 0) {
          local_8 = 0;
          local_c = 0xffff;
          puVar11 = *(ushort **)(param_2 + 0x10);
          if ((sVar4 == 0) && (puVar11 != (ushort *)0x0)) {
            do {
              uVar9 = *puVar11;
              if (uVar9 < local_c) {
                local_8 = att_attr_find(param_1,uVar9,&local_c);
                if (local_8 != 0) goto LAB_004ea60c;
              }
              else if (local_8 != 0) {
                do {
                  if ((uVar9 == local_c) &&
                     (sVar4 = att_attr_exe_set(param_1,&local_8,puVar11), sVar4 != 0))
                  goto LAB_004ea63c;
                  local_8 = att_attr_next(param_1,local_8,&local_c);
                  if (local_8 == 0) break;
LAB_004ea60c:
                  uVar9 = *puVar11;
                } while (local_c <= uVar9);
              }
              puVar11 = *(ushort **)(puVar11 + 4);
            } while (puVar11 != (ushort *)0x0);
            goto LAB_004ea8e0;
          }
        }
      }
      else {
        lVar5 = 0;
        sVar4 = 0;
        do {
          local_a = 0xffff;
          if (sVar4 == 0) {
            if (*puVar11 != 0xffff) {
              lVar5 = att_attr_find(param_1,*puVar11,&local_a);
            }
            uVar9 = puVar11[2];
            if ((short)uVar9 < 0) {
LAB_004ea894:
              uVar7 = (uint)(sVar4 == 0);
            }
            else {
              puVar8 = puVar11;
              uVar10 = 0;
              do {
                while (*puVar8 != local_a) {
                  puVar8 = *(ushort **)(puVar8 + 4);
                  if (puVar8 == (ushort *)0x0) goto LAB_004ea838;
                }
                uVar7 = (uint)puVar8[1] + (uint)puVar8[2];
                puVar8[2] = puVar8[2] | 0x8000;
                puVar8 = *(ushort **)(puVar8 + 4);
                uVar1 = uVar7 & 0xffff;
                if (uVar7 <= uVar10) {
                  uVar1 = uVar10;
                }
                uVar10 = uVar1;
              } while (puVar8 != (ushort *)0x0);
LAB_004ea838:
              if ((lVar5 == 0) ||
                 (uVar7 = (uint)(uVar10 != 0) & (uint)(((ulong)*(ushort *)(lVar5 + 4) ^ 8) >> 3) & 1
                 , uVar7 == 0)) {
                uVar9 = puVar11[2];
                uVar7 = 1;
              }
              else {
                uVar9 = puVar11[2];
                if (*(ushort *)(lVar5 + 0x18) < uVar10) {
                  local_c = local_a;
                  uVar7 = 0;
                  sVar4 = 0xd;
                }
              }
            }
          }
          else {
            uVar9 = puVar11[2];
            uVar7 = 0;
            if ((short)uVar9 < 0) goto LAB_004ea894;
          }
          puVar11[2] = uVar9 & 0x7fff;
          puVar11 = *(ushort **)(puVar11 + 4);
          local_a = 0xffff;
        } while (puVar11 != (ushort *)0x0);
        puVar11 = *(ushort **)(param_2 + 0x10);
        if (uVar7 != 0) {
          if (puVar11 != (ushort *)0x0) goto LAB_004ea524;
          if (uVar7 != 0) goto LAB_004ea5b4;
        }
      }
LAB_004ea648:
      att_wq_free(param_2);
      if (sVar4 != 0) {
LAB_004ea4e0:
        att_send_error_rsp(param_2,0x18,local_c,sVar4);
        return 1;
      }
      goto LAB_004ea654;
    }
  }
  else {
    *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x30) + 1;
    cVar3 = read_uint8();
    if (cVar3 != '\0') {
      if (cVar3 != '\x01') {
LAB_004ea4dc:
        sVar4 = 4;
        goto LAB_004ea4e0;
      }
      sVar4 = *(short *)(param_3 + 8);
      if (sVar4 != 0) {
LAB_004ea63c:
        att_wq_free(param_2);
        goto LAB_004ea4e0;
      }
      puVar11 = *(ushort **)(param_2 + 0x10);
      if (puVar11 != (ushort *)0x0) {
LAB_004ea524:
        uVar9 = *puVar11;
        bVar2 = false;
        if (uVar9 < local_c) goto LAB_004ea6f4;
        do {
          if (local_8 != 0) goto LAB_004ea580;
LAB_004ea6d4:
          puVar11 = *(ushort **)(puVar11 + 4);
          bVar6 = true;
          sVar4 = 0;
          if (puVar11 == (ushort *)0x0) {
LAB_004ea5ac:
            if (bVar2) {
LAB_004ea728:
              att_access_ind(*param_1,*(undefined2 *)(param_2 + 8),0,0x4000,0,0,0);
              return 0;
            }
            if (!bVar6) goto LAB_004ea648;
            goto LAB_004ea5b4;
          }
          uVar9 = *puVar11;
        } while (local_c <= uVar9);
LAB_004ea6f4:
        local_8 = att_attr_find(param_1,uVar9,&local_c);
        while ((local_8 != 0 && (uVar9 = *puVar11, local_c <= uVar9))) {
LAB_004ea580:
          if (uVar9 == local_c) {
            if (param_3 != 0) {
              sVar4 = *(short *)(param_3 + 8);
              if (sVar4 == 0) {
                if (((*(ushort *)(local_8 + 4) >> 4 & 1) != 0) ||
                   (sVar4 = att_attr_exe_set(param_1,&local_8,puVar11), sVar4 == 0))
                goto LAB_004ea558;
                if (!bVar2) goto LAB_004ea63c;
                goto LAB_004ea728;
              }
              local_8 = att_attr_next(param_1,local_8,&local_c);
              bVar6 = false;
              goto LAB_004ea5ac;
            }
            if ((*(ushort *)(local_8 + 4) & 0x34) == 0) goto LAB_004ea558;
            __dest = (void *)0x0;
            uVar9 = 0;
            if (puVar11[2] != 0) {
              __dest = (void *)CsrPmemAlloc(puVar11[2]);
              if (__dest == (void *)0x0) {
                uVar9 = puVar11[2];
              }
              else {
                memcpy(__dest,puVar11 + 8,(ulong)puVar11[2]);
                uVar9 = puVar11[2];
              }
            }
            bVar2 = true;
            att_access_ind(*param_1,*(undefined2 *)(param_2 + 8),local_c,2,puVar11[1],uVar9,__dest);
            local_8 = att_attr_next(param_1,local_8,&local_c);
          }
          else {
LAB_004ea558:
            local_8 = att_attr_next(param_1,local_8,&local_c);
          }
        }
        goto LAB_004ea6d4;
      }
    }
  }
LAB_004ea8e0:
  att_wq_free(param_2);
LAB_004ea654:
  att_pkt_create(param_2,0x19);
  att_pkt_send(param_2);
  return 1;
}

