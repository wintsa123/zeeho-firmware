// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、av_get_packet、av_new_packet、avio_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000474e8
// 地址：0x474e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000474e8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;

  piVar6 = *(int **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar9 = **(int **)(param_1 + 0x1c);
  if (*piVar6 < piVar6[1]) {
    iVar1 = piVar6[2];
    iVar3 = *piVar6 * 0xc;
    iVar8 = iVar1 + iVar3;
    iVar3 = *(int *)(iVar1 + iVar3);
    iVar1 = avio_seek(uVar7,iVar1,iVar3,iVar3 >> 0x1f,0);
    if (-1 < iVar1) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + *piVar6 * 4) + 8) + 0x30) == 0x3e) {
        iVar9 = av_get_packet(uVar7,param_2,*(undefined4 *)(iVar8 + 4));
        if (iVar9 < 0) {
          return iVar9;
        }
      }
      else {
        iVar1 = av_new_packet(param_2,*(int *)(iVar8 + 4) + 0xe);
        if (iVar1 < 0) {
          return iVar1;
        }
        puVar5 = *(undefined1 **)(param_2 + 0x18);
        *puVar5 = 0x42;
        puVar5[1] = 0x4d;
        uVar4 = *(undefined4 *)(param_2 + 0x1c);
        puVar5[6] = 0;
        puVar5[7] = 0;
        *(undefined4 *)(puVar5 + 2) = uVar4;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
        puVar5[0xb] = 0;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
        iVar1 = avio_read(uVar7,puVar5 + 0xe,*(undefined4 *)(iVar8 + 4));
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar2 = (uint)*(ushort *)(puVar5 + 0x1c);
        *(uint *)(*(int *)(iVar9 + 8) + 0x318) = uVar2;
        iVar9 = *(int *)(puVar5 + 0x2e);
        if (iVar9 == 0) {
          iVar9 = *(int *)(iVar8 + 8);
          if ((uVar2 < 9) && (iVar9 == 0)) {
            iVar9 = 1 << (uVar2 & 0xff);
            *(int *)(iVar8 + 8) = iVar9;
            *(int *)(puVar5 + 0x2e) = iVar9;
            iVar9 = *(int *)(iVar8 + 8);
          }
        }
        else {
          *(int *)(iVar8 + 8) = iVar9;
        }
        *(int *)(puVar5 + 10) = iVar9 * 4 + 0x36;
        *(uint *)(puVar5 + 0x16) = *(uint *)(puVar5 + 0x16) >> 1;
      }
      iVar9 = *piVar6;
      iVar1 = 0;
      uVar2 = *(uint *)(param_2 + 0x24);
      *piVar6 = iVar9 + 1;
      *(int *)(param_2 + 0x20) = iVar9;
      *(uint *)(param_2 + 0x24) = uVar2 | 1;
    }
  }
  else {
    iVar1 = -5;
  }
  return iVar1;
}
