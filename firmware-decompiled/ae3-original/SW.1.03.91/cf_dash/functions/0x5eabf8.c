// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_005eabf8
// address: 0x5eabf8
// body: available
// range: 0x5eabf8-0x5ec68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005eafec) */
/* WARNING: Removing unreachable block (ram,0x005eaffc) */
/* WARNING: Removing unreachable block (ram,0x005eafbc) */
/* WARNING: Removing unreachable block (ram,0x005eafcc) */

void FUN_005eabf8(QObject *param_1)

{
  QObject *pQVar1;
  QObject *pQVar2;
  QObject *pQVar3;
  QObject *pQVar4;
  QObject *pQVar5;
  QObject *pQVar6;
  QObject *pQVar7;
  QObject *pQVar8;
  long *plVar9;
  int *piVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  undefined8 uVar14;
  long lVar15;
  QArrayData *pQVar16;
  QObject *pQVar17;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  pQVar17 = param_1 + 0x10;
  *(undefined ***)param_1 = &PTR_LAB_01007950;
                    /* try { // try from 005eac30 to 005eac33 has its CatchHandler @ 005ec77c */
  uVar14 = QString::fromAscii_helper("/car_charge.png",0xf);
  *(undefined8 *)(param_1 + 0x10) = uVar14;
                    /* try { // try from 005eac44 to 005eac47 has its CatchHandler @ 005ec848 */
  uVar14 = QString::fromAscii_helper("/car_off_close.png",0x12);
  *(undefined8 *)(param_1 + 0x18) = uVar14;
                    /* try { // try from 005eac60 to 005eac63 has its CatchHandler @ 005ec83c */
  uVar14 = QString::fromAscii_helper("/car_off_open.png",0x11);
  *(undefined8 *)(param_1 + 0x20) = uVar14;
  pQVar1 = param_1 + 0x28;
                    /* try { // try from 005eac7c to 005eac7f has its CatchHandler @ 005ec814 */
  uVar14 = QString::fromAscii_helper("/car_seat_close.png",0x13);
  *(undefined8 *)(param_1 + 0x28) = uVar14;
  pQVar2 = param_1 + 0x30;
                    /* try { // try from 005eac98 to 005eac9b has its CatchHandler @ 005ec81c */
  uVar14 = QString::fromAscii_helper("/car_seat_open.png",0x12);
  *(undefined8 *)(param_1 + 0x30) = uVar14;
  pQVar3 = param_1 + 0x38;
                    /* try { // try from 005eacb4 to 005eacb7 has its CatchHandler @ 005ec834 */
  uVar14 = QString::fromAscii_helper("/car_side_close.png",0x13);
  *(undefined8 *)(param_1 + 0x38) = uVar14;
  pQVar4 = param_1 + 0x40;
                    /* try { // try from 005eacd0 to 005eacd3 has its CatchHandler @ 005ec828 */
  uVar14 = QString::fromAscii_helper("/car_side_open.png",0x12);
  *(undefined8 *)(param_1 + 0x40) = uVar14;
  pQVar5 = param_1 + 0x48;
                    /* try { // try from 005eacec to 005eacef has its CatchHandler @ 005ec80c */
  uVar14 = QString::fromAscii_helper("/main_car.png",0xd);
  *(undefined8 *)(param_1 + 0x48) = uVar14;
  pQVar6 = param_1 + 0x50;
                    /* try { // try from 005ead08 to 005ead0b has its CatchHandler @ 005ec800 */
  uVar14 = QString::fromAscii_helper("/other.png",10);
  *(undefined8 *)(param_1 + 0x50) = uVar14;
  pQVar7 = param_1 + 0x58;
                    /* try { // try from 005ead24 to 005ead27 has its CatchHandler @ 005ec7f8 */
  uVar14 = QString::fromAscii_helper("/tyre.png",9);
  *(undefined8 *)(param_1 + 0x58) = uVar14;
                    /* try { // try from 005ead38 to 005ead3b has its CatchHandler @ 005ec7ec */
  uVar14 = QString::fromAscii_helper(&DAT_006d9258,0x1b);
  *(undefined8 *)(param_1 + 0x60) = uVar14;
                    /* try { // try from 005ead4c to 005ead4f has its CatchHandler @ 005ec7e0 */
  uVar14 = QString::fromAscii_helper(&DAT_006d9278,0x1a);
  *(undefined8 *)(param_1 + 0x68) = uVar14;
                    /* try { // try from 005ead60 to 005ead63 has its CatchHandler @ 005ec7d4 */
  uVar14 = QString::fromAscii_helper(&DAT_006d9298,0x1a);
  *(undefined8 *)(param_1 + 0x70) = uVar14;
                    /* try { // try from 005ead74 to 005ead77 has its CatchHandler @ 005ec7c8 */
  uVar14 = QString::fromAscii_helper(&DAT_006d92b8,0x1a);
  *(undefined8 *)(param_1 + 0x78) = uVar14;
                    /* try { // try from 005ead88 to 005ead8b has its CatchHandler @ 005ec7bc */
  uVar14 = QString::fromAscii_helper(&DAT_006d92d8,0x1a);
  *(undefined8 *)(param_1 + 0x80) = uVar14;
                    /* try { // try from 005ead9c to 005ead9f has its CatchHandler @ 005ec7b0 */
  uVar14 = QString::fromAscii_helper(&DAT_006d92f8,0x18);
  *(undefined8 *)(param_1 + 0x88) = uVar14;
  pQVar8 = param_1 + 0x90;
                    /* try { // try from 005eadb8 to 005eadbb has its CatchHandler @ 005ec7a8 */
  uVar14 = QString::fromAscii_helper("nfc.png",7);
  *(undefined8 *)(param_1 + 0x90) = uVar14;
  *(undefined8 *)(param_1 + 0x98) = 0;
                    /* try { // try from 005eadc4 to 005eadc7 has its CatchHandler @ 005ec774 */
  mmi::system::defaultSystemManager();
                    /* try { // try from 005eaddc to 005eaddf has its CatchHandler @ 005ec690 */
  (**(code **)(*local_20 + 0x48))(&local_10,local_20);
  if (local_10 == (long *)0x0) goto LAB_005eaf40;
                    /* try { // try from 005eadf0 to 005ec5c3 has its CatchHandler @ 005ec788 */
  cVar12 = (**(code **)(*local_10 + 0x40))();
  if (cVar12 == '\x05') {
    QString::fromUtf8_helper("/ae2_car/car_charge.png",0x17);
    pQVar16 = *(QArrayData **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = local_180;
    if (*(int *)pQVar16 == 0) {
LAB_005eb748:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005eb748;
    }
    QString::fromUtf8_helper("/ae2_car/car_off_close.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = local_178;
    if (*(int *)pQVar16 == 0) {
LAB_005ebad4:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebad4;
    }
    QString::fromUtf8_helper("/ae2_car/car_off_open.png",0x19);
    pQVar16 = *(QArrayData **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = local_170;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb24:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb24;
    }
    QString::fromUtf8_helper("/ae2_car/car_seat_close.png",0x1b);
    pQVar16 = *(QArrayData **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = local_168;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb10:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb10;
    }
    QString::fromUtf8_helper("/ae2_car/car_seat_open.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = local_160;
    if (*(int *)pQVar16 == 0) {
LAB_005ebafc:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebafc;
    }
    QString::fromUtf8_helper("/ae2_car/car_side_close.png",0x1b);
    pQVar16 = *(QArrayData **)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = local_158;
    if (*(int *)pQVar16 == 0) {
LAB_005ebae8:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebae8;
    }
    QString::fromUtf8_helper("/ae2_car/car_side_open.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = local_150;
    if (*(int *)pQVar16 == 0) {
LAB_005ebac0:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebac0;
    }
    QString::fromUtf8_helper("/ae2_car/main_car.png",0x15);
    pQVar16 = *(QArrayData **)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = local_148;
    if (*(int *)pQVar16 == 0) {
LAB_005ebaac:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebaac;
    }
    QString::fromUtf8_helper("/ae2_car/other.png",0x12);
    pQVar16 = *(QArrayData **)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = local_140;
    if (*(int *)pQVar16 == 0) {
LAB_005eba98:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005eba98;
    }
    QString::fromUtf8_helper("/ae2_car/tyre.png",0x11);
    pQVar16 = *(QArrayData **)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = local_138;
    if (*(int *)pQVar16 == 0) {
LAB_005eba84:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005eba84;
    }
    QString::fromUtf8_helper("/ae2_car/nfc.png",0x10);
    pQVar16 = *(QArrayData **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = local_130;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb38:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb38;
    }
    *(undefined8 *)(param_1 + 0x98) = 5;
    goto LAB_005eaf40;
  }
  cVar12 = (**(code **)(*local_10 + 0x40))(local_10);
  if (cVar12 == '\a') {
    QString::fromUtf8_helper("/ae4_car/car_charge.png",0x17);
    pQVar16 = *(QArrayData **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = local_128;
    if (*(int *)pQVar16 == 0) {
LAB_005ebc14:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebc14;
    }
    QString::fromUtf8_helper("/ae4_car/car_off_close.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = local_120;
    if (*(int *)pQVar16 == 0) {
LAB_005ebc00:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebc00;
    }
    QString::fromUtf8_helper("/ae4_car/car_off_open.png",0x19);
    pQVar16 = *(QArrayData **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = local_118;
    if (*(int *)pQVar16 == 0) {
LAB_005ebbec:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebbec;
    }
    QString::fromUtf8_helper("/ae4_car/car_seat_close.png",0x1b);
    pQVar16 = *(QArrayData **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = local_110;
    if (*(int *)pQVar16 == 0) {
LAB_005ebbd8:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebbd8;
    }
    QString::fromUtf8_helper("/ae4_car/car_seat_open.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = local_108;
    if (*(int *)pQVar16 == 0) {
LAB_005ebbc4:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebbc4;
    }
    QString::fromUtf8_helper("/ae4_car/car_side_close.png",0x1b);
    pQVar16 = *(QArrayData **)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = local_100;
    if (*(int *)pQVar16 == 0) {
LAB_005ebbb0:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebbb0;
    }
    QString::fromUtf8_helper("/ae4_car/car_side_open.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = local_f8;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb9c:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb9c;
    }
    QString::fromUtf8_helper("/ae4_car/main_car.png",0x15);
    pQVar16 = *(QArrayData **)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = local_f0;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb88:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb88;
    }
    QString::fromUtf8_helper("/ae4_car/other.png",0x12);
    pQVar16 = *(QArrayData **)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = local_e8;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb74:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb74;
    }
    QString::fromUtf8_helper("/ae4_car/tyre.png",0x11);
    pQVar16 = *(QArrayData **)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = local_e0;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb60:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb60;
    }
    QString::fromUtf8_helper("/ae4_car/nfc.png",0x10);
    pQVar16 = *(QArrayData **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = local_d8;
    if (*(int *)pQVar16 == 0) {
LAB_005ebb4c:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebb4c;
    }
    *(undefined8 *)(param_1 + 0x98) = 0x100000005;
    goto LAB_005eaf40;
  }
  cVar12 = (**(code **)(*local_10 + 0x40))(local_10);
  if (cVar12 == '\x06') {
    QString::fromUtf8_helper("/ae1_car/car_charge.png",0x17);
    pQVar16 = *(QArrayData **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = local_d0;
    if (*(int *)pQVar16 == 0) {
LAB_005ebca8:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ebca8;
    }
    QString::fromUtf8_helper("/ae1_car/car_off_close.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = local_c8;
    if (*(int *)pQVar16 == 0) {
LAB_005ec2f8:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec2f8;
    }
    QString::fromUtf8_helper("/ae1_car/car_off_open.png",0x19);
    pQVar16 = *(QArrayData **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = local_c0;
    if (*(int *)pQVar16 == 0) {
LAB_005ec398:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec398;
    }
    QString::fromUtf8_helper("/ae1_car/car_seat_close.png",0x1b);
    pQVar16 = *(QArrayData **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = local_b8;
    if (*(int *)pQVar16 == 0) {
LAB_005ec384:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec384;
    }
    QString::fromUtf8_helper("/ae1_car/car_seat_open.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = local_b0;
    if (*(int *)pQVar16 == 0) {
LAB_005ec370:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec370;
    }
    QString::fromUtf8_helper("/ae1_car/car_side_close.png",0x1b);
    pQVar16 = *(QArrayData **)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = local_a8;
    if (*(int *)pQVar16 == 0) {
LAB_005ec35c:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec35c;
    }
    QString::fromUtf8_helper("/ae1_car/car_side_open.png",0x1a);
    pQVar16 = *(QArrayData **)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = local_a0;
    if (*(int *)pQVar16 == 0) {
LAB_005ec348:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec348;
    }
    QString::fromUtf8_helper("/ae1_car/main_car.png",0x15);
    pQVar16 = *(QArrayData **)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = local_98;
    if (*(int *)pQVar16 == 0) {
LAB_005ec334:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec334;
    }
    QString::fromUtf8_helper("/ae1_car/other.png",0x12);
    pQVar16 = *(QArrayData **)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = local_90;
    if (*(int *)pQVar16 == 0) {
LAB_005ec320:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec320;
    }
    QString::fromUtf8_helper("/ae1_car/tyre.png",0x11);
    pQVar16 = *(QArrayData **)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = local_88;
    if (*(int *)pQVar16 == 0) {
LAB_005ec30c:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec30c;
    }
    QString::fromUtf8_helper("/ae1_car/nfc.png",0x10);
    pQVar16 = *(QArrayData **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = local_80;
    if (*(int *)pQVar16 == 0) {
LAB_005ec2e4:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar13 = *(int *)pQVar16;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar11) {
          *(int *)pQVar16 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 + -1 == 0) goto LAB_005ec2e4;
    }
    *(undefined8 *)(param_1 + 0x98) = 0x9fffffff9;
    goto LAB_005eaf40;
  }
  cVar12 = (**(code **)(*local_10 + 0x40))(local_10);
  lVar15 = *local_10;
  if (cVar12 == '\x03') {
    iVar13 = (**(code **)(lVar15 + 0x58))(local_10);
    if (iVar13 == 2) {
      FUN_005e9ef8(pQVar17,"/ae6_car/h_car/car_charge.png");
      FUN_005e9ef8(param_1 + 0x18,"/ae6_car/h_car/car_off_close.png");
      FUN_005e9ef8(param_1 + 0x20,"/ae6_car/h_car/car_off_open.png");
      FUN_005e9ef8(pQVar1,"/ae6_car/h_car/car_seat_close.png");
      FUN_005e9ef8(pQVar2,"/ae6_car/h_car/car_seat_open.png");
      FUN_005e9ef8(pQVar3,"/ae6_car/h_car/car_side_close.png");
      FUN_005e9ef8(pQVar4,"/ae6_car/h_car/car_side_open.png");
      FUN_005e9ef8(pQVar5,"/ae6_car/h_car/main_car.png");
      FUN_005e9ef8(pQVar6,"/ae6_car/h_car/other.png");
      FUN_005e9ef8(pQVar7,"/ae6_car/h_car/tyre.png");
      FUN_005e9ef8(pQVar8,"/ae6_car/h_car/nfc.png");
      goto LAB_005eaf40;
    }
    lVar15 = *local_10;
  }
  cVar12 = (**(code **)(lVar15 + 0x40))(local_10);
  lVar15 = *local_10;
  if (cVar12 == '\x03') {
    iVar13 = (**(code **)(lVar15 + 0x58))(local_10);
    if (iVar13 == 1) {
      FUN_005e9ef8(pQVar17,"/ae6_car/l_car/car_charge.png");
      FUN_005e9ef8(param_1 + 0x18,"/ae6_car/l_car/car_off_close.png");
      FUN_005e9ef8(param_1 + 0x20,"/ae6_car/l_car/car_off_open.png");
      FUN_005e9ef8(pQVar1,"/ae6_car/l_car/car_seat_close.png");
      FUN_005e9ef8(pQVar2,"/ae6_car/l_car/car_seat_open.png");
      FUN_005e9ef8(pQVar3,"/ae6_car/l_car/car_side_close.png");
      FUN_005e9ef8(pQVar4,"/ae6_car/l_car/car_side_open.png");
      FUN_005e9ef8(pQVar5,"/ae6_car/l_car/main_car.png");
      FUN_005e9ef8(pQVar6,"/ae6_car/l_car/other.png");
      FUN_005e9ef8(pQVar7,"/ae6_car/l_car/tyre.png");
      FUN_005e9ef8(pQVar8,"/ae6_car/l_car/nfc.png");
      goto LAB_005eaf40;
    }
    lVar15 = *local_10;
  }
  cVar12 = (**(code **)(lVar15 + 0x40))(local_10);
  lVar15 = *local_10;
  if (cVar12 == '\x03') {
    iVar13 = (**(code **)(lVar15 + 0x58))(local_10);
    if (iVar13 == 0) {
      QString::fromUtf8_helper("/ae6_car/l_car/car_charge.png",0x1d);
      pQVar16 = *(QArrayData **)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = local_78;
      if (*(int *)pQVar16 == 0) {
LAB_005ec67c:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec67c;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/car_off_close.png",0x20);
      pQVar16 = *(QArrayData **)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x18) = local_70;
      if (*(int *)pQVar16 == 0) {
LAB_005ec668:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec668;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/car_off_open.png",0x1f);
      pQVar16 = *(QArrayData **)(param_1 + 0x20);
      *(undefined8 *)(param_1 + 0x20) = local_68;
      if (*(int *)pQVar16 == 0) {
LAB_005ec654:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec654;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/car_seat_close.png",0x21);
      pQVar16 = *(QArrayData **)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = local_60;
      if (*(int *)pQVar16 == 0) {
LAB_005ec640:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec640;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/car_seat_open.png",0x20);
      pQVar16 = *(QArrayData **)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x30) = local_58;
      if (*(int *)pQVar16 == 0) {
LAB_005ec604:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec604;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/car_side_close.png",0x21);
      pQVar16 = *(QArrayData **)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x38) = local_50;
      if (*(int *)pQVar16 == 0) {
LAB_005ec5f0:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec5f0;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/car_side_open.png",0x20);
      pQVar16 = *(QArrayData **)(param_1 + 0x40);
      *(undefined8 *)(param_1 + 0x40) = local_48;
      if (*(int *)pQVar16 == 0) {
LAB_005ec5dc:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec5dc;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/main_car.png",0x1b);
      pQVar16 = *(QArrayData **)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x48) = local_40;
      if (*(int *)pQVar16 == 0) {
LAB_005ec5c8:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec5c8;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/other.png",0x18);
      pQVar16 = *(QArrayData **)(param_1 + 0x50);
      *(undefined8 *)(param_1 + 0x50) = local_38;
      if (*(int *)pQVar16 == 0) {
LAB_005ec62c:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec62c;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/tyre.png",0x17);
      pQVar16 = *(QArrayData **)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x58) = local_30;
      if (*(int *)pQVar16 == 0) {
LAB_005ec618:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 == 0) goto LAB_005ec618;
      }
      QString::fromUtf8_helper("/ae6_car/l_car/nfc.png",0x16);
      pQVar16 = *(QArrayData **)(param_1 + 0x90);
      *(undefined8 *)(param_1 + 0x90) = local_28;
      if (*(int *)pQVar16 != 0) {
        if (*(int *)pQVar16 == -1) goto LAB_005eaf40;
        do {
          iVar13 = *(int *)pQVar16;
          cVar12 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar11) {
            *(int *)pQVar16 = iVar13 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if (iVar13 + -1 != 0) goto LAB_005eaf40;
      }
      QArrayData::deallocate(pQVar16,2,8);
      goto LAB_005eaf40;
    }
    lVar15 = *local_10;
  }
  cVar12 = (**(code **)(lVar15 + 0x40))(local_10);
  lVar15 = *local_10;
  if (cVar12 == '\n') {
    iVar13 = (**(code **)(lVar15 + 8))(local_10);
    if (iVar13 != 6) {
      lVar15 = *local_10;
      goto LAB_005eaec8;
    }
    FUN_005e9ef8(pQVar17,"/ae3i_car/e-light-moto/car_charge.png");
    FUN_005e9ef8(param_1 + 0x18,"/ae3i_car/e-light-moto/car_off_close.png");
    FUN_005e9ef8(param_1 + 0x20,"/ae3i_car/e-light-moto/car_off_open.png");
    FUN_005e9ef8(pQVar1,"/ae3i_car/e-light-moto/car_seat_close.png");
    FUN_005e9ef8(pQVar2,"/ae3i_car/e-light-moto/car_seat_open.png");
    FUN_005e9ef8(pQVar3,"/ae3i_car/e-light-moto/car_side_close.png");
    FUN_005e9ef8(pQVar4,"/ae3i_car/e-light-moto/car_side_open.png");
    FUN_005e9ef8(pQVar5,"/ae3i_car/e-light-moto/main_car.png");
    FUN_005e9ef8(pQVar6,"/ae3i_car/e-light-moto/other.png");
    FUN_005e9ef8(pQVar7,"/ae3i_car/e-light-moto/tyre.png");
    FUN_005e9ef8(pQVar8,"/ae3i_car/e-light-moto/nfc.png");
LAB_005ec16c:
    *(undefined8 *)(param_1 + 0x98) = 0x300000006;
  }
  else {
LAB_005eaec8:
    cVar12 = (**(code **)(lVar15 + 0x40))(local_10);
    lVar15 = *local_10;
    if (cVar12 == '\n') {
      iVar13 = (**(code **)(lVar15 + 8))(local_10);
      if (iVar13 == 5) {
        FUN_005e9ef8(pQVar17,"/ae3i_car/e-bike/car_charge.png");
        FUN_005e9ef8(param_1 + 0x18,"/ae3i_car/e-bike/car_off_close.png");
        FUN_005e9ef8(param_1 + 0x20,"/ae3i_car/e-bike/car_off_open.png");
        FUN_005e9ef8(pQVar1,"/ae3i_car/e-bike/car_seat_close.png");
        FUN_005e9ef8(pQVar2,"/ae3i_car/e-bike/car_seat_open.png");
        FUN_005e9ef8(pQVar3,"/ae3i_car/e-bike/car_side_close.png");
        FUN_005e9ef8(pQVar4,"/ae3i_car/e-bike/car_side_open.png");
        FUN_005e9ef8(pQVar5,"/ae3i_car/e-bike/main_car.png");
        FUN_005e9ef8(pQVar6,"/ae3i_car/e-bike/other.png");
        FUN_005e9ef8(pQVar7,"/ae3i_car/e-bike/tyre.png");
        FUN_005e9ef8(pQVar8,"/ae3i_car/e-bike/nfc.png");
        goto LAB_005ec16c;
      }
      lVar15 = *local_10;
    }
    cVar12 = (**(code **)(lVar15 + 0x40))(local_10);
    lVar15 = *local_10;
    if (cVar12 == '\v') {
      iVar13 = (**(code **)(lVar15 + 8))(local_10);
      if (iVar13 == 6) {
        FUN_005e9ef8(pQVar17,"/ae4i_car/light-e-moto/car_charge.png");
        FUN_005e9ef8(param_1 + 0x18,"/ae4i_car/light-e-moto/car_off_close.png");
        FUN_005e9ef8(param_1 + 0x20,"/ae4i_car/light-e-moto/car_off_open.png");
        FUN_005e9ef8(pQVar1,"/ae4i_car/light-e-moto/car_seat_close.png");
        FUN_005e9ef8(pQVar2,"/ae4i_car/light-e-moto/car_seat_open.png");
        FUN_005e9ef8(pQVar3,"/ae4i_car/light-e-moto/car_side_close.png");
        FUN_005e9ef8(pQVar4,"/ae4i_car/light-e-moto/car_side_open.png");
        FUN_005e9ef8(pQVar5,"/ae4i_car/light-e-moto/main_car.png");
        FUN_005e9ef8(pQVar6,"/ae4i_car/light-e-moto/other.png");
        FUN_005e9ef8(pQVar7,"/ae4i_car/light-e-moto/tyre.png");
        FUN_005e9ef8(pQVar8,"/ae4i_car/light-e-moto/nfc.png");
        goto LAB_005eaf40;
      }
      lVar15 = *local_10;
    }
    cVar12 = (**(code **)(lVar15 + 0x40))(local_10);
    lVar15 = *local_10;
    if (cVar12 == '\v') {
      iVar13 = (**(code **)(lVar15 + 8))(local_10);
      if (iVar13 == 5) {
        FUN_005e9ef8(pQVar17,"/ae4i_car/e-bike/car_charge.png");
        FUN_005e9ef8(param_1 + 0x18,"/ae4i_car/e-bike/car_off_close.png");
        FUN_005e9ef8(param_1 + 0x20,"/ae4i_car/e-bike/car_off_open.png");
        FUN_005e9ef8(pQVar1,"/ae4i_car/e-bike/car_seat_close.png");
        FUN_005e9ef8(pQVar2,"/ae4i_car/e-bike/car_seat_open.png");
        FUN_005e9ef8(pQVar3,"/ae4i_car/e-bike/car_side_close.png");
        FUN_005e9ef8(pQVar4,"/ae4i_car/e-bike/car_side_open.png");
        FUN_005e9ef8(pQVar5,"/ae4i_car/e-bike/main_car.png");
        FUN_005e9ef8(pQVar6,"/ae4i_car/e-bike/other.png");
        FUN_005e9ef8(pQVar7,"/ae4i_car/e-bike/tyre.png");
        FUN_005e9ef8(pQVar8,"/ae4i_car/e-bike/nfc.png");
        goto LAB_005eaf40;
      }
      lVar15 = *local_10;
    }
    cVar12 = (**(code **)(lVar15 + 0x40))(local_10);
    if ((cVar12 == '\a') && (iVar13 = (**(code **)(*local_10 + 0x58))(local_10), iVar13 == 1)) {
      FUN_005e9ef8(pQVar17,"/ae4seplus_car/car_charge.png");
      FUN_005e9ef8(param_1 + 0x18,"/ae4seplus_car/car_off_close.png");
      FUN_005e9ef8(param_1 + 0x20,"/ae4seplus_car/car_off_open.png");
      FUN_005e9ef8(pQVar1,"/ae4seplus_car/car_seat_close.png");
      FUN_005e9ef8(pQVar2,"/ae4seplus_car/car_seat_open.png");
      FUN_005e9ef8(pQVar3,"/ae4seplus_car/car_side_close.png");
      FUN_005e9ef8(pQVar4,"/ae4seplus_car/car_side_open.png");
      FUN_005e9ef8(pQVar5,"/ae4seplus_car/main_car.png");
      FUN_005e9ef8(pQVar6,"/ae4seplus_car/other.png");
      FUN_005e9ef8(pQVar7,"/ae4seplus_car/tyre.png");
      FUN_005e9ef8(pQVar8,"/ae4seplus_car/nfc.png");
    }
  }
LAB_005eaf40:
  if (local_8 != (long *)0x0) {
    plVar9 = local_8 + 1;
    do {
      lVar15 = *plVar9;
      cVar12 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar11) {
        *(int *)plVar9 = (int)lVar15 + -1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar10 = (int *)((long)local_8 + 0xc);
      do {
        iVar13 = *piVar10;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar11) {
          *piVar10 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  if (local_18 != (long *)0x0) {
    plVar9 = local_18 + 1;
    do {
      lVar15 = *plVar9;
      cVar12 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar11) {
        *(int *)plVar9 = (int)lVar15 + -1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar10 = (int *)((long)local_18 + 0xc);
      do {
        iVar13 = *piVar10;
        cVar12 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar11) {
          *piVar10 = iVar13 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (iVar13 == 1) {
        (**(code **)(*local_18 + 0x18))(local_18);
      }
    }
  }
  return;
}

