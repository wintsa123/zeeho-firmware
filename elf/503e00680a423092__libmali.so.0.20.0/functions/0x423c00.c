// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00423c00
// address: 0x423c00
// body: available
// range: 0x423c00-0x4247cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00423c00(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "end of file";
  case 1:
    return "float-point literal";
  case 2:
    return "signed integer literal";
  case 3:
    return "unsigned integer literal";
  case 4:
    return (char *)(code *)0x1308f98;
  case 5:
    return "__NEWL";
  case 6:
    return (char *)(code *)0x1213668;
  case 7:
    return &DAT_011b5b80;
  case 8:
    return (char *)(code *)0x12a5100;
  case 9:
    return &DAT_011b5b88;
  case 10:
    return &DAT_011b5b90;
  case 0xb:
    return (char *)(code *)0x1220ca0;
  case 0xc:
    return (char *)(code *)0x128d440;
  case 0xd:
    return (char *)(code *)0x12b74f0;
  case 0xe:
    return &DAT_0130d950;
  case 0xf:
    return (char *)(code *)0x12a0768;
  case 0x10:
    return (char *)(code *)0x12819d8;
  case 0x11:
    return (char *)(code *)0x11a5038;
  case 0x12:
    return &LAB_0130ea50;
  case 0x13:
    return (char *)(code *)0x130be40;
  case 0x14:
    return &DAT_011b5b98;
  case 0x15:
    return &LAB_0130fb40;
  case 0x16:
    return &DAT_011b5ba0;
  case 0x17:
    return &DAT_011b5ba8;
  case 0x18:
    return &DAT_011b5bb0;
  case 0x19:
    return (char *)(code *)0x1318d78;
  case 0x1a:
    return &LAB_011b5bb8;
  case 0x1b:
    return &LAB_011b5bc0;
  case 0x1c:
    return &LAB_011b5bc8;
  case 0x1d:
    return &LAB_011b5bd0;
  case 0x1e:
    return &LAB_011b5bd8;
  case 0x1f:
    return &DAT_011b5be0;
  case 0x20:
    return &LAB_011b5be8;
  case 0x21:
    return &LAB_011b5bf0;
  case 0x22:
    return &LAB_011b5bf8;
  case 0x23:
    return &LAB_011b5c00;
  case 0x24:
    return (char *)(code *)0x130da20;
  case 0x25:
    return &DAT_011b5c08;
  case 0x26:
    return &LAB_011b5c10;
  case 0x27:
    return &DAT_011b5c18;
  case 0x28:
    return &LAB_011b5c20;
  case 0x29:
    return &LAB_011b5c28;
  case 0x2a:
    return (char *)FUN_011b5c30;
  case 0x2b:
    return (char *)(code *)0x12806b8;
  case 0x2c:
    return &LAB_011b5c38;
  case 0x2d:
    return (char *)FUN_011b5c40;
  case 0x2e:
    return &DAT_011b5c48;
  case 0x2f:
    return (char *)FUN_011b5c50;
  case 0x30:
    return (char *)&DAT_011b5c58;
  case 0x31:
    return (char *)FUN_011b5c60;
  case 0x32:
    return &LAB_011b5c68;
  case 0x33:
    return &LAB_011b5c70;
  case 0x34:
    return &LAB_011b5c78;
  case 0x35:
    return "identifier";
  case 0x36:
    return "attribute";
  case 0x37:
    return &LAB_01095f88;
  case 0x38:
    return "break";
  case 0x39:
    return "bvec2";
  case 0x3a:
    return "bvec3";
  case 0x3b:
    return "bvec4";
  case 0x3c:
    return (char *)(code *)0x1306090;
  case 0x3d:
    return "continue";
  case 0x3e:
    return "discard";
  case 0x3f:
    return &DAT_011b5cc0;
  case 0x40:
    return &LAB_012a38f0;
  case 0x41:
    return "false";
  case 0x42:
    return "float";
  case 0x43:
    return (char *)(code *)0x10941b0;
  case 0x44:
    return "highp";
  case 0x45:
    return &DAT_011b4f10;
  case 0x46:
    return (char *)(code *)0x12a39c0;
  case 0x47:
    return "inout";
  case 0x48:
    return (char *)(code *)0x1093fd0;
  case 0x49:
    return (char *)(code *)0x11ad838;
  case 0x4a:
    return "ivec2";
  case 0x4b:
    return "ivec3";
  case 0x4c:
    return "ivec4";
  case 0x4d:
    return &LAB_011b5cd8;
  case 0x4e:
    return &DAT_011b5ce0;
  case 0x4f:
    return &DAT_011b5ce8;
  case 0x50:
    return &DAT_011b5cf0;
  case 0x51:
    return "mediump";
  case 0x52:
    return &DAT_011b18b8;
  case 0x53:
    return (char *)(code *)0x11bec70;
  case 0x54:
    return (char *)(code *)0x1312c20;
  case 0x55:
    return "sampler2D";
  case 0x56:
    return "samplerCube";
  case 0x57:
    return (char *)(code *)0x11b6500;
  case 0x58:
    return &LAB_011b4e30;
  case 0x59:
    return (char *)(code *)0x12cce98;
  case 0x5a:
    return "varying";
  case 0x5b:
    return &DAT_01095f38;
  case 0x5c:
    return &DAT_01095f40;
  case 0x5d:
    return &DAT_01095f48;
  case 0x5e:
    return &DAT_011afb00;
  case 0x5f:
    return "while";
  case 0x60:
    return (char *)(code *)0x129f530;
  case 0x61:
    return "class";
  case 0x62:
    return "union";
  case 99:
    return &LAB_011b5d20;
  case 100:
    return "typedef";
  case 0x65:
    return (char *)(code *)0x13120a8;
  case 0x66:
    return (char *)(code *)0x11cb7b8;
  case 0x67:
    return "packed";
  case 0x68:
    return &DAT_011b5d30;
  case 0x69:
    return "switch";
  case 0x6a:
    return "default";
  case 0x6b:
    return "inline";
  case 0x6c:
    return "noinline";
  case 0x6d:
    return "public";
  case 0x6e:
    return "static";
  case 0x6f:
    return "extern";
  case 0x70:
    return "external";
  case 0x71:
    return "interface";
  case 0x72:
    return &DAT_011b5d98;
  case 0x73:
    return (char *)(code *)0x1093b68;
  case 0x74:
    return "short";
  case 0x75:
    return "double";
  case 0x76:
    return &DAT_011b5db0;
  case 0x77:
    return (char *)(code *)0x13143a8;
  case 0x78:
    return "unsigned";
  case 0x79:
    return "superp";
  case 0x7a:
    return "input";
  case 0x7b:
    return (char *)(code *)0x11ba5e8;
  case 0x7c:
    return "hvec2";
  case 0x7d:
    return "hvec3";
  case 0x7e:
    return "hvec4";
  case 0x7f:
    return "dvec2";
  case 0x80:
    return "dvec3";
  case 0x81:
    return "dvec4";
  case 0x82:
    return "fvec2";
  case 0x83:
    return "fvec3";
  case 0x84:
    return "fvec4";
  case 0x85:
    return "sampler1D";
  case 0x86:
    return "sampler3D";
  case 0x87:
    return "sampler1DShadow";
  case 0x88:
    return "sampler2DShadow";
  case 0x89:
    return "sampler2DRect";
  case 0x8a:
    return "sampler3DRect";
  case 0x8b:
    return "sampler2DRectShadow";
  case 0x8c:
    return "sizeof";
  case 0x8d:
    return (char *)(code *)0x1318eb0;
  case 0x8e:
    return "namespace";
  case 0x8f:
    return "using";
  case 0x90:
    return "layout";
  case 0x91:
    return "centroid";
  case 0x92:
    return "smooth";
  case 0x93:
    return &LAB_011b5e98;
  case 0x94:
    return "mat2x2";
  case 0x95:
    return "mat2x3";
  case 0x96:
    return "mat2x4";
  case 0x97:
    return "mat3x2";
  case 0x98:
    return "mat3x3";
  case 0x99:
    return "mat3x4";
  case 0x9a:
    return "mat4x2";
  case 0x9b:
    return "mat4x3";
  case 0x9c:
    return "mat4x4";
  case 0x9d:
    return &DAT_01095f68;
  case 0x9e:
    return "uvec2";
  case 0x9f:
    return "uvec3";
  case 0xa0:
    return "uvec4";
  case 0xa1:
    return "samplerCubeShadow";
  case 0xa2:
    return "sampler2DArray";
  case 0xa3:
    return "sampler2DArrayShadow";
  case 0xa4:
    return "isampler2D";
  case 0xa5:
    return "isampler3D";
  case 0xa6:
    return "isamplerCube";
  case 0xa7:
    return "isampler2DArray";
  case 0xa8:
    return "usampler2D";
  case 0xa9:
    return "usampler3D";
  case 0xaa:
    return "usamplerCube";
  case 0xab:
    return "usampler2DArray";
  case 0xac:
    return "resource";
  case 0xad:
    return "noperspective";
  case 0xae:
    return "patch";
  case 0xaf:
    return "sample";
  case 0xb0:
    return "subroutine";
  case 0xb1:
    return "common";
  case 0xb2:
    return "partition";
  case 0xb3:
    return (char *)(code *)0x1093450;
  case 0xb4:
    return "filter";
  case 0xb5:
    return "image1D";
  case 0xb6:
    return "iimage1D";
  case 0xb7:
    return "uimage1D";
  case 0xb8:
    return "image1DArray";
  case 0xb9:
    return "iimage1DArray";
  case 0xba:
    return "uimage1DArray";
  case 0xbb:
    return "image1DShadow";
  case 0xbc:
    return "image2DShadow";
  case 0xbd:
    return "image1DArrayShadow";
  case 0xbe:
    return "image2DArrayShadow";
  case 0xbf:
    return "imageBuffer";
  case 0xc0:
    return "iimageBuffer";
  case 0xc1:
    return "uimageBuffer";
  case 0xc2:
    return "sampler1DArray";
  case 0xc3:
    return "sampler1DArrayShadow";
  case 0xc4:
    return "isampler1D";
  case 0xc5:
    return "isampler1DArray";
  case 0xc6:
    return "usampler1D";
  case 199:
    return "usampler1DArray";
  case 200:
    return "isampler2DRect";
  case 0xc9:
    return "usampler2DRect";
  case 0xca:
    return "samplerBuffer";
  case 0xcb:
    return "isamplerBuffer";
  case 0xcc:
    return "usamplerBuffer";
  case 0xcd:
    return "sampler2DMSArray";
  case 0xce:
    return "isampler2DMSArray";
  case 0xcf:
    return "usampler2DMSArray";
  case 0xd0:
    return "samplerOESExternal";
  case 0xd1:
    return "__pixel_localEXT";
  case 0xd2:
    return "__pixel_local_inEXT";
  case 0xd3:
    return "__pixel_local_outEXT";
  case 0xd4:
    return "coherent";
  case 0xd5:
    return "restrict";
  case 0xd6:
    return "volatile";
  case 0xd7:
    return (char *)(code *)0x12a7890;
  case 0xd8:
    return "writeonly";
  case 0xd9:
    return "atomic_uint";
  case 0xda:
    return "image2D";
  case 0xdb:
    return "iimage2D";
  case 0xdc:
    return "uimage2D";
  case 0xdd:
    return "image2DArray";
  case 0xde:
    return "iimage2DArray";
  case 0xdf:
    return "uimage2DArray";
  case 0xe0:
    return "image3D";
  case 0xe1:
    return "iimage3D";
  case 0xe2:
    return "uimage3D";
  case 0xe3:
    return "imageCube";
  case 0xe4:
    return "iimageCube";
  case 0xe5:
    return "uimageCube";
  case 0xe6:
    return "sampler2DMS";
  case 0xe7:
    return "isampler2DMS";
  case 0xe8:
    return "usampler2DMS";
  case 0xe9:
    return (char *)(code *)0x129c4d0;
  case 0xea:
    return "shared";
  case 0xeb:
    return "samplerCubeArray";
  case 0xec:
    return "samplerCubeArrayShadow";
  case 0xed:
    return "isamplerCubeArray";
  case 0xee:
    return "usamplerCubeArray";
  case 0xef:
    return "imageCubeArray";
  case 0xf0:
    return "iimageCubeArray";
  case 0xf1:
    return "uimageCubeArray";
  case 0xf2:
    return "precise";
  case 0xf3:
    return "__samplerExternal2DY2YEXT";
  case 0xf4:
    return "yuvCscStandardEXT";
  case 0xf5:
    return "undef_const";
  case 0xf6:
    return "c style comment";
  case 0xf7:
    return "_UNKNOWN";
  default:
    return "<error>";
  }
}

