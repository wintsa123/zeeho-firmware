// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::extraFunctions 的调用。
// rea decompile_all
// name: FUN_0011ca8c
// address: 0x11ca8c
// body: available
// range: 0x11ca8c-0x11cd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0011ca8c(undefined8 *param_1,int param_2)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  QOpenGLExtraFunctions *this;
  char *pcVar4;
  undefined8 *puVar5;
  char local_20 [24];
  char *local_8;
  
  lVar1 = (long)param_2;
  QOpenGLContext::currentContext();
  this = (QOpenGLExtraFunctions *)QOpenGLContext::extraFunctions();
  puVar5 = param_1 + lVar1 * 5 + 1;
  if (*(int *)(param_1 + lVar1 * 5 + 1) == 0) {
    if (param_2 == 0) {
      cVar2 = FUN_0011bc74(*param_1,
                           "#version 310 es\nprecision highp float;\nout vec4 fragColor;\nuniform vec4 color;\nuniform float opacity;\nvoid main() {\n  fragColor = color * opacity;\n}\n"
                           ,puVar5,(long)param_1 + 0xc);
      if (cVar2 != '\0') {
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0xc),0x92e1,"color");
        *(undefined4 *)(param_1 + 2) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0xc),0x92e1,"opacity");
        *(undefined4 *)((long)param_1 + 0x14) = uVar3;
        goto LAB_0011cb70;
      }
      pcVar4 = "NVPR: Failed to create shader pipeline for solid fill";
    }
    else if (param_2 == 1) {
      cVar2 = FUN_0011bc74(*param_1,
                           "#version 310 es\nprecision highp float;\nlayout(location = 0) in vec2 uv;uniform float opacity;\nuniform sampler2D gradTab;\nuniform vec2 gradStart;\nuniform vec2 gradEnd;\nout vec4 fragColor;\nvoid main() {\n  vec2 gradVec = gradEnd - gradStart;\n  float gradTabIndex = dot(gradVec, uv - gradStart) / (gradVec.x * gradVec.x + gradVec.y * gradVec.y);\n  fragColor = texture(gradTab, vec2(gradTabIndex, 0.5)) * opacity;\n}\n"
                           ,puVar5,(long)param_1 + 0x34);
      if (cVar2 != '\0') {
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x34),0x92e1,"opacity");
        *(undefined4 *)((long)param_1 + 0x3c) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x34),0x92e1,"gradStart");
        *(undefined4 *)(param_1 + 8) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x34),0x92e1,"gradEnd");
        *(undefined4 *)((long)param_1 + 0x44) = uVar3;
        goto LAB_0011cb70;
      }
      pcVar4 = "NVPR: Failed to create shader pipeline for linear gradient";
    }
    else if (param_2 == 2) {
      cVar2 = FUN_0011bc74(*param_1,
                           "#version 310 es\nprecision highp float;\nuniform sampler2D gradTab;\nuniform float opacity;\nuniform vec2 focalToCenter;\nuniform float centerRadius;\nuniform float focalRadius;\nuniform vec2 translationPoint;\nlayout(location = 0) in vec2 uv;\nout vec4 fragColor;\nvoid main() {\n    vec2 coord = uv - translationPoint;\n    float rd = centerRadius - focalRadius;\n    float b = 2.0 * (rd * focalRadius + dot(coord, focalToCenter));\n    float fmp2_m_radius2 = -focalToCenter.x * focalToCenter.x - focalToCenter.y * focalToCenter.y + rd * rd;\n    float inverse_2_fmp2_m_radius2 = 1.0 / (2.0 * fmp2_m_radius2);\n    float det = b * b - 4.0 * fmp2_m_radius2 * ((focalRadius * focalRadius) - dot(coord, coord));\n    vec4 result = vec4(0.0);\n    if (det >= 0.0) {\n        float detSqrt = sqrt(det);\n        float w = max((-b - detSqrt) * inverse_2_fmp2_m_radius2, (-b + detSqrt) * inverse_2_fmp2_m_radius2);\n        if (focalRadius + w * (centerRadius - focalRadius) >= 0.0)\n            result = texture(gradTab, vec2(w, 0.5)) * opacity;\n    }\n    fragColor = result;\n}\n"
                           ,puVar5,(long)param_1 + 0x5c);
      if (cVar2 != '\0') {
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x5c),0x92e1,"opacity");
        *(undefined4 *)((long)param_1 + 100) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x5c),0x92e1,"focalToCenter");
        *(undefined4 *)(param_1 + 0xd) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x5c),0x92e1,"centerRadius");
        *(undefined4 *)((long)param_1 + 0x6c) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x5c),0x92e1,"focalRadius");
        *(undefined4 *)(param_1 + 0xe) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x5c),0x92e1,"translationPoint");
        *(undefined4 *)((long)param_1 + 0x74) = uVar3;
        goto LAB_0011cb70;
      }
      pcVar4 = "NVPR: Failed to create shader pipeline for radial gradient";
    }
    else {
      cVar2 = FUN_0011bc74(*param_1,
                           "#version 310 es\nprecision highp float;\n#define INVERSE_2PI 0.1591549430918953358\nuniform sampler2D gradTab;\nuniform float opacity;\nuniform float angle;\nuniform vec2 translationPoint;\nlayout(location = 0) in vec2 uv;\nout vec4 fragColor;\nvoid main() {\n    vec2 coord = uv - translationPoint;\n    float t;\n    if (abs(coord.y) == abs(coord.x))\n        t = (atan(-coord.y + 0.002, coord.x) + angle) * INVERSE_2PI;\n    else\n        t = (atan(-coord.y, coord.x) + angle) * INVERSE_2PI;\n    fragColor = texture(gradTab, vec2(t - floor(t), 0.5)) * opacity;\n}\n"
                           ,puVar5,(long)param_1 + 0x84);
      if (cVar2 != '\0') {
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x84),0x92e1,"opacity");
        *(undefined4 *)((long)param_1 + 0x8c) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x84),0x92e1,"angle");
        *(undefined4 *)(param_1 + 0x12) = uVar3;
        uVar3 = QOpenGLExtraFunctions::glGetProgramResourceLocation
                          (this,*(uint *)((long)param_1 + 0x84),0x92e1,"translationPoint");
        *(undefined4 *)((long)param_1 + 0x94) = uVar3;
        goto LAB_0011cb70;
      }
      pcVar4 = "NVPR: Failed to create shader pipeline for conical gradient";
    }
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    puVar5 = (undefined8 *)0x0;
    QMessageLogger::warning(local_20,pcVar4);
  }
  else {
LAB_0011cb70:
    (**(code **)(*(long *)this + 0x830))(*(undefined4 *)(param_1 + lVar1 * 5 + 1));
  }
  return puVar5;
}

