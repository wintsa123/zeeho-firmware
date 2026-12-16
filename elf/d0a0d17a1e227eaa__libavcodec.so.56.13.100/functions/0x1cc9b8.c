// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2c7c、av_buffer_allocz、av_buffer_pool_get、FUN_001cc970、av_log，使用字符串 "Error allocating frame, DPB full. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_001cc9b8
// 地址：0x1cc9b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001cc9b8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar10 = 0;
  iVar4 = param_1;
  do {
    piVar1 = (int *)(iVar4 + 0xda4);
    iVar4 = iVar4 + 0x48;
    if (*(int *)(*piVar1 + 0x168) == 0) {
      iVar8 = iVar10 * 0x48;
      iVar4 = FUN_002c2c7c(*(undefined4 *)(param_1 + 4),iVar8 + 0xda8 + param_1,1);
      if (iVar4 < 0) {
        return 0;
      }
      iVar9 = iVar8 + param_1;
      iVar8 = iVar8 + 0xda4 + param_1;
      iVar4 = av_buffer_allocz(*(int *)(param_1 + 0x1e14) * 0x188);
      *(int *)(iVar9 + 0xde4) = iVar4;
      if (iVar4 != 0) {
        iVar4 = av_buffer_pool_get(*(undefined4 *)(param_1 + 0x580));
        *(int *)(iVar9 + 0xddc) = iVar4;
        if (iVar4 != 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x584);
          *(undefined4 *)(iVar9 + 0xdb4) = *(undefined4 *)(iVar4 + 4);
          iVar4 = av_buffer_pool_get(uVar2);
          *(int *)(iVar9 + 0xde0) = iVar4;
          if (iVar4 != 0) {
            puVar5 = *(undefined4 **)(iVar4 + 4);
            iVar3 = *(int *)(*(int *)(param_1 + 0xb4) + 0x334c);
            iVar4 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3348);
            *(undefined4 **)(iVar9 + 0xdbc) = puVar5;
            iVar3 = iVar3 * iVar4;
            *(int *)(iVar9 + 0xdc0) = iVar3;
            if (0 < iVar3) {
              uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0xde4) + 4);
              puVar6 = puVar5;
              do {
                puVar7 = puVar6 + 1;
                *puVar6 = uVar2;
                puVar6 = puVar7;
              } while (puVar5 + iVar3 != puVar7);
            }
            iVar9 = *(int *)(param_1 + 0x1e88);
            iVar4 = *(int *)(iVar10 * 0x48 + param_1 + 0xda4);
            *(uint *)(iVar4 + 0x128) = (uint)(iVar9 - 1U < 2);
            *(uint *)(iVar4 + 300) = (uint)(iVar9 == 1);
            return iVar8;
          }
        }
      }
      FUN_001cc970(param_1,iVar8,0xffffffff);
      return 0;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x20);
  av_log(*(undefined4 *)(param_1 + 4),0x10,"Error allocating frame, DPB full.\n");
  return 0;
}
