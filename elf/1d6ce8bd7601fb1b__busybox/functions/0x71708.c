// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9e4、FUN_000974ac、FUN_0008cd48、FUN_0009e9d0、FUN_0009d060，使用字符串 "response:%u"，并访问全局量 DAT_000a5514，根据条件分支处理。
// 名称：FUN_00071708
// 地址：0x71708
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00071708(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  char *pcVar6;
  ushort *extraout_r2;
  ushort *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int extraout_r3;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 local_80;
  undefined1 auStack_7c [40];
  undefined1 auStack_54 [48];

  local_80 = FUN_0009e9e4(0);
  iVar10 = 0;
  puVar5 = &DAT_000a5514;
LAB_0007171c:
  puVar7 = puVar5 + 1;
  if (*puVar5 != param_1) goto LAB_000717d4;
  puVar12 = (undefined1 *)(&DAT_000a4610)[iVar10 * 2];
  iVar13 = (&DAT_000a4614)[iVar10 * 2];
  iVar10 = DAT_000d9a80[iVar10 + 0x24];
  do {
    piVar1 = DAT_000d9a80;
    if (*DAT_000d9a80 != 0) {
      FUN_000974ac("response:%u",param_1);
    }
    uVar2 = FUN_0008cd48(&local_80,auStack_54);
    FUN_0009e9d0(auStack_7c,0x28,&LAB_000b866e_1,uVar2);
    puVar8 = auStack_7c;
    uVar3 = FUN_0009d060(piVar1[0x21],"HTTP/1.0 %u %s\r\nDate: %s\r\nConnection: close\r\n",param_1,
                         puVar12,auStack_7c);
    if (param_1 == 200) {
      pcVar6 = (char *)piVar1[0xb];
      if (pcVar6 != (char *)0x0) goto LAB_00071782;
    }
    else {
      pcVar6 = "text/html";
LAB_00071782:
      iVar4 = FUN_0009d060(piVar1[0x21] + uVar3,"Content-type: %s\r\n",pcVar6);
      uVar3 = uVar3 + iVar4;
      if (param_1 == 0x191) {
        iVar4 = FUN_0009d060(piVar1[0x21] + uVar3,"WWW-Authenticate: Basic realm=\"%.999s\"\r\n",
                             piVar1[0xe],0x191,puVar8);
        uVar3 = uVar3 + iVar4;
      }
      else if (param_1 == 0x12e) {
        puVar8 = (undefined1 *)piVar1[7];
        if (puVar8 == (undefined1 *)0x0) {
          puVar11 = &DAT_000a750b;
          puVar8 = &DAT_000a750b;
        }
        else {
          puVar11 = &DAT_000b072a;
        }
        iVar4 = FUN_0009d046(piVar1[0x21] + uVar3,0x1ffd - uVar3,"Location: %s/%s%s\r\n",piVar1[0xc]
                             ,puVar11,puVar8);
        uVar3 = uVar3 + iVar4;
        if (0x1ffc < uVar3) {
          uVar3 = 0x1ffd;
        }
      }
    }
    if ((iVar10 == 0) || (iVar4 = FUN_0009ea0c(iVar10,4), iVar4 != 0)) {
      if (piVar1[0x17] != -1 || piVar1[0x16] != -1) {
        uVar2 = FUN_0008cd48(piVar1 + 4,auStack_54);
        FUN_0009e9d0(auStack_7c,0x28,&LAB_000b866e_1,uVar2);
        if (param_1 == 0xce) {
          iVar10 = FUN_0009d060(piVar1[0x21] + uVar3,"Content-Range: bytes %llu-%llu/%llu\r\n",
                                piVar1[0x18],piVar1[0x19],piVar1[0x1a],piVar1[0x1b],piVar1[0x16],
                                piVar1[0x17]);
          uVar3 = uVar3 + iVar10;
          uVar9 = piVar1[0x1a] - piVar1[0x18];
          piVar1[0x16] = uVar9 + 1;
          piVar1[0x17] = ((piVar1[0x1b] - piVar1[0x19]) -
                         (uint)((uint)piVar1[0x1a] < (uint)piVar1[0x18])) +
                         (uint)(0xfffffffe < uVar9);
        }
        pcVar6 = "Transfer";
        if (piVar1[2] == 0) {
          pcVar6 = "Content";
        }
        iVar10 = FUN_0009d060(piVar1[0x21] + uVar3,
                              "Accept-Ranges: bytes\r\nLast-Modified: %s\r\n%s-Length: %llu\r\n",
                              auStack_7c,pcVar6,piVar1[0x16],piVar1[0x17]);
        uVar3 = uVar3 + iVar10;
      }
      if (piVar1[2] != 0) {
        iVar10 = piVar1[0x21] + uVar3;
        uVar3 = uVar3 + 0x18;
        FUN_0008b908(iVar10,"Content-Encoding: gzip\r\n");
      }
      iVar10 = uVar3 + 2;
      *(undefined1 *)(piVar1[0x21] + uVar3) = 0xd;
      *(undefined1 *)(piVar1[0x21] + uVar3 + 1) = 10;
      if (iVar13 != 0) {
        iVar13 = FUN_0009d060(piVar1[0x21] + iVar10,
                              "<HTML><HEAD><TITLE>%u %s</TITLE></HEAD>\n<BODY><H1>%u %s</H1>\n%s\n</BODY></HTML>\n"
                              ,param_1,puVar12,param_1,puVar12,iVar13);
        iVar10 = iVar10 + iVar13;
      }
      iVar13 = FUN_000971dc(1,piVar1[0x21],iVar10);
      if (iVar10 != iVar13) {
        if (1 < *piVar1) {
          FUN_000977ac("error");
        }
        FUN_00071538();
      }
      return;
    }
    *(undefined1 *)(piVar1[0x21] + uVar3) = 0xd;
    *(undefined1 *)(piVar1[0x21] + uVar3 + 1) = 10;
    FUN_000971dc(1,piVar1[0x21],uVar3 + 2);
    FUN_00071980(iVar10,2);
    puVar7 = extraout_r2;
    iVar10 = extraout_r3;
LAB_000717d4:
    iVar10 = iVar10 + 1;
    puVar5 = puVar7;
    if (iVar10 != 10) goto LAB_0007171c;
    puVar12 = &DAT_000a750b;
    iVar10 = 0;
    iVar13 = 0;
  } while( true );
}
