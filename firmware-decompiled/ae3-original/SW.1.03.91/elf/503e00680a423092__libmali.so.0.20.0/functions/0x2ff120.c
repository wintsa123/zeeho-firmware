// 功能：功能未能确认；可见复制指定字节数的内存、执行内存屏障的操作。
// rea decompile_all
// name: FUN_002ff120
// address: 0x2ff120
// body: available
// range: 0x2ff120-0x30049f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ff120(undefined8 *param_1,byte param_2,char param_3,byte param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  void *__s;
  undefined8 uVar15;
  uint uVar16;
  undefined8 uVar17;
  char *pcVar18;
  char *pcVar19;
  ulong uVar20;
  size_t sVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  uint auStack_530 [16];
  int aiStack_4f0 [128];
  undefined1 local_26c;
  int *local_260;
  uint local_248;
  ulong *local_220;
  undefined4 local_204;
  long local_200;
  ulong local_1f8 [2];
  int local_1e8 [12];
  int local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  long local_178;
  long local_168;
  long local_160;
  
  uVar13 = (uint)param_2;
  uVar16 = (uint)param_4;
  uVar17 = *param_1;
  lVar14 = FUN_002e58e0();
  FUN_0028f7c0(param_1,&local_1b8);
  if (CONCAT44(uStack_1ac,local_1b0) == 0) {
    FUN_002b8d80(param_1,3,0xe8);
    return 0;
  }
  if (local_160 == 0) {
    if (local_168 != 0) {
      local_178 = local_168;
    }
    lVar23 = *(long *)(*(long *)(*(long *)(local_178 + 0x30) + 0x10) + 1000);
  }
  else {
    lVar23 = *(long *)(*(long *)(*(long *)(local_160 + 0x30) + 0x10) + 1000);
  }
  if (lVar23 == 0) {
    return 0;
  }
  if (param_3 == '\0') {
    local_248 = *(uint *)(param_1 + 0x186) >> 0xd & 1;
    uVar10 = local_248 * 2;
  }
  else {
    uVar10 = 2;
    local_248 = 1;
  }
  uVar10 = uVar10 | (uVar16 | uVar13 << 2 | param_5 << 3) & 0xff;
  if (*(long *)(lVar14 + 0xe8) != 0) {
    if (*(byte *)(lVar14 + 0x1a0) == uVar10) {
      return 1;
    }
    *(undefined8 *)(lVar14 + 0xe8) = 0;
  }
  uVar24 = 0;
  if (*(uint *)(lVar14 + 0xc4) < 5) {
    uVar24 = *(uint *)(&DAT_01095f10 + (ulong)*(uint *)(lVar14 + 0xc4) * 4);
  }
  if (*(int *)(lVar23 + 600) == 0) {
LAB_002ff58c:
    local_204 = 0;
    __s = malloc(0x200);
    if (__s == (void *)0x0) {
LAB_002ffdb8:
      FUN_002b8dc0(param_1,2);
      return 0;
    }
    memset(__s,0,0x200);
    FUN_0053e700(__s,0x200,"#version 310 es\nlayout(local_size_x=1) in;\nvoid main() {\n}\n",
                 0xffffffff);
  }
  else {
    uVar20 = 0;
    iVar12 = 0;
    do {
      local_1b8 = -1;
      if (*(int *)(*(long *)(lVar23 + 0x268) + uVar20 * 4) != -1) {
        FUN_0028f9e0(*(undefined8 *)(*(long *)(lVar23 + 0x278) + uVar20 * 8),local_1e8,&local_1b8);
        iVar12 = iVar12 + local_1b8;
      }
      uVar6 = *(uint *)(lVar23 + 600);
      uVar2 = (int)uVar20 + 1;
      uVar20 = (ulong)uVar2;
    } while (uVar2 < uVar6);
    local_204 = 0;
    if (iVar12 == 0) goto LAB_002ff58c;
    sVar21 = ((long)iVar12 + 4) * 0x400;
    __s = malloc(sVar21);
    if (__s == (void *)0x0) goto LAB_002ffdb8;
    lVar8 = -((ulong)uVar6 * 4 + 0x12 & 0x7fffffff0);
    uVar20 = (ulong)uVar24;
    memset(__s,0,sVar21);
    FUN_0053e700(__s,sVar21,
                 "#version 310 es\n#extension GL_ARM_explicit_attribute_access : require\nlayout(local_size_x=1) in;\n"
                 ,0xffffffff);
    FUN_0053e5e0(aiStack_4f0,0x200,
                 "layout(binding=%d, std430) buffer vertex_data_block\n{\nuint instance_count;\nuint vertex_count;\nuint padded_vertex_count;\nint base_vertex;\nuint prim_restart;\nuint base_index;\n} vertex_data;\n"
                 ,0x37);
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    FUN_0053e700(__s,sVar21,"struct AD\n{\nuint format_and_buffer_index;\nint offset;\n};\n",
                 0xffffffff);
    FUN_0053e5e0(aiStack_4f0,0x200,
                 "layout(binding=%d, std430) buffer OutputAdSSBO\n{\nAD output_ad[];\n};\n",0x36);
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    FUN_0053e700(__s,sVar21,
                 "struct XFBvar\n{\nuint explicit_loc;\nuint ad_count;\nuint stride;\nint buffer_pos;\n};\n"
                 ,0xffffffff);
    FUN_0053e5e0(aiStack_4f0,0x200,
                 "layout(binding=%d, std430) buffer XfbvarsSSBO\n{\nXFBvar xfbvar[];\n};\n",0x38);
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    FUN_0053e5e0(aiStack_4f0,0x200,
                 "layout(binding=%d, std430) buffer ExlocToAdIdxMapSSBO\n{\nuint exloc_adidx_map[];\n};\n"
                 ,0x31);
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    FUN_0053e5e0(aiStack_4f0,0x200,
                 "layout(binding=%d, std430) buffer MaxPrimitivesSSBO\n{\nuint max_primitives;\n};\n"
                 ,0x34);
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    FUN_0053e5e0(aiStack_4f0,0x200,
                 "layout(binding=%d, std430) buffer PrimitivesWrittenQuerySSBO\n{\nuint query_prims_written;\n};\n"
                 ,0x35);
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    if (uVar16 == 0) {
      if (*(int *)(lVar23 + 600) == 0) {
        iVar12 = 0;
      }
      else {
LAB_002ff444:
        uVar24 = 0;
        iVar12 = 0;
        do {
          local_220 = local_1f8;
          local_1f8[0] = CONCAT44(local_1f8[0]._4_4_,0x1401);
          local_1e8[0] = -1;
          uVar25 = (ulong)uVar24;
          FUN_0028f9e0(*(undefined8 *)(*(long *)(lVar23 + 0x278) + (ulong)uVar24 * 8),local_220,
                       local_1e8);
          uVar15 = FUN_002feda0(local_1f8[0] & 0xffffffff,&local_1b8,local_1e8);
          iVar22 = local_1e8[0];
          iVar26 = *(int *)(*(long *)(lVar23 + 0x268) + (ulong)uVar24 * 4);
          if (iVar26 != -1) {
            if (local_1e8[0] < 2) {
              *(uint *)((long)auStack_530 + lVar8) = uVar24;
              FUN_0053e5e0(aiStack_4f0,0x200,
                           "layout(location=%d) in %s inVal%d;\nlayout(location=%d) out %s outVal%d;\n"
                           ,iVar26,uVar15,uVar24,iVar12,uVar15);
            }
            else {
              *(int *)((long)auStack_530 + lVar8 + 0x10) = local_1e8[0];
              *(uint *)((long)auStack_530 + lVar8 + 8) = uVar24;
              *(undefined8 *)((long)auStack_530 + lVar8) = uVar15;
              FUN_0053e5e0(aiStack_4f0,0x200,
                           "layout(location=%d) in %s inVal%d[%d];\nlayout(location=%d) out %s outVal%d[%d];\n"
                           ,iVar26,uVar15,uVar24,iVar22,iVar12);
            }
            FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
          }
          uVar2 = *(uint *)(lVar23 + 600);
          uVar24 = uVar24 + 1;
          *(int *)((long)aiStack_4f0 + uVar25 * 4 + lVar8) = local_1e8[0];
          iVar12 = iVar12 + local_1e8[0];
        } while (uVar24 < uVar2);
        if (uVar16 != 0) goto LAB_002ffd9c;
      }
      if (uVar13 != 0) {
        FUN_0053e5e0(aiStack_4f0,0x200,"layout(location=%d) out uint index_array;\n",iVar12);
        FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
      }
    }
    else {
      FUN_0053e5e0(aiStack_4f0,0x200,
                   "layout(binding = %d, std430) buffer Growable\n{\nuint growable[];\n};\n",2);
      FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
      FUN_0053e700(__s,sVar21,
                   "struct IndexBuffer\n{\nuint offset;\nuint num_indices;\nuint cur_index;\n};\n",
                   0xffffffff);
      FUN_0053e5e0(aiStack_4f0,0x200,
                   "layout(binding=%d, std430) buffer LayeredIndexBufferSSBO\n{\nIndexBuffer indexbuffers[];\n};\n"
                   ,0x39);
      FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
      if (*(int *)(lVar23 + 600) != 0) goto LAB_002ff444;
LAB_002ffd9c:
      FUN_0053e700(__s,sVar21,
                   "uvec2 indexbuffer_select() {\nuint minimum=~0u;\nuint layeridx=0u;\nuint prs_removed=0u;\nfor (int i=0;i<indexbuffers.length();i++) {\nwhile (indexbuffers[i].cur_index<indexbuffers[i].num_indices &&\ngrowable[indexbuffers[i].offset+indexbuffers[i].cur_index]==vertex_data.prim_restart) {\nindexbuffers[i].cur_index++;\nprs_removed++;\n}\nif (indexbuffers[i].cur_index<indexbuffers[i].num_indices &&\nminimum>growable[indexbuffers[i].offset+indexbuffers[i].cur_index]) {\nminimum=growable[indexbuffers[i].offset+indexbuffers[i].cur_index];\nlayeridx=uint(i);\n}\n}\nreturn uvec2(layeridx, prs_removed);\n}\n"
                   ,0xffffffff);
    }
    bVar9 = param_5 == 5;
    FUN_0053e700(__s,sVar21,
                 "void main() {\nfor (int i=0;i<xfbvar.length();i++) {\nif (exloc_adidx_map[xfbvar[i].explicit_loc] == ~0u) continue;\nfor (uint j=0u;j<xfbvar[i].ad_count;j++) {\noutput_ad[exloc_adidx_map[xfbvar[i].explicit_loc+j]].offset+=xfbvar[i].buffer_pos;\n}\n}\n"
                 ,0xffffffff);
    if (bVar9) {
      pcVar18 = "uint winding=0u;\n";
      pcVar19 = "";
    }
    else if (param_5 == 2) {
      pcVar18 = "";
      pcVar19 = "uint base_index=vertex_data.prim_restart;\nbool close_prim=false;\n";
    }
    else {
      pcVar18 = "";
      pcVar19 = "";
    }
    FUN_0053e5e0(aiStack_4f0,0x200,
                 "uint out_addr=0u;\nuint prims_written=0u;\nfor (uint i=0u;i<vertex_data.instance_count;i++) {\n%s%suint in_addr=0u;\nuint offset=i*vertex_data.padded_vertex_count;\nwhile (in_addr+%zuu < vertex_data.vertex_count && prims_written < max_primitives) {\n"
                 ,pcVar18,pcVar19,uVar20 - 1);
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    if (uVar16 != 0) {
      FUN_0053e700(__s,sVar21,
                   "uvec2 tmp=indexbuffer_select();\nuint layeridx=tmp.x;\nin_addr+=tmp.y;\n",
                   0xffffffff);
      FUN_0053e5e0(aiStack_4f0,0x200,
                   "if (indexbuffers[layeridx].cur_index+%zuu>=indexbuffers[layeridx].num_indices) {\nin_addr+=(indexbuffers[layeridx].num_indices-indexbuffers[layeridx].cur_index-1u);\nindexbuffers[layeridx].cur_index=indexbuffers[layeridx].num_indices;\ncontinue;\n}\n"
                   ,uVar20 - 1);
      FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    }
    if (uVar20 != 0) {
      uVar24 = 1;
      do {
        iVar12 = uVar24 - 1;
        if (uVar16 == 0) {
          if (uVar13 == 0) {
            pcVar18 = "uint index%d=in_addr+offset+%du;\n";
          }
          else {
            pcVar18 = "uint index%d=loadExplicitARM(index_array, in_addr+%du);\n";
          }
          FUN_0053e5e0(aiStack_4f0,0x200,pcVar18,iVar12,iVar12);
          FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
          if (local_248 != 0) {
            FUN_0053e5e0(aiStack_4f0,0x200,
                         "if (index%d == vertex_data.prim_restart) {\nin_addr+=%du;\ncontinue;\n}\n"
                         ,iVar12,uVar24);
LAB_002ff7dc:
            FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
          }
        }
        else {
          FUN_0053e5e0(aiStack_4f0,0x200,
                       "uint index%d=growable[indexbuffers[layeridx].offset+indexbuffers[layeridx].cur_index+%du];\n"
                       ,iVar12,iVar12);
          FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
          if (local_248 != 0) {
            FUN_0053e5e0(aiStack_4f0,0x200,
                         "if (index%d == vertex_data.prim_restart) {\nin_addr+=%du;\nindexbuffers[layeridx].cur_index+=%du;\ncontinue;\n}\n"
                         ,iVar12,uVar24,uVar24);
            goto LAB_002ff7dc;
          }
        }
        if (uVar13 != 0) {
          FUN_0053e5e0(aiStack_4f0,0x200,
                       "index%d+=offset;\nindex%d=uint(int(index%d)+vertex_data.base_vertex);\n",
                       iVar12,iVar12,iVar12);
          FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
        }
        uVar25 = (ulong)uVar24;
        uVar24 = uVar24 + 1;
      } while (uVar25 < uVar20);
    }
    if (param_5 == 2) {
      FUN_0053e700(__s,sVar21,"base_index=index0;\nclose_prim=true;\n",0xffffffff);
    }
    uVar24 = *(uint *)(lVar23 + 600);
    uVar25 = 0;
    if (uVar24 != 0) {
      do {
        if ((*(int *)(*(long *)(lVar23 + 0x268) + uVar25 * 4) != -1) && (uVar20 != 0)) {
          iVar12 = *(int *)((long)aiStack_4f0 + uVar25 * 4 + lVar8);
          uVar27 = 0;
          do {
            while (iVar26 = (int)uVar27, iVar12 < 2) {
              FUN_0053e5e0(aiStack_4f0,0x200,
                           "storeExplicitARM(outVal%d, out_addr+%du, loadExplicitARM(inVal%d, index%d));\n"
                           ,uVar25,uVar27,uVar25,uVar27);
              FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
              uVar27 = (ulong)(iVar26 + 1);
              if (uVar20 <= iVar26 + 1) goto LAB_002ff8b8;
            }
            iVar22 = 0;
            do {
              *(int *)((long)auStack_530 + lVar8) = iVar26;
              iVar3 = iVar22 + 1;
              FUN_0053e5e0(aiStack_4f0,0x200,
                           "storeExplicitARM(outVal%d[%d], out_addr+%du, loadExplicitARM(inVal%d[%d], index%d));\n"
                           ,uVar25,iVar22,uVar27,uVar25,iVar22);
              FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
              iVar22 = iVar3;
            } while (iVar3 != iVar12);
            uVar27 = (ulong)(iVar26 + 1);
          } while (iVar26 + 1 < uVar20);
LAB_002ff8b8:
          uVar24 = *(uint *)(lVar23 + 600);
        }
        uVar2 = (int)uVar25 + 1;
        uVar25 = (ulong)uVar2;
      } while (uVar2 < uVar24);
    }
    if (uVar16 == 0) {
      FUN_0053e5e0(aiStack_4f0,0x200,"in_addr+=%zuu;\nout_addr+=%zuu;\nprims_written++;\n",uVar20,
                   uVar20);
    }
    else {
      FUN_0053e5e0(aiStack_4f0,0x200,
                   "in_addr+=%zuu;\nindexbuffers[layeridx].cur_index+=%zuu;\nout_addr+=%zuu;\nprims_written++;\n"
                   ,uVar20,uVar20,uVar20);
    }
    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
    if (bVar9) {
      FUN_0053e700(__s,sVar21,"winding^=1u;\n",0xffffffff);
    }
    bVar1 = param_5 - 2U < 2;
    if ((param_5 - 5U < 2) || (bVar1)) {
      if (uVar16 == 0) {
        FUN_0053e700(__s,sVar21,
                     "while (in_addr < vertex_data.vertex_count && prims_written < max_primitives) {\n"
                     ,0xffffffff);
        if (uVar13 != 0) {
          FUN_0053e700(__s,sVar21,"uint index_next=loadExplicitARM(index_array, in_addr);\n",
                       0xffffffff);
          if (local_248 != 0) goto LAB_002ffdec;
          goto LAB_002ffc28;
        }
        FUN_0053e700(__s,sVar21,"uint index_next=in_addr+offset;\n",0xffffffff);
        if (local_248 != 0) {
LAB_002ffdec:
          FUN_0053e700(__s,sVar21,"if (index_next == vertex_data.prim_restart) {\n",0xffffffff);
          if (param_5 == 2) {
            uVar24 = *(uint *)(lVar23 + 600);
            uVar20 = 0;
            if (uVar24 != 0) {
              do {
                if (*(int *)(*(long *)(lVar23 + 0x268) + uVar20 * 4) != -1) {
                  iVar12 = *(int *)((long)aiStack_4f0 + uVar20 * 4 + lVar8);
                  if (iVar12 < 2) {
                    FUN_0053e5e0(aiStack_4f0,0x200,
                                 "storeExplicitARM(outVal%d, out_addr, loadExplicitARM(outVal%d, out_addr-1u));\nstoreExplicitARM(outVal%d, out_addr+1u, loadExplicitARM(inVal%d, base_index));\n"
                                 ,uVar20,uVar20,uVar20,uVar20);
                    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                  }
                  else {
                    iVar26 = 0;
                    do {
                      *(int *)((long)auStack_530 + lVar8 + 0x10) = iVar26;
                      *(int *)((long)auStack_530 + lVar8) = iVar26;
                      *(int *)((long)auStack_530 + lVar8 + 8) = (int)uVar20;
                      iVar22 = iVar26 + 1;
                      FUN_0053e5e0(aiStack_4f0,0x200,
                                   "storeExplicitARM(outVal%d[%d], out_addr, loadExplicitARM(outVal%d[%d], out_addr-1u));\nstoreExplicitARM(outVal%d[%d], out_addr+1u, loadExplicitARM(inVal%d[%d], base_index));\n"
                                   ,uVar20,iVar26,uVar20,iVar26,uVar20);
                      FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                      iVar26 = iVar22;
                    } while (iVar22 != iVar12);
                  }
                  uVar24 = *(uint *)(lVar23 + 600);
                }
                uVar2 = (int)uVar20 + 1;
                uVar20 = (ulong)uVar2;
              } while (uVar2 < uVar24);
            }
            FUN_0053e700(__s,sVar21,"close_prim=false;\nout_addr+=2u;\nprims_written++;\n",
                         0xffffffff);
          }
          else if (bVar9) {
            FUN_0053e700(__s,sVar21,"winding=0u;\n",0xffffffff);
          }
          if (uVar16 == 0) {
            pcVar18 = "";
          }
          else {
            pcVar18 = "indexbuffers[layeridx].cur_index++;\n";
          }
          FUN_0053e5e0(aiStack_4f0,0x200,"in_addr++;\n%sbreak;\n}\n",pcVar18);
          FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
          goto LAB_002ffad0;
        }
      }
      else {
        FUN_0053e700(__s,sVar21,
                     "while (indexbuffers[layeridx].cur_index < indexbuffers[layeridx].num_indices && prims_written < max_primitives) {\n"
                     ,0xffffffff);
        FUN_0053e700(__s,sVar21,
                     "uint index_next=growable[indexbuffers[layeridx].offset+indexbuffers[layeridx].cur_index];\n"
                     ,0xffffffff);
        if (local_248 != 0) goto LAB_002ffdec;
LAB_002ffad0:
        if (uVar13 != 0) {
LAB_002ffc28:
          FUN_0053e700(__s,sVar21,
                       "index_next+=offset;\nindex_next=uint(int(index_next)+vertex_data.base_vertex);\n"
                       ,0xffffffff);
        }
      }
      if (bVar1) {
        uVar13 = *(uint *)(lVar23 + 600);
        uVar20 = 0;
        if (uVar13 != 0) {
          do {
            if (*(int *)(*(long *)(lVar23 + 0x268) + uVar20 * 4) != -1) {
              iVar12 = *(int *)((long)aiStack_4f0 + uVar20 * 4 + lVar8);
              if (iVar12 < 2) {
                FUN_0053e5e0(aiStack_4f0,0x200,
                             "storeExplicitARM(outVal%d, out_addr, loadExplicitARM(outVal%d, out_addr-1u));\nstoreExplicitARM(outVal%d, out_addr+1u, loadExplicitARM(inVal%d, index_next));\n"
                             ,uVar20,uVar20,uVar20,uVar20);
                FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
              }
              else {
                iVar26 = 0;
                do {
                  *(int *)((long)auStack_530 + lVar8 + 0x10) = iVar26;
                  *(int *)((long)auStack_530 + lVar8) = iVar26;
                  *(int *)((long)auStack_530 + lVar8 + 8) = (int)uVar20;
                  iVar22 = iVar26 + 1;
                  FUN_0053e5e0(aiStack_4f0,0x200,
                               "storeExplicitARM(outVal%d[%d], out_addr, loadExplicitARM(outVal%d[%d], out_addr-1u));\nstoreExplicitARM(outVal%d[%d], out_addr+1u, loadExplicitARM(inVal%d[%d], index_next));\n"
                               ,uVar20,iVar26,uVar20,iVar26,uVar20);
                  FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                  iVar26 = iVar22;
                } while (iVar22 != iVar12);
              }
              uVar13 = *(uint *)(lVar23 + 600);
            }
            uVar24 = (int)uVar20 + 1;
            uVar20 = (ulong)uVar24;
          } while (uVar24 < uVar13);
        }
        if (uVar16 == 0) {
          pcVar18 = "";
        }
        else {
          pcVar18 = "indexbuffers[layeridx].cur_index++;\n";
        }
        pcVar19 = "in_addr++;\n%sout_addr+=2u;\nprims_written++;\n";
LAB_0030006c:
        FUN_0053e5e0(aiStack_4f0,0x200,pcVar19,pcVar18);
        FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
      }
      else {
        if (bVar9) {
          if (uVar16 == 0) {
            if (uVar13 == 0) {
              FUN_0053e700(__s,sVar21,
                           "index0=in_addr-2u+winding+offset;\nindex1=in_addr-1u-winding+offset;\n",
                           0xffffffff);
            }
            else {
              FUN_0053e700(__s,sVar21,
                           "index0=loadExplicitARM(index_array, in_addr-2u+winding)+offset;\nindex0=uint(int(index0)+vertex_data.base_vertex);\nindex1=loadExplicitARM(index_array, in_addr-1u-winding)+offset;\nindex1=uint(int(index1)+vertex_data.base_vertex);\n"
                           ,0xffffffff);
            }
            uVar13 = *(uint *)(lVar23 + 600);
            if (uVar13 != 0) {
LAB_00300214:
              uVar20 = 0;
              do {
                iVar12 = (int)uVar20;
                if (*(int *)(*(long *)(lVar23 + 0x268) + uVar20 * 4) != -1) {
                  iVar26 = *(int *)((long)aiStack_4f0 + uVar20 * 4 + lVar8);
                  if (iVar26 < 2) {
                    *(int *)((long)auStack_530 + lVar8) = iVar12;
                    FUN_0053e5e0(aiStack_4f0,0x200,
                                 "storeExplicitARM(outVal%d, out_addr, loadExplicitARM(inVal%d, index0));\nstoreExplicitARM(outVal%d, out_addr+1u, loadExplicitARM(inVal%d, index1));\nstoreExplicitARM(outVal%d, out_addr+2u, loadExplicitARM(inVal%d, index_next));\n"
                                 ,uVar20,uVar20,uVar20,uVar20,uVar20);
                    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                  }
                  else {
                    iVar22 = 0;
                    do {
                      *(int *)((long)auStack_530 + lVar8 + 0x30) = iVar22;
                      *(int *)((long)auStack_530 + lVar8 + 0x20) = iVar22;
                      *(int *)((long)auStack_530 + lVar8 + 0x10) = iVar22;
                      *(int *)((long)auStack_530 + lVar8) = iVar22;
                      *(int *)((long)auStack_530 + lVar8 + 0x28) = iVar12;
                      *(int *)((long)auStack_530 + lVar8 + 0x18) = iVar12;
                      *(int *)((long)auStack_530 + lVar8 + 8) = iVar12;
                      iVar3 = iVar22 + 1;
                      FUN_0053e5e0(aiStack_4f0,0x200,
                                   "storeExplicitARM(outVal%d[%d], out_addr, loadExplicitARM(inVal%d[%d], index0));\nstoreExplicitARM(outVal%d[%d], out_addr+1u, loadExplicitARM(inVal%d[%d], index1));\nstoreExplicitARM(outVal%d[%d], out_addr+2u, loadExplicitARM(inVal%d[%d], index_next));\n"
                                   ,uVar20,iVar22,uVar20,iVar22,uVar20);
                      FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                      iVar22 = iVar3;
                    } while (iVar3 != iVar26);
                  }
                  uVar13 = *(uint *)(lVar23 + 600);
                }
                uVar20 = (ulong)(iVar12 + 1U);
              } while (iVar12 + 1U < uVar13);
              if (uVar16 != 0) goto LAB_003002f8;
            }
            pcVar18 = "";
          }
          else {
            FUN_0053e700(__s,sVar21,
                         "index0=growable[indexbuffers[layeridx].offset+indexbuffers[layeridx].cur_index-2u+winding]+offset;\nindex0=uint(int(index0)+vertex_data.base_vertex);\nindex1=growable[indexbuffers[layeridx].offset+indexbuffers[layeridx].cur_index-1u-winding]+offset;\nindex1=uint(int(index1)+vertex_data.base_vertex);\n"
                         ,0xffffffff);
            uVar13 = *(uint *)(lVar23 + 600);
            if (uVar13 != 0) goto LAB_00300214;
LAB_003002f8:
            pcVar18 = "indexbuffers[layeridx].cur_index++;\n";
          }
          pcVar19 = "in_addr++;\n%sout_addr+=3u;\nwinding^=1u;\nprims_written++;\n";
          goto LAB_0030006c;
        }
        if (param_5 == 6) {
          uVar13 = *(uint *)(lVar23 + 600);
          uVar20 = 0;
          if (uVar13 != 0) {
            do {
              iVar12 = (int)uVar20;
              if (*(int *)(*(long *)(lVar23 + 0x268) + uVar20 * 4) != -1) {
                iVar26 = *(int *)((long)aiStack_4f0 + uVar20 * 4 + lVar8);
                if (iVar26 < 2) {
                  *(int *)((long)auStack_530 + lVar8) = iVar12;
                  FUN_0053e5e0(aiStack_4f0,0x200,
                               "storeExplicitARM(outVal%d, out_addr, loadExplicitARM(outVal%d, out_addr-3u));\nstoreExplicitARM(outVal%d, out_addr+1u, loadExplicitARM(outVal%d, out_addr-1u));\nstoreExplicitARM(outVal%d, out_addr+2u, loadExplicitARM(inVal%d, index_next));\n"
                               ,uVar20,uVar20,uVar20,uVar20,uVar20);
                  FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                }
                else {
                  iVar22 = 0;
                  do {
                    *(int *)((long)auStack_530 + lVar8 + 0x30) = iVar22;
                    *(int *)((long)auStack_530 + lVar8 + 0x20) = iVar22;
                    *(int *)((long)auStack_530 + lVar8 + 0x10) = iVar22;
                    *(int *)((long)auStack_530 + lVar8) = iVar22;
                    *(int *)((long)auStack_530 + lVar8 + 0x28) = iVar12;
                    *(int *)((long)auStack_530 + lVar8 + 0x18) = iVar12;
                    *(int *)((long)auStack_530 + lVar8 + 8) = iVar12;
                    iVar3 = iVar22 + 1;
                    FUN_0053e5e0(aiStack_4f0,0x200,
                                 "storeExplicitARM(outVal%d[%d], out_addr, loadExplicitARM(outVal%d[%d], out_addr-3u));\nstoreExplicitARM(outVal%d[%d], out_addr+1u, loadExplicitARM(outVal%d[%d], out_addr-1u));\nstoreExplicitARM(outVal%d[%d], out_addr+2u, loadExplicitARM(inVal%d[%d], index_next));\n"
                                 ,uVar20,iVar22,uVar20,iVar22,uVar20);
                    FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                    iVar22 = iVar3;
                  } while (iVar3 != iVar26);
                }
                uVar13 = *(uint *)(lVar23 + 600);
              }
              uVar20 = (ulong)(iVar12 + 1U);
            } while (iVar12 + 1U < uVar13);
          }
          if (uVar16 == 0) {
            pcVar18 = "";
          }
          else {
            pcVar18 = "indexbuffers[layeridx].cur_index++;\n";
          }
          pcVar19 = "in_addr++;\n%sout_addr+=3u;\nprims_written++;\n";
          goto LAB_0030006c;
        }
      }
      FUN_0053e700(__s,sVar21,"}\n",0xffffffff);
      if (param_5 != 2) goto LAB_002ff938;
LAB_002ffb14:
      uVar20 = 0;
      FUN_0053e700(__s,sVar21,"}\nif (close_prim && prims_written < max_primitives) {\n",0xffffffff)
      ;
      uVar13 = *(uint *)(lVar23 + 600);
      if (uVar13 != 0) {
        do {
          if (*(int *)(*(long *)(lVar23 + 0x268) + uVar20 * 4) != -1) {
            iVar12 = *(int *)((long)aiStack_4f0 + uVar20 * 4 + lVar8);
            if (iVar12 < 2) {
              FUN_0053e5e0(aiStack_4f0,0x200,
                           "storeExplicitARM(outVal%d, out_addr, loadExplicitARM(outVal%d, out_addr-1u));\nstoreExplicitARM(outVal%d, out_addr+1u, loadExplicitARM(inVal%d, base_index));\n"
                           ,uVar20,uVar20,uVar20,uVar20);
              FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
            }
            else {
              iVar26 = 0;
              do {
                *(int *)((long)auStack_530 + lVar8 + 0x10) = iVar26;
                *(int *)((long)auStack_530 + lVar8) = iVar26;
                *(int *)((long)auStack_530 + lVar8 + 8) = (int)uVar20;
                iVar22 = iVar26 + 1;
                FUN_0053e5e0(aiStack_4f0,0x200,
                             "storeExplicitARM(outVal%d[%d], out_addr, loadExplicitARM(outVal%d[%d], out_addr-1u));\nstoreExplicitARM(outVal%d[%d], out_addr+1u, loadExplicitARM(inVal%d[%d], base_index));\n"
                             ,uVar20,iVar26,uVar20,iVar26,uVar20);
                FUN_0053e700(__s,sVar21,aiStack_4f0,0xffffffff);
                iVar26 = iVar22;
              } while (iVar22 != iVar12);
            }
            uVar13 = *(uint *)(lVar23 + 600);
          }
          uVar16 = (int)uVar20 + 1;
          uVar20 = (ulong)uVar16;
        } while (uVar16 < uVar13);
      }
      FUN_0053e700(__s,sVar21,"out_addr+=2u;\nprims_written++;\n}\n",0xffffffff);
    }
    else {
      if (param_5 == 2) goto LAB_002ffb14;
LAB_002ff938:
      FUN_0053e700(__s,sVar21,"}\n",0xffffffff);
    }
    FUN_0053e700(__s,sVar21,
                 "}\nfor (int i=0;i<xfbvar.length();i++) {\nxfbvar[i].buffer_pos+=int(out_addr*xfbvar[i].stride);\n}\nmax_primitives-=prims_written;\nquery_prims_written+=prims_written;\n}\n"
                 ,0xffffffff);
  }
  local_220 = local_1f8;
  local_260 = local_1e8;
  puVar4 = param_1 + 0xbc;
  local_204 = FUN_0053e920(__s,0xffffffff);
  local_1f8[0] = 0;
  FUN_0053b6a0(&local_1b8);
  uVar11 = FUN_0053e920(__s,0xffffffff);
  FUN_0053b700(&local_1b8,__s,uVar11);
  FUN_0053b820(&local_1b8);
  FUN_0053e5e0(local_260,0x29,"%08x%08x%08x%08x%08x",local_1b8,local_1b4,local_1b0,uStack_1ac,
               local_1a8);
  FUN_0053c680(puVar4,local_260,local_220);
  uVar20 = local_1f8[0];
  if (local_1f8[0] == 0) {
    uVar20 = FUN_00304600(uVar17,__s,&local_204,1,2);
    if (uVar20 != 0) {
      iVar12 = FUN_0053c800(puVar4,local_260,uVar20,1);
      uVar13 = FUN_0053cd80(puVar4);
      if (8 < uVar13) {
        local_200 = 0;
        FUN_0053cda0(local_220,puVar4);
        auVar28 = FUN_0053cdc0(local_220,&local_200);
        sVar21 = auVar28._8_8_;
        if (0x28 < sVar21) {
          sVar21 = 0x28;
        }
        memcpy(&local_1b8,auVar28._0_8_,sVar21);
        *(undefined1 *)((long)local_1e8 + sVar21 + 0x30) = 0;
        FUN_0053cbe0(puVar4,&local_1b8,0);
        if (local_200 != 0) {
          piVar5 = (int *)(local_200 + 0x48);
          do {
            iVar26 = *piVar5;
            cVar7 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar9) {
              *piVar5 = iVar26 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar26 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(local_200 + 0x40))(local_200 + 0x40);
          }
        }
      }
      if (iVar12 == 0) goto LAB_002ff660;
    }
    uVar17 = 0;
    FUN_002b8dc0(param_1,2);
  }
  else {
LAB_002ff660:
    local_26c = (undefined1)uVar10;
    *(ulong *)(lVar14 + 0xe8) = uVar20;
    uVar17 = 1;
    *(undefined1 *)(lVar14 + 0x1a0) = local_26c;
  }
  free(__s);
  return uVar17;
}

