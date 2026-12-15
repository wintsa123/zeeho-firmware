// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0008eacc、FUN_0008603c、FUN_0009742a、FUN_000986b4，使用字符串 "read error"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007800c
// 地址：0x7800c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007800c(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int local_38;
  int local_34;

  iVar10 = DAT_000d9a80;
  iVar12 = *(int *)(DAT_000d9a80 + 0x14);
  if (iVar12 + 1U < 10000000) {
    iVar13 = *(int *)(DAT_000d9a80 + 0x20);
    uVar9 = *(uint *)(DAT_000d9a80 + 0x108);
    if (DAT_000d9a98 << 0x1c < 0) {
      iVar13 = iVar13 + -8;
    }
    iVar1 = FUN_00097610(iVar13 + 5);
    pcVar11 = (char *)(iVar1 + 4);
    if ((uVar9 & 0xff) == 0) {
      iVar10 = *(int *)(*(int *)(iVar10 + 0x38) + *(int *)(iVar10 + 0x14) * 4);
      pcVar2 = (char *)FUN_0008eacc(pcVar11,iVar10);
      FUN_0008603c(iVar10 + -4);
    }
    else {
      *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
      *(undefined4 *)(iVar10 + 0x10) = 0;
      pcVar2 = pcVar11;
    }
    local_38 = 0;
    local_34 = 2;
LAB_0007806c:
    iVar10 = DAT_000d9a80;
    *pcVar2 = '\0';
    *(undefined4 *)(iVar10 + 0x108) = 0;
LAB_00078078:
    if (*(int *)(iVar10 + 0x30) <= *(int *)(iVar10 + 0x2c)) {
      uVar3 = FUN_0009742a(0);
      piVar4 = (int *)FUN_000986b4();
      while( true ) {
        *piVar4 = 0;
        uVar5 = FUN_00097164(0,&DAT_000d9228,0x400);
        *(undefined4 *)(iVar10 + 0x28) = uVar5;
        if (*piVar4 != 0xb) break;
        iVar1 = FUN_0009e9e4(0);
        if ((local_38 != iVar1) && (local_34 = local_34 + -1, local_34 < 0)) {
          local_38 = iVar1;
          break;
        }
        FUN_0009be9a();
        local_38 = iVar1;
      }
      FUN_000986e0(0,4,uVar3);
      *(undefined4 *)(iVar10 + 0x2c) = 0;
      *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x28);
      if (*(int *)(iVar10 + 0x28) < 1) goto LAB_00078148;
      local_34 = 1;
    }
    iVar1 = *(int *)(iVar10 + 0x2c);
    iVar8 = *(int *)(iVar10 + 0x10);
    cVar7 = *(char *)((int)&DAT_000d9228 + iVar1);
    if (cVar7 == '\b') {
      if ((iVar8 == 0) || (pcVar2[-1] == '\t')) goto LAB_00078126;
      *(int *)(iVar10 + 0x2c) = iVar1 + 1;
      *(int *)(iVar10 + 0x10) = iVar8 + -1;
      pcVar2[-1] = '\0';
      pcVar2 = pcVar2 + -1;
      goto LAB_00078078;
    }
    if (cVar7 == '\t') {
      uVar9 = iVar8 + 8U & 0xfffffff8;
    }
    else {
LAB_00078126:
      uVar9 = iVar8 + 1;
    }
    if (iVar13 < (int)uVar9) goto LAB_00078148;
    *(uint *)(iVar10 + 0x10) = uVar9;
    *(int *)(iVar10 + 0x2c) = iVar1 + 1;
    if (cVar7 != '\n') {
      if (cVar7 == '\0') {
        cVar7 = '\n';
      }
      *pcVar2 = cVar7;
      pcVar2[1] = '\0';
      pcVar2 = pcVar2 + 1;
      goto LAB_00078078;
    }
    *(undefined4 *)(iVar10 + 0x108) = 1;
    *(undefined4 *)(iVar10 + 0x10) = 0;
LAB_00078148:
    iVar10 = DAT_000d9a80;
    uVar3 = FUN_0009012e(*(undefined4 *)(DAT_000d9a80 + 0x38),0x408,
                         *(undefined4 *)(DAT_000d9a80 + 0x14));
    *(undefined4 *)(iVar10 + 0x38) = uVar3;
    iVar1 = FUN_0008b934(pcVar11);
    puVar6 = (undefined4 *)FUN_00097564(pcVar11 + -4,iVar1 + 5);
    *(undefined4 **)(*(int *)(iVar10 + 0x38) + *(int *)(iVar10 + 0x14) * 4) = puVar6 + 1;
    *puVar6 = *(undefined4 *)(iVar10 + 0x18);
    if (*(int *)(iVar10 + 0x108) != 0) {
      *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 1;
    }
    if (*(uint *)(iVar10 + 0x14) < 9999999) {
      iVar1 = FUN_00075b18();
      if (iVar1 == 0) {
        if (*(int *)(iVar10 + 0xd8) < *(int *)(iVar10 + 0xdc)) goto LAB_0007818e;
        FUN_00077c58(iVar12);
        iVar12 = *(int *)(iVar10 + 0x14);
        if (*(int *)(iVar10 + 0xd8) < *(int *)(iVar10 + 0xdc)) goto LAB_0007818e;
      }
      if (*(int *)(iVar10 + 0x28) < 1) goto LAB_0007818e;
      *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
      iVar1 = FUN_00097610(iVar13 + 5);
      pcVar2 = (char *)(iVar1 + 4);
      *(undefined4 *)(iVar10 + 0x10) = 0;
      pcVar11 = pcVar2;
      goto LAB_0007806c;
    }
    *(undefined4 *)(iVar10 + 0x28) = 0;
LAB_0007818e:
    iVar10 = DAT_000d9a80;
    if (*(int *)(DAT_000d9a80 + 0x28) < 0) {
      piVar4 = (int *)FUN_000986b4();
      if (*piVar4 == 0xb) {
        *(undefined4 *)(iVar10 + 0x28) = 1;
      }
      else {
        FUN_00075ffc("read error");
      }
    }
    else if (*(int *)(DAT_000d9a80 + 0x28) == 0) {
      *(undefined4 *)(DAT_000d9a80 + 0x50) = *(undefined4 *)(DAT_000d9a80 + 0x18);
    }
    FUN_00077c58(iVar12);
    *(undefined4 *)(iVar10 + 0xd8) = 0xffffffff;
  }
  return;
}
