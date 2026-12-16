// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_000ad2d8、SBORROW4、av_get_packet，操作全局量 LAB_00022b74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022b08
// 地址：0x22b08
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00022b08(int param_1,int param_2)

{
  dword *pdVar1;
  int iVar2;
  dword *pdVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined8 uVar11;

  puVar9 = *(uint **)(param_1 + 0xc);
  iVar10 = **(int **)(param_1 + 0x1c);
  uVar5 = *puVar9;
  uVar7 = puVar9[1];
  uVar11 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  uVar6 = uVar5 - (uint)uVar11;
  iVar8 = (uVar7 - (int)((ulonglong)uVar11 >> 0x20)) - (uint)(uVar5 < (uint)uVar11);
  if (iVar8 < (int)(uint)(uVar6 == 0)) {
    return -0x20464f45;
  }
  iVar2 = *(int *)(iVar10 + 8);
  pdVar3 = *(dword **)(iVar2 + 0x30);
  if ((dword *)0x15013 < pdVar3) {
    pdVar1 = (dword *)0x15018;
joined_r0x00022bca:
    if (pdVar3 != pdVar1) {
      iVar4 = *(int *)(iVar2 + 0x1b0);
      iVar2 = FUN_000ad2d8(0x1000,iVar4);
      uVar5 = iVar4 * iVar2;
      goto LAB_00022b74;
    }
  }
  else if (pdVar3 <= (dword *)0x15011) {
    pdVar1 = DWORD_ARRAY_00010f44 + 0x2f;
    goto joined_r0x00022bca;
  }
  uVar5 = *(uint *)(iVar2 + 0x1b0);
LAB_00022b74:
  iVar2 = (int)uVar5 >> 0x1f;
  if ((int)((iVar8 - iVar2) - (uint)(uVar6 < uVar5)) < 0 !=
      (SBORROW4(iVar8,iVar2) != SBORROW4(iVar8 - iVar2,(uint)(uVar6 < uVar5)))) {
    uVar5 = uVar6;
  }
  iVar8 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar5);
  if (-1 < iVar8) {
    iVar8 = *(int *)(*(int *)(iVar10 + 8) + 0x1b0);
    *(undefined4 *)(param_2 + 0x20) = 0;
    if (iVar8 <= (int)uVar5) {
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffd;
    }
    iVar10 = FUN_000ad2d8();
    iVar8 = 0;
    *(uint *)(param_2 + 0x30) = puVar9[2] * iVar10;
  }
  return iVar8;
}
