// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000986b4、FUN_000812cc、FUN_0009d8f8、FUN_0008b878，使用字符串 "%s%0*.*f"，并访问全局量 DAT_000bb1ac，根据条件分支处理。
// 名称：FUN_0003026c
// 地址：0x3026c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003026c(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 *local_40;
  byte *local_3c [2];

  local_40 = &DAT_000bb1ac;
  uVar3 = FUN_000911d4(param_2,&DAT_000a91ae,&local_40);
  iVar5 = DAT_000d91f4;
  puVar4 = (uint *)FUN_000986b4();
  uVar10 = param_1 - iVar5;
  *puVar4 = 0;
  piVar12 = (int *)(param_2 + iVar5 * 4);
  if (uVar10 == 3) goto LAB_000302b4;
  if ((int)uVar10 < 4) {
    if (uVar10 == 1) {
      dVar13 = 1.0;
      dVar14 = 1.0;
      goto LAB_000302e2;
    }
    if (uVar10 == 2) {
      dVar13 = 1.0;
      goto LAB_000302ca;
    }
  }
  do {
    FUN_000812cc();
LAB_000302b4:
    dVar13 = (double)FUN_0009d8f8(piVar12[1],local_3c);
    *puVar4 = *puVar4 | (uint)*local_3c[0];
LAB_000302ca:
    dVar14 = (double)FUN_0009d8f8(*(undefined4 *)(param_2 + iVar5 * 4),local_3c);
    *puVar4 = *puVar4 | (uint)*local_3c[0];
LAB_000302e2:
    uVar10 = uVar10 + 0x3fffffff;
    dVar15 = (double)FUN_0009d8f8(piVar12[uVar10],local_3c);
  } while ((*puVar4 != 0) || (uVar10 = (uint)*local_3c[0], uVar10 != 0));
  uVar10 = 0;
  uVar11 = 0;
  while( true ) {
    iVar5 = FUN_0008b878(*piVar12,0x2e);
    iVar9 = *piVar12;
    uVar6 = FUN_0008b934();
    piVar12 = piVar12 + 1;
    if (uVar10 < (uint)(iVar5 - iVar9)) {
      uVar10 = iVar5 - iVar9;
    }
    if (*piVar12 == 0) break;
    if (uVar11 < uVar6) {
      uVar11 = uVar6;
    }
  }
  if (uVar11 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = uVar11 - 1;
    if (iVar5 != 0) {
      uVar10 = uVar10 + uVar11;
    }
  }
  if ((uVar3 & 1) == 0) {
    uVar10 = 0;
  }
  iVar9 = 0;
  puVar8 = &DAT_000a750b;
  dVar16 = dVar14;
  while( true ) {
    uVar3 = in_fpscr & 0xfffffff | (uint)(dVar16 < dVar15) << 0x1f |
            (uint)(dVar16 == dVar15) << 0x1e | (uint)(dVar15 <= dVar16) << 0x1d;
    in_fpscr = uVar3 | (uint)(NAN(dVar16) || NAN(dVar15)) << 0x1c;
    bVar2 = (byte)(uVar3 >> 0x18);
    if (NAN(dVar13)) {
      bVar1 = bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
    }
    else if (!(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6 & 1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((!bVar1) || (iVar7 = FUN_0008a950("%s%0*.*f",puVar8,uVar10,iVar5,dVar16), iVar7 < 0)) break;
    iVar9 = iVar9 + 1;
    dVar16 = (double)VectorUnsignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    dVar16 = dVar14 + dVar16 * dVar13;
    puVar8 = local_40;
  }
  if (iVar9 != 0) {
    thunk_FUN_0008f50c(10);
  }
  FUN_00097222();
  return;
}
