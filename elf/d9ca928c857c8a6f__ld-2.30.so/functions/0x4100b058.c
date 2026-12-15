// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010b3c、ELFW、coprocessor_movefromRt、DataMemoryBarrier、FUN_410075f0，使用字符串 "ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JM…"，并访问全局量 LAB_4100b10c，根据条件分支处理。
// 名称：FUN_4100b058
// 地址：0x4100b058
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

code * FUN_4100b058(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_24 [2];

  iVar7 = *param_1;
  uVar5 = *(uint *)(param_2 + *(int *)(param_1[0x1f] + 4) + 4);
  iVar2 = *(int *)(param_1[0xd] + 4);
  puVar9 = (undefined4 *)(*(int *)(param_2 + *(int *)(param_1[0x1f] + 4)) + iVar7);
  uVar10 = uVar5 >> 8;
  local_24[0] = (int *)(*(int *)(param_1[0xe] + 4) + uVar10 * 0x10);
  if ((uVar5 & 0xff) != 0x16) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JMP_SLOT","dl-runtime.c",0x50,
                 "_dl_fixup");
  }
  if ((*(byte *)((int)local_24[0] + 0xd) & 3) == 0) {
    iVar7 = 0;
    if ((param_1[0x3a] != 0) &&
       (iVar7 = param_1[0x5d] +
                (*(ushort *)(*(int *)(param_1[0x3a] + 4) + uVar10 * 2) & 0x7fff) * 0x10,
       *(int *)(iVar7 + 4) == 0)) {
      iVar7 = 0;
    }
    iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar11 + -0x4c0) == 0) {
      uVar8 = 1;
    }
    else {
      *(undefined4 *)(iVar11 + -0x4bc) = 1;
      DataMemoryBarrier(0x1b);
      uVar8 = 5;
    }
    piVar3 = (int *)FUN_410075f0(iVar2 + *local_24[0],param_1,local_24,param_1[0x74],iVar7,1,uVar8,0
                                );
    if (*(int *)(iVar11 + -0x4c0) != 0) {
      piVar4 = (int *)(iVar11 + -0x4bc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = 0;
      if (iVar2 == 2) {
        FUN_41011190(piVar4,0x81,1,0);
      }
    }
    pcVar6 = (code *)0x0;
    if (local_24[0] == (int *)0x0) goto LAB_4100b10c;
    if (*(short *)((int)local_24[0] + 0xe) == -0xf || piVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar3;
    }
    pcVar6 = (code *)(iVar2 + local_24[0][1]);
  }
  else {
    if (*(short *)((int)local_24[0] + 0xe) == -0xf) {
      iVar7 = 0;
    }
    pcVar6 = (code *)(local_24[0][1] + iVar7);
  }
  if ((*(byte *)(local_24[0] + 3) & 0xf) == 10) {
    pcVar6 = (code *)(*pcVar6)(DAT_41028940);
  }
LAB_4100b10c:
  if (DAT_41028930 == 0) {
    *puVar9 = pcVar6;
  }
  return pcVar6;
}
