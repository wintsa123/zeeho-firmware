// 功能：功能未能确认；可见对 __logl_finite、__j0l_finite 的调用。
// rea decompile_all
// name: __y0l_finite
// address: 0x10fda0
// body: available
// range: 0x10fda0-0x11104f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __y0l_finite(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_20 [2];
  undefined8 local_10 [2];
  
  iVar1 = FUN_00157200(param_1,0xffffffffffffffff);
  if ((iVar1 == 0) && (iVar1 = FUN_00155b90(param_1,0xffffffffffffffff), iVar1 < 1)) {
    iVar1 = FUN_00155cd8(param_1,0);
    if (iVar1 < 1) {
      iVar1 = FUN_00155cd8(param_1,0);
      if (-1 < iVar1) {
        auVar10 = FUN_00156600(param_1,0);
        return auVar10;
      }
      uVar7 = FUN_00155e20(param_1,0);
      auVar10 = FUN_001550b0(0,uVar7);
    }
    else {
      iVar1 = FUN_00155cd8(param_1,0);
      if (iVar1 < 1) {
        uVar7 = __logl_finite(param_1);
        uVar7 = FUN_00155e20(uVar7,0x2a53f84eafa3ea6a);
        auVar10 = FUN_00156600(uVar7,0xe88809f3963df7d0);
      }
      else {
        iVar1 = FUN_00155cd8(param_1,0);
        if (iVar1 < 1) {
          uVar6 = FUN_00155e20(param_1,param_1);
          ppuVar3 = (undefined **)&DAT_001af0d0;
          uVar7 = _DAT_001af0e0;
          do {
            uVar7 = FUN_00155e20(uVar7,uVar6);
            ppuVar4 = ppuVar3 + -2;
            uVar7 = FUN_00154488(uVar7,*ppuVar3);
            ppuVar3 = ppuVar4;
          } while (ppuVar4 != &PTR_LOOP_001af060);
          uVar8 = FUN_00154488(uVar6,_DAT_001af160);
          puVar5 = (undefined8 *)&DAT_001af150;
          do {
            uVar8 = FUN_00155e20(uVar8,uVar6);
            puVar2 = puVar5 + -2;
            uVar8 = FUN_00154488(uVar8,*puVar5);
            puVar5 = puVar2;
          } while (puVar2 != (undefined8 *)&DAT_001af0e0);
          uVar7 = FUN_001550b0(uVar7,uVar8);
          uVar6 = __logl_finite(param_1);
          uVar8 = __j0l_finite(param_1);
          uVar6 = FUN_00155e20(uVar6,0x2a53f84eafa3ea6a);
          uVar6 = FUN_00155e20(uVar6,uVar8);
          auVar10 = FUN_00154488(uVar6,uVar7);
          return auVar10;
        }
        sincosl(param_1,local_10,local_20);
        uVar6 = local_10[0];
        uVar7 = local_20[0];
        local_50 = FUN_00156600(local_10[0],local_20[0]);
        local_60 = FUN_00154488(uVar6,uVar7);
        iVar1 = FUN_00155cd8(param_1,0xffffffffffffffff);
        if (iVar1 < 1) {
          FUN_00154488(param_1,param_1);
          uVar7 = cosl();
          uVar6 = FUN_00155e20(local_10[0],local_20[0]);
          iVar1 = FUN_00155cd8(uVar6,0);
          if (iVar1 < 0) {
            local_60 = FUN_001550b0(uVar7,local_50);
          }
          else {
            local_50 = FUN_001550b0(uVar7,local_60);
          }
        }
        iVar1 = FUN_00155b90(param_1,0);
        if (iVar1 < 1) {
          uVar7 = FUN_001550b0(0,param_1);
          uVar6 = FUN_00155e20(uVar7,uVar7);
          iVar1 = FUN_00155cd8(uVar7,0);
          if (iVar1 < 1) {
            iVar1 = FUN_00155cd8(uVar7,0);
            if (iVar1 < 1) {
              iVar1 = FUN_00155cd8(uVar7,0);
              if (iVar1 < 1) {
                puVar5 = (undefined8 *)&UNK_0015dbb0;
                uVar9 = 0x24731265c61eea89;
                uVar8 = 0x752ab84d8c5ee958;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015db20) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015dc50;
                uVar9 = FUN_00154488(uVar6,0x8b34fb0873301481);
                uVar11 = 0xe82a619a31acf22;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015dbc0) break;
                  uVar11 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015dd00;
                uVar8 = 0xdbbc137306aa61db;
                local_70 = 0xaec90c8cf6da3ea4;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,local_70);
                  if (puVar5 == (undefined8 *)&UNK_0015dc60) break;
                  local_70 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015dda0;
                uVar9 = FUN_00154488(uVar6,0xb54ab15e64a54fcd);
                uVar11 = 0xafc302fa584f93db;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015dd10) break;
                  uVar11 = *puVar5;
                }
              }
              else {
                uVar8 = 0xcfcb70d2441c7778;
                puVar5 = (undefined8 *)&UNK_0015de50;
                local_70 = 0x55079e8761d1ec50;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,local_70);
                  if (puVar5 == (undefined8 *)&UNK_0015ddb0) break;
                  local_70 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015df00;
                uVar9 = FUN_00154488(uVar6,0xc509233213535509);
                local_80 = 0x60c5355370ebce9f;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,local_80);
                  if (puVar5 == (undefined8 *)&UNK_0015de60) break;
                  local_80 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015dfc0;
                uVar9 = 0x3395f05cffe30b0f;
                uVar8 = 0xf94414753dae1e57;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015df10) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e080;
                uVar9 = FUN_00154488(uVar6,0x695cd7429f89d44b);
                uVar11 = 0x7f6eaef80d6d1c56;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015dfd0) break;
                  uVar11 = *puVar5;
                }
              }
            }
            else {
              iVar1 = FUN_00155cd8(uVar7,0);
              if (iVar1 < 1) {
                uVar8 = 0xd039ff0d4d676cf3;
                puVar5 = (undefined8 *)&UNK_0015e130;
                local_70 = 0x117121ecf450e047;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,local_70);
                  if (puVar5 == (undefined8 *)&UNK_0015e090) break;
                  local_70 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e1d0;
                uVar9 = FUN_00154488(uVar6,0x584260d256fd679e);
                uVar11 = 0xf91dfbc1793d3a87;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015e140) break;
                  uVar11 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015e280;
                uVar8 = 0x758d0a4cd2560504;
                local_70 = 0xc81ec358c184db40;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,local_70);
                  if (puVar5 == (undefined8 *)&UNK_0015e1e0) break;
                  local_70 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e330;
                uVar9 = FUN_00154488(uVar6,0xb085c229389fcfc7);
                local_80 = 0x6722ae3a99f5c065;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,local_80);
                  if (puVar5 == (undefined8 *)&UNK_0015e290) break;
                  local_80 = *puVar5;
                }
              }
              else {
                puVar5 = (undefined8 *)&UNK_0015e3d0;
                uVar9 = 0x44cffe4977afd806;
                uVar8 = 0x2129fa86a548c67a;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015e340) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e470;
                uVar9 = FUN_00154488(uVar6,0x22b18d6d07490811);
                uVar11 = 0x566e8300489f2874;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015e3e0) break;
                  uVar11 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015e520;
                uVar8 = 0xb02ae12bc66cb371;
                local_70 = 0x9db8650eaf43253c;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,local_70);
                  if (puVar5 == (undefined8 *)&UNK_0015e480) break;
                  local_70 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e5c0;
                uVar9 = FUN_00154488(uVar6,0xb49e925e37b50f95);
                uVar11 = 0x924d1d13d7efe395;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015e530) break;
                  uVar11 = *puVar5;
                }
              }
            }
          }
          else {
            iVar1 = FUN_00155cd8(uVar7,0);
            if (iVar1 < 1) {
              iVar1 = FUN_00155cd8(uVar7,0);
              if (iVar1 < 1) {
                puVar5 = (undefined8 *)&UNK_0015e660;
                uVar9 = 0x9e03f9c2121a3180;
                uVar8 = 0x4980f53ccdd5abd;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015e5d0) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e700;
                uVar9 = FUN_00154488(uVar6,0xbf5924978c35335a);
                uVar11 = 0x55b3ca85cf937011;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015e670) break;
                  uVar11 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015e7b0;
                uVar8 = 0x80fd4e6f591ce29c;
                local_70 = 0xe1dc832a21684d3c;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,local_70);
                  if (puVar5 == (undefined8 *)&UNK_0015e710) break;
                  local_70 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e850;
                uVar9 = FUN_00154488(uVar6,0xa672fa17c0b5eecb);
                uVar11 = 0xf59116b53a0a012c;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015e7c0) break;
                  uVar11 = *puVar5;
                }
              }
              else {
                puVar5 = (undefined8 *)&UNK_0015e8f0;
                uVar9 = 0x5930f4478f8f1044;
                uVar8 = 0xdc58bfc0cce431c4;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015e860) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015e980;
                uVar9 = FUN_00154488(uVar6,0xef4def17687443de);
                uVar11 = 0xc89cf9d10cce041a;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015e900) break;
                  uVar11 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015ea20;
                uVar9 = 0x7ab2f19e21aac665;
                uVar8 = 0xb48373d372135098;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015e990) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015eac0;
                uVar9 = FUN_00154488(uVar6,0xaad57cac36956614);
                uVar11 = 0x3f7b4260f84ffbb1;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015ea30) break;
                  uVar11 = *puVar5;
                }
              }
            }
            else {
              iVar1 = FUN_00155cd8(uVar7,0);
              if (iVar1 < 1) {
                puVar5 = (undefined8 *)&UNK_0015eb60;
                uVar9 = 0xc8c516066c54c2fb;
                uVar8 = 0x60713f112c6ec9db;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015ead0) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015ebf0;
                uVar9 = FUN_00154488(uVar6,0x573c0ba244cba4e4);
                uVar11 = 0x9eff508f98948605;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015eb70) break;
                  uVar11 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015ec90;
                uVar9 = 0x34219af8c3565a0e;
                uVar8 = 0xd939480bd1b8078e;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015ec00) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015ed20;
                uVar9 = FUN_00154488(uVar6,0xee5e317e956b2128);
                uVar11 = 0x15fff3921f1052c4;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015eca0) break;
                  uVar11 = *puVar5;
                }
              }
              else {
                puVar5 = (undefined8 *)&UNK_0015edb0;
                uVar9 = 0x2079e40c0919ea2c;
                uVar8 = 0xa309e12918358ad3;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015ed30) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015ee40;
                uVar9 = FUN_00154488(uVar6,0x6a982fee7b955dc7);
                uVar11 = 0xd000053eb4120e3e;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015edc0) break;
                  uVar11 = *puVar5;
                }
                local_90 = FUN_001550b0(uVar8,uVar9);
                puVar5 = (undefined8 *)&UNK_0015eee0;
                uVar9 = 0x7b32172814c2ccaa;
                uVar8 = 0xb5572c8966c8e095;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar8 = FUN_00155e20(uVar6,uVar8);
                  uVar8 = FUN_00154488(uVar8,uVar9);
                  if (puVar5 == (undefined8 *)&UNK_0015ee50) break;
                  uVar9 = *puVar5;
                }
                puVar5 = (undefined8 *)&UNK_0015ef70;
                uVar9 = FUN_00154488(uVar6,0x78ccd775073600b7);
                uVar11 = 0xebea4b9567c1a55c;
                while( true ) {
                  puVar5 = puVar5 + -2;
                  uVar9 = FUN_00155e20(uVar6,uVar9);
                  uVar9 = FUN_00154488(uVar9,uVar11);
                  if (puVar5 == (undefined8 *)&UNK_0015eef0) break;
                  uVar11 = *puVar5;
                }
              }
            }
          }
          uVar8 = FUN_001550b0(uVar8,uVar9);
          uVar9 = FUN_00155e20(local_90,uVar6);
          uVar6 = FUN_00155e20(uVar7,uVar6);
          uVar6 = FUN_00155e20(uVar6,uVar8);
          uVar8 = __sqrtl_finite(param_1);
          uVar7 = FUN_00155e20(uVar7,0);
          uVar7 = FUN_00156600(uVar6,uVar7);
          uVar7 = FUN_00155e20(uVar7,local_60);
          uVar6 = FUN_00154488(uVar9,0);
          uVar6 = FUN_00155e20(uVar6,local_50);
          uVar7 = FUN_00154488(uVar7,uVar6);
          uVar7 = FUN_00155e20(uVar7,0xd11ae3a914fed7fe);
          auVar10 = FUN_001550b0(uVar7,uVar8);
        }
        else {
          uVar7 = __sqrtl_finite(param_1);
          uVar6 = FUN_00155e20(local_50,0xd11ae3a914fed7fe);
          auVar10 = FUN_001550b0(uVar6,uVar7);
        }
      }
    }
  }
  else {
    iVar1 = FUN_00155a80(param_1,param_1);
    auVar10 = ZEXT816(0);
    if (iVar1 != 0) {
      auVar10 = FUN_00154488(param_1,param_1);
    }
  }
  return auVar10;
}

