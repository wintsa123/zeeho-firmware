// 功能：处理 bootchartd，按参数停止采样或读取配置后收集进程、CPU、磁盘和内存统计。
// 名称：FUN_000100f8
// 地址：0x100f8
// 组件：busybox
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000100f8(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  double dVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int unaff_r5;
  int *piVar20;
  char *pcVar21;
  uint uVar22;
  char cVar23;
  double dVar24;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 auStack_48 [3];
  undefined2 auStack_3c [8];

  iVar5 = FUN_0009ecdc();
  if (*(int *)(param_2 + 4) == 0) {
    cVar23 = false;
    if (iVar5 == 1) {
      unaff_r5 = 3;
      goto LAB_0001014e;
    }
LAB_0001011a:
    FUN_000812cc();
  }
  else {
    unaff_r5 = FUN_00097a02("stop", *(char **)(param_2 + 4));
    cVar23 = unaff_r5 == 0;
    if (unaff_r5 < 0) goto LAB_0001011a;
  }
  if (cVar23 != '\0') {
    iVar6 = FUN_000240ec("bootchartd");
    piVar20 = (int *)(iVar6 + -4);
    while( true ) {
      piVar20 = piVar20 + 1;
      iVar6 = *piVar20;
      if (iVar6 == 0) break;
      if (iVar6 != iVar5) {
        FUN_0009bf00(iVar6,10);
      }
    }
    return 0;
  }
LAB_0001014e:
  iVar5 = "bootchartd.conf";
  uVar15 = _DAT_000103e8;
  iVar6 = FUN_00090b98("bootchartd.conf",_DAT_000103e8);
  if (iVar6 == 0) {
    iVar6 = FUN_00090b98(iVar5 + -5,uVar15);
  }
  uVar9 = _DAT_00010470;
  uVar15 = "#=";
  dVar3 = _UNK_000103d8;
  iVar5 = 0;
  uVar19 = _DAT_000103f0;
  while (iVar8 = FUN_0001d8e8(iVar6,&uStack_50,uVar9,uVar15), iVar8 != 0) {
    iVar8 = FUN_0008b8ec(uStack_50,"SAMPLE_PERIOD");
    if ((iVar8 == 0) && (iStack_4c != 0)) {
      dVar24 = (double)FUN_0009d45c();
      uVar19 = (uint)(0.0 < dVar24 * dVar3) * (int)(longlong)(dVar24 * dVar3);
    }
    iVar7 = FUN_0008b8ec(uStack_50,"PROCESS_ACCOUNTING");
    iVar8 = iStack_4c;
    if ((iVar7 == 0) && (iStack_4c != 0)) {
      iVar7 = FUN_0008b8ec(iStack_4c,"on");
      if (iVar7 == 0) {
        iVar5 = 1;
      }
      else {
        iVar8 = FUN_0008b8ec(iVar8,"yes");
        if (iVar8 == 0) {
          iVar5 = 1;
        }
      }
    }
  }
  FUN_00090b6e(iVar6);
  if ((int)uVar19 < 1) {
    uVar19 = 1;
  }
  iVar6 = FUN_00080c8c();
  if (iVar6 == 0) {
    FUN_00097078(0x940e,_DAT_00010404);
    FUN_0009bf2c(0x13);
    if ((unaff_r5 == 3) && (iVar6 = FUN_00084db4("PATH"), iVar6 == 0)) {
      FUN_00098612("PATH=/sbin:/usr/sbin:/bin:/usr/bin");
    }
    puVar4 = auStack_48;
    puVar18 = "/tmp/bootchart.XXXXXX";
    do {
      puVar17 = puVar18;
      puVar16 = puVar4;
      puVar18 = puVar17 + 2;
      uVar15 = puVar17[1];
      *puVar16 = *puVar17;
      puVar16[1] = uVar15;
      puVar4 = puVar16 + 2;
    } while (puVar18 != "/tmp/bootchart.XXXXXX" + 4);
    uVar2 = *(undefined2 *)(puVar17 + 3);
    puVar16[2] = *puVar18;
    *(undefined2 *)(puVar16 + 3) = uVar2;
    FUN_0008c04c(auStack_48);
    iVar6 = FUN_00097514();
    if (iVar6 == 0) {
      do {
        uVar10 = "size=16m";
        uVar9 = "none";
        uVar15 = "tmpfs";
        pcVar21 = "/mnt";
        do {
          iVar8 = FUN_00098906(uVar9,pcVar21,uVar15,0x8000,uVar10);
          if (iVar8 == 0) {
            FUN_00080d34(pcVar21);
            iVar8 = FUN_0009891c(pcVar21,2);
            if (iVar8 == 0) goto LAB_0001029e;
            uVar22 = "un";
            goto LAB_00010264;
          }
          iVar8 = FUN_0008b934(pcVar21);
          pcVar21 = pcVar21 + iVar8 + 1;
        } while (*pcVar21 != '\0');
        uVar22 = _DAT_00010414;
LAB_00010264:
        uVar15 = "can't %smount tmpfs";
LAB_00010266:
        FUN_00097726(uVar15,uVar22);
      } while( true );
    }
    FUN_00080d34();
LAB_0001029e:
    uVar15 = "w";
    uVar9 = FUN_00080ea4("proc_stat.log","w");
    uVar10 = FUN_00080ea4("proc_diskstats.log",uVar15);
    uVar11 = FUN_00080ea4("proc_ps.log",uVar15);
    uVar12 = FUN_00080ea4("proc_meminfo.log",uVar15);
    iVar8 = FUN_0009ece8();
    uVar15 = "kernel_pacct";
    if (iVar5 != 0) {
      FUN_0009777e("kernel_pacct",0x241);
      FUN_0009ea74();
      FUN_0009ea1a(uVar15);
    }
    iVar7 = _DAT_00010480;
    uVar22 = _DAT_00010434 / uVar19;
    while ((uVar22 = uVar22 - 1, uVar22 != 0 && (*_DAT_00010438 == 0))) {
      iVar13 = FUN_000971b6("/proc/uptime",iVar7,0x3fe);
      if (-1 < iVar13) {
        *(undefined1 *)(iVar7 + iVar13) = 0;
        pbVar14 = (byte *)FUN_0008b864(iVar7,0x2e);
        if (pbVar14 != (byte *)0x0) {
          while( true ) {
            uVar15 = "/proc/stat";
            pbVar1 = pbVar14 + 1;
            if (9 < *pbVar1 - 0x30) break;
            *pbVar14 = *pbVar1;
            pbVar14 = pbVar1;
          }
          *pbVar14 = 10;
          *pbVar1 = 0;
          FUN_00020548(uVar9,uVar15);
          FUN_00020548(uVar10,"/proc/diskstats");
          FUN_00020548(uVar12,"/proc/meminfo");
          iVar13 = FUN_00020360(uVar11,iVar8 == 1);
          if ((iVar13 != 0) && (_DAT_00010454 / uVar19 <= uVar22)) {
            uVar22 = _DAT_00010454 / uVar19;
          }
          FUN_00097222();
        }
      }
      FUN_0008d7fc(uVar19);
    }
    if (unaff_r5 == 1) {
      uVar15 = *(undefined4 *)(param_2 + 8);
    }
    else {
      uVar15 = 0;
    }
    FUN_00020240(iVar6,uVar15,iVar5);
  }
  else {
    FUN_00099778(iVar6,0,2);
    FUN_0009bf00(iVar6,0x12);
    if (unaff_r5 == 3) {
      iVar6 = FUN_00084db4("bootchart_init");
      if (iVar6 != 0) {
        FUN_0009fc1c(iVar6,iVar6,0);
      }
      uVar22 = "/sbin/init";
      unaff_r5 = "init";
      FUN_0009fc1c("/init","init",0);
      FUN_0009fc1c(uVar22,unaff_r5,0);
      iVar6 = 0;
      uVar15 = "can't execute '%s'";
      uVar19 = uVar22;
      goto LAB_00010266;
    }
    if ((unaff_r5 == 1) && (*(int *)(param_2 + 8) != 0)) {
      iVar5 = FUN_0009975c();
      cVar23 = iVar5 == 0;
      if (iVar5 < 0) {
        iVar5 = FUN_00097726("vfork");
      }
      if (cVar23 != '\0') {
        iVar5 = FUN_000245a8(param_2 + 8);
      }
      FUN_00099778(iVar5,0);
      FUN_0009bf00(iVar6,10);
    }
  }
  return 0;
}
