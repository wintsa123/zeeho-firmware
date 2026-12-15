// 功能：功能未能确认；函数体调用了 FUN_006dcc78。
// rea decompile_all
// name: FUN_006dcce0
// address: 0x6dcce0
// body: available
// range: 0x6dcce0-0x6dd3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6dd3dc to 0x6dcc78 FUN_006dcc78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006dcce0(undefined8 param_1,undefined8 param_2)

{
  FUN_006dcc78(param_1,param_2,"NONE",0);
  FUN_006dcc78(param_1,param_2,"MALI_SSBO",1);
  FUN_006dcc78(param_1,param_2,"MALI_SSBO_MAX_SIZE",2);
  FUN_006dcc78(param_1,param_2,"MALI_IMAGE_SIZES",3);
  FUN_006dcc78(param_1,param_2,"MALI_TEXTURE_SIZES",4);
  FUN_006dcc78(param_1,param_2,"MALI_ATOMIC_COUNTERS",5);
  FUN_006dcc78(param_1,param_2,"MALI_COLOR_SPACE_COEFF",6);
  FUN_006dcc78(param_1,param_2,"MALI_NO_RMU",8);
  FUN_006dcc78(param_1,param_2,"MALI_NO_RMU_PER_VIEW",9);
  FUN_006dcc78(param_1,param_2,"MALI_TB_ICD",10);
  FUN_006dcc78(param_1,param_2,"MALI_VERTEX_IS_PREVIOUS",0xb);
  FUN_006dcc78(param_1,param_2,"MALI_TEXTURE_SIZES_SPIRV",0xc);
  FUN_006dcc78(param_1,param_2,"MALI_SAMPLER_SPIRV",0xd);
  FUN_006dcc78(param_1,param_2,"MALI_PATCH_VERTICES_IN_TESS_CONTROL",0xe);
  FUN_006dcc78(param_1,param_2,"MALI_PATCH_VERTICES_IN_TESS_EVALUATION",0xf);
  FUN_006dcc78(param_1,param_2,"MALI_POINT_SIZE_PARAMETERS",0x10);
  FUN_006dcc78(param_1,param_2,"MALI_PRIMITIVES_GENERATED",0x11);
  FUN_006dcc78(param_1,param_2,"MALI_SAMPLE_BUFFERS",0x12);
  FUN_006dcc78(param_1,param_2,"MALI_SAMPLE_NUM_MASK",0x13);
  FUN_006dcc78(param_1,param_2,"MALI_SAMPLE_POSITION",0x14);
  FUN_006dcc78(param_1,param_2,"MALI_TESS_IS_PREVIOUS",0x15);
  FUN_006dcc78(param_1,param_2,"MALI_VIEW_ID",0x16);
  FUN_006dcc78(param_1,param_2,"MALI_VIEWPORT_TRANSFORM",0x17);
  FUN_006dcc78(param_1,param_2,"MALI_ROTATE",0x18);
  FUN_006dcc78(param_1,param_2,"MALI_ROTATE_INVERT",0x19);
  FUN_006dcc78(param_1,param_2,"MALI_ROTATE_POINT_COORD",0x1a);
  FUN_006dcc78(param_1,param_2,"MALI_BLEND_COLOR",0x1b);
  FUN_006dcc78(param_1,param_2,"MALI_FRAGCOORD_OFFSET",0x1d);
  FUN_006dcc78(param_1,param_2,"VERTEX_INDEX",0x1e);
  FUN_006dcc78(param_1,param_2,"INSTANCE_INDEX",0x1f);
  FUN_006dcc78(param_1,param_2,"VERTEX_ID",0x20);
  FUN_006dcc78(param_1,param_2,"PRIMITIVE_ID",0x21);
  FUN_006dcc78(param_1,param_2,"INSTANCE_ID",0x22);
  FUN_006dcc78(param_1,param_2,"SAMPLE_ID",0x23);
  FUN_006dcc78(param_1,param_2,"POS_FIFO_ATTR",0x24);
  FUN_006dcc78(param_1,param_2,"IS_FRONT_FACING",0x27);
  FUN_006dcc78(param_1,param_2,"POINT_COORD",0x29);
  FUN_006dcc78(param_1,param_2,"FRAG_COORD",0x2a);
  FUN_006dcc78(param_1,param_2,"FB_COLOR",0x2b);
  FUN_006dcc78(param_1,param_2,"FB_DEPTH",0x2c);
  FUN_006dcc78(param_1,param_2,"FB_STENCIL",0x2d);
  FUN_006dcc78(param_1,param_2,"NUM_WORK_GROUPS",0x2e);
  FUN_006dcc78(param_1,param_2,"WORK_GROUP_SIZE",0x2f);
  FUN_006dcc78(param_1,param_2,"WORK_GROUP_ID",0x30);
  FUN_006dcc78(param_1,param_2,"LOCAL_INVOCATION_ID",0x31);
  FUN_006dcc78(param_1,param_2,"GLOBAL_INVOCATION_ID",0x32);
  FUN_006dcc78(param_1,param_2,"LOCAL_INVOCATION_INDEX",0x33);
  FUN_006dcc78(param_1,param_2,"HELPER_INVOCATION",0x34);
  FUN_006dcc78(param_1,param_2,"INVOCATION_ID",0x35);
  FUN_006dcc78(param_1,param_2,"PATCH_VERTICES_IN",0x36);
  FUN_006dcc78(param_1,param_2,"TESS_COORD",0x37);
  FUN_006dcc78(param_1,param_2,"SAMPLE_POSITION",0x38);
  FUN_006dcc78(param_1,param_2,"SAMPLE_MASK_IN",0x39);
  FUN_006dcc78(param_1,param_2,"LAYER",0x3a);
  FUN_006dcc78(param_1,param_2,"PRIMITIVE_ID_OUT",0x3b);
  FUN_006dcc78(param_1,param_2,"TESS_LEVEL_OUTER",0x3c);
  FUN_006dcc78(param_1,param_2,"TESS_LEVEL_INNER",0x3d);
  FUN_006dcc78(param_1,param_2,"INDEX_BUFFER",0x3e);
  FUN_006dcc78(param_1,param_2,"BOUNDING_BOX",0x3f);
  FUN_006dcc78(param_1,param_2,"CLIP_POSITION",0x40);
  FUN_006dcc78(param_1,param_2,"CLAMPED_POINTSIZE",0x41);
  FUN_006dcc78(param_1,param_2,"FRAG_COLOR",0x42);
  FUN_006dcc78(param_1,param_2,"FRAG_DATA",0x43);
  FUN_006dcc78(param_1,param_2,"FRAG_DEPTH",0x44);
  FUN_006dcc78(param_1,param_2,"FRAG_STENCIL",0x45);
  FUN_006dcc78(param_1,param_2,"POSITION",0x46);
  FUN_006dcc78(param_1,param_2,"POINTSIZE",0x47);
  FUN_006dcc78(param_1,param_2,"VIEW_ID",0x48);
  FUN_006dcc78(param_1,param_2,"PER_VERTEX",0x4a);
  FUN_006dcc78(param_1,param_2,"FRAG_POSITION",0x4b);
  FUN_006dcc78(param_1,param_2,"CLIP_DISTANCE",0x4c);
  FUN_006dcc78(param_1,param_2,"CULL_DISTANCE",0x4d);
  FUN_006dcc78(param_1,param_2,"SUBGROUP_INVOCATION_ID",0x4e);
  FUN_006dcc78(param_1,param_2,"IGNORE_POINT_SIZE",0x4f);
  return;
}

