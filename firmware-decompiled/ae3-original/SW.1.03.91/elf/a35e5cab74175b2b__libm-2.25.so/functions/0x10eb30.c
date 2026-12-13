// 功能：功能未能确认；可见对 sincosl、cosl 的调用。
// rea decompile_all
// name: __j0l_finite
// address: 0x10eb30
// body: available
// range: 0x10eb30-0x10fd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __j0l_finite(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_20 [2];
  undefined8 local_10 [2];
  
  iVar1 = FUN_00157200(param_1,0xffffffffffffffff);
  if ((iVar1 == 0) && (iVar1 = FUN_00155b90(param_1,0xffffffffffffffff), iVar1 < 1)) {
    iVar1 = FUN_00155a80(param_1,0);
    auVar7 = ZEXT816(0x3fff000000000000) << 0x40;
    if (iVar1 != 0) {
      iVar1 = FUN_00155cd8(param_1,0);
      if (iVar1 < 1) {
        iVar1 = FUN_00155cd8(param_1,0);
        auVar7 = ZEXT816(0x3fff000000000000) << 0x40;
        if (-1 < iVar1) {
          uVar3 = FUN_00155e20(param_1,param_1);
          uVar4 = FUN_00155e20(uVar3,uVar3);
          puVar2 = (undefined8 *)&UNK_0015daa0;
          local_40 = 0xb01e8e19d1d257bb;
          uVar5 = 0x8e6c7ed34fc729b;
          while( true ) {
            puVar2 = puVar2 + -2;
            uVar5 = FUN_00155e20(uVar5,uVar3);
            uVar5 = FUN_00154488(uVar5,local_40);
            if (puVar2 == (undefined8 *)&DAT_0015da40) break;
            local_40 = *puVar2;
          }
          puVar2 = (undefined8 *)&UNK_0015db10;
          uVar4 = FUN_00155e20(uVar4,uVar5);
          uVar5 = FUN_00154488(uVar3,0xd2922390fcc77db6);
          local_40 = 0x9a6abfca73b95938;
          while( true ) {
            puVar2 = puVar2 + -2;
            uVar5 = FUN_00155e20(uVar5,uVar3);
            uVar5 = FUN_00154488(uVar5,local_40);
            if (puVar2 == (undefined8 *)&UNK_0015dab0) break;
            local_40 = *puVar2;
          }
          uVar4 = FUN_001550b0(uVar4,uVar5);
          uVar3 = FUN_00155e20(uVar3,0);
          uVar3 = FUN_00156600(uVar4,uVar3);
          auVar7 = FUN_00154488(uVar3,0);
        }
      }
      else {
        sincosl(param_1,local_10,local_20);
        uVar4 = local_10[0];
        uVar3 = local_20[0];
        local_60 = FUN_00156600(local_10[0],local_20[0]);
        local_50 = FUN_00154488(uVar4,uVar3);
        iVar1 = FUN_00155cd8(param_1,0xffffffffffffffff);
        if (iVar1 < 1) {
          FUN_00154488(param_1,param_1);
          uVar3 = cosl();
          uVar4 = FUN_00155e20(local_10[0],local_20[0]);
          iVar1 = FUN_00155cd8(uVar4,0);
          if (iVar1 < 0) {
            local_50 = FUN_001550b0(uVar3,local_60);
          }
          else {
            local_60 = FUN_001550b0(uVar3,local_50);
          }
        }
        iVar1 = FUN_00155b90(param_1,0);
        if (iVar1 < 1) {
          uVar3 = FUN_001550b0(0,param_1);
          uVar4 = FUN_00155e20(uVar3,uVar3);
          iVar1 = FUN_00155cd8(uVar3,0);
          if (iVar1 < 1) {
            iVar1 = FUN_00155cd8(uVar3,0);
            if (iVar1 < 1) {
              iVar1 = FUN_00155cd8(uVar3,0);
              if (iVar1 < 1) {
                uVar5 = 0x752ab84d8c5ee958;
                puVar2 = (undefined8 *)&UNK_0015dbb0;
                local_70 = 0x24731265c61eea89;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015db20) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015dc50;
                uVar6 = FUN_00154488(uVar4,0x8b34fb0873301481);
                local_80 = 0xe82a619a31acf22;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015dbc0) break;
                  local_80 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015dd00;
                uVar5 = 0xdbbc137306aa61db;
                local_70 = 0xaec90c8cf6da3ea4;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015dc60) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015dda0;
                uVar6 = FUN_00154488(uVar4,0xb54ab15e64a54fcd);
                local_80 = 0xafc302fa584f93db;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015dd10) break;
                  local_80 = *puVar2;
                }
              }
              else {
                uVar5 = 0xcfcb70d2441c7778;
                puVar2 = (undefined8 *)&UNK_0015de50;
                local_70 = 0x55079e8761d1ec50;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015ddb0) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015df00;
                uVar6 = FUN_00154488(uVar4,0xc509233213535509);
                local_80 = 0x60c5355370ebce9f;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015de60) break;
                  local_80 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015dfc0;
                uVar5 = 0xf94414753dae1e57;
                local_70 = 0x3395f05cffe30b0f;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015df10) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e080;
                uVar6 = FUN_00154488(uVar4,0x695cd7429f89d44b);
                local_80 = 0x7f6eaef80d6d1c56;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015dfd0) break;
                  local_80 = *puVar2;
                }
              }
            }
            else {
              iVar1 = FUN_00155cd8(uVar3,0);
              if (iVar1 < 1) {
                uVar5 = 0xd039ff0d4d676cf3;
                puVar2 = (undefined8 *)&UNK_0015e130;
                local_70 = 0x117121ecf450e047;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e090) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e1d0;
                uVar6 = FUN_00154488(uVar4,0x584260d256fd679e);
                local_80 = 0xf91dfbc1793d3a87;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015e140) break;
                  local_80 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015e280;
                uVar5 = 0x758d0a4cd2560504;
                local_70 = 0xc81ec358c184db40;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e1e0) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e330;
                uVar6 = FUN_00154488(uVar4,0xb085c229389fcfc7);
                local_80 = 0x6722ae3a99f5c065;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015e290) break;
                  local_80 = *puVar2;
                }
              }
              else {
                uVar5 = 0x2129fa86a548c67a;
                puVar2 = (undefined8 *)&UNK_0015e3d0;
                local_70 = 0x44cffe4977afd806;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e340) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e470;
                uVar6 = FUN_00154488(uVar4,0x22b18d6d07490811);
                local_80 = 0x566e8300489f2874;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015e3e0) break;
                  local_80 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015e520;
                uVar5 = 0xb02ae12bc66cb371;
                local_70 = 0x9db8650eaf43253c;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e480) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e5c0;
                uVar6 = FUN_00154488(uVar4,0xb49e925e37b50f95);
                local_80 = 0x924d1d13d7efe395;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015e530) break;
                  local_80 = *puVar2;
                }
              }
            }
          }
          else {
            iVar1 = FUN_00155cd8(uVar3,0);
            if (iVar1 < 1) {
              iVar1 = FUN_00155cd8(uVar3,0);
              if (iVar1 < 1) {
                uVar5 = 0x4980f53ccdd5abd;
                puVar2 = (undefined8 *)&UNK_0015e660;
                local_70 = 0x9e03f9c2121a3180;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e5d0) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e700;
                uVar6 = FUN_00154488(uVar4,0xbf5924978c35335a);
                local_80 = 0x55b3ca85cf937011;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015e670) break;
                  local_80 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015e7b0;
                uVar5 = 0x80fd4e6f591ce29c;
                local_70 = 0xe1dc832a21684d3c;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e710) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e850;
                uVar6 = FUN_00154488(uVar4,0xa672fa17c0b5eecb);
                local_80 = 0xf59116b53a0a012c;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015e7c0) break;
                  local_80 = *puVar2;
                }
              }
              else {
                uVar5 = 0xdc58bfc0cce431c4;
                puVar2 = (undefined8 *)&UNK_0015e8f0;
                local_70 = 0x5930f4478f8f1044;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e860) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015e980;
                uVar6 = FUN_00154488(uVar4,0xef4def17687443de);
                uVar8 = 0xc89cf9d10cce041a;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,uVar8);
                  if (puVar2 == (undefined8 *)&UNK_0015e900) break;
                  uVar8 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015ea20;
                uVar5 = 0xb48373d372135098;
                local_70 = 0x7ab2f19e21aac665;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015e990) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015eac0;
                uVar6 = FUN_00154488(uVar4,0xaad57cac36956614);
                local_80 = 0x3f7b4260f84ffbb1;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,local_80);
                  if (puVar2 == (undefined8 *)&UNK_0015ea30) break;
                  local_80 = *puVar2;
                }
              }
            }
            else {
              iVar1 = FUN_00155cd8(uVar3,0);
              if (iVar1 < 1) {
                uVar5 = 0x60713f112c6ec9db;
                puVar2 = (undefined8 *)&UNK_0015eb60;
                local_70 = 0xc8c516066c54c2fb;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015ead0) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015ebf0;
                uVar6 = FUN_00154488(uVar4,0x573c0ba244cba4e4);
                uVar8 = 0x9eff508f98948605;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,uVar8);
                  if (puVar2 == (undefined8 *)&UNK_0015eb70) break;
                  uVar8 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015ec90;
                uVar5 = 0xd939480bd1b8078e;
                local_70 = 0x34219af8c3565a0e;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015ec00) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015ed20;
                uVar6 = FUN_00154488(uVar4,0xee5e317e956b2128);
                uVar8 = 0x15fff3921f1052c4;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,uVar8);
                  if (puVar2 == (undefined8 *)&UNK_0015eca0) break;
                  uVar8 = *puVar2;
                }
              }
              else {
                puVar2 = (undefined8 *)&UNK_0015edb0;
                uVar6 = 0x2079e40c0919ea2c;
                uVar5 = 0xa309e12918358ad3;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,uVar6);
                  if (puVar2 == (undefined8 *)&UNK_0015ed30) break;
                  uVar6 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015ee40;
                uVar6 = FUN_00154488(uVar4,0x6a982fee7b955dc7);
                uVar8 = 0xd000053eb4120e3e;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,uVar8);
                  if (puVar2 == (undefined8 *)&UNK_0015edc0) break;
                  uVar8 = *puVar2;
                }
                local_90 = FUN_001550b0(uVar5,uVar6);
                puVar2 = (undefined8 *)&UNK_0015eee0;
                uVar5 = 0xb5572c8966c8e095;
                local_70 = 0x7b32172814c2ccaa;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar5 = FUN_00155e20(uVar4,uVar5);
                  uVar5 = FUN_00154488(uVar5,local_70);
                  if (puVar2 == (undefined8 *)&UNK_0015ee50) break;
                  local_70 = *puVar2;
                }
                puVar2 = (undefined8 *)&UNK_0015ef70;
                uVar6 = FUN_00154488(uVar4,0x78ccd775073600b7);
                uVar8 = 0xebea4b9567c1a55c;
                while( true ) {
                  puVar2 = puVar2 + -2;
                  uVar6 = FUN_00155e20(uVar4,uVar6);
                  uVar6 = FUN_00154488(uVar6,uVar8);
                  if (puVar2 == (undefined8 *)&UNK_0015eef0) break;
                  uVar8 = *puVar2;
                }
              }
            }
          }
          uVar5 = FUN_001550b0(uVar5,uVar6);
          uVar6 = FUN_00155e20(local_90,uVar4);
          uVar4 = FUN_00155e20(uVar3,uVar4);
          uVar4 = FUN_00155e20(uVar4,uVar5);
          uVar5 = __sqrtl_finite(param_1);
          uVar6 = FUN_00154488(uVar6,0);
          uVar6 = FUN_00155e20(uVar6,local_50);
          uVar3 = FUN_00155e20(uVar3,0);
          uVar3 = FUN_00156600(uVar4,uVar3);
          uVar3 = FUN_00155e20(uVar3,local_60);
          uVar3 = FUN_00156600(uVar6,uVar3);
          uVar3 = FUN_00155e20(uVar3,0xd11ae3a914fed7fe);
          auVar7 = FUN_001550b0(uVar3,uVar5);
        }
        else {
          uVar3 = __sqrtl_finite(param_1);
          uVar4 = FUN_00155e20(local_50,0xd11ae3a914fed7fe);
          auVar7 = FUN_001550b0(uVar4,uVar3);
        }
      }
    }
  }
  else {
    iVar1 = FUN_00155a80(param_1,param_1);
    auVar7 = ZEXT816(0);
    if (iVar1 != 0) {
      auVar7 = FUN_00154488(param_1,param_1);
    }
  }
  return auVar7;
}

