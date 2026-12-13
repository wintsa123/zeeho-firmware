// 功能：功能未能确认；函数体调用了 FUN_0014c95c、FUN_00134fc0。
// rea decompile_all
// name: QQuickParticlesModule::defineModule
// address: 0x1337f4
// body: available
// range: 0x1337f4-0x133b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticlesModule::defineModule() */

void QQuickParticlesModule::defineModule(void)

{
  undefined *local_8;
  
  FUN_0014c95c();
  FUN_00134fc0("QtQuick.Particles",2,0,"ParticleSystem");
  FUN_0013528c("QtQuick.Particles",2,0,"ParticleGroup");
  FUN_00135558("QtQuick.Particles",2,0,"ImageParticle");
  FUN_00135824("QtQuick.Particles",2,0,"CustomParticle");
  FUN_00139ad4("QtQuick.Particles",2,0,"ItemParticle");
  FUN_00135af0("QtQuick.Particles",2,0,"Emitter");
  FUN_00135dbc("QtQuick.Particles",2,0,"TrailEmitter");
  FUN_00136088("QtQuick.Particles",2,0,"EllipseShape");
  FUN_0013634c("QtQuick.Particles",2,0,"RectangleShape");
  FUN_00136610("QtQuick.Particles",2,0,"LineShape");
  FUN_001368d4("QtQuick.Particles",2,0,"MaskShape");
  FUN_00136b98("QtQuick.Particles",2,0,"PointDirection");
  FUN_00136e5c("QtQuick.Particles",2,0,"AngleDirection");
  FUN_00137120("QtQuick.Particles",2,0,"TargetDirection");
  FUN_001373e4("QtQuick.Particles",2,0,"CumulativeDirection");
  FUN_001376a8("QtQuick.Particles",2,0,"Affector");
  FUN_00137974("QtQuick.Particles",2,0,"Wander");
  FUN_00137c40("QtQuick.Particles",2,0,"Friction");
  FUN_00137f0c("QtQuick.Particles",2,0,"Attractor");
  FUN_001381d8("QtQuick.Particles",2,0,"Gravity");
  FUN_001384a4("QtQuick.Particles",2,0,&DAT_00152fd7);
  FUN_00138770("QtQuick.Particles",2,0,"SpriteGoal");
  FUN_00138a3c("QtQuick.Particles",2,0,"GroupGoal");
  FUN_00138d08("QtQuick.Particles",2,0,"Turbulence");
  local_8 = &DAT_00152cc8;
  FUN_00138fd4("QtQuick.Particles",2,0,"ParticleAffector",&local_8);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00152d50;
  FUN_00139298("QtQuick.Particles",2,0,"ParticlePainter",&local_8);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00152dd8;
  FUN_0013955c("QtQuick.Particles",2,0,"ParticleExtruder",&local_8);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00152e60;
  FUN_00139818("QtQuick.Particles",2,0,"NullVector",&local_8);
  FUN_001221cc(&local_8);
  return;
}

