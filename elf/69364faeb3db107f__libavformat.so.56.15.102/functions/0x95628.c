// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_rb32、av_get_packet、avio_skip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095628
// 地址：0x95628
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00095628(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  do {
    iVar1 = avio_feof(uVar3);
    while( true ) {
      if (iVar1 != 0) {
        return -0x20464f45;
      }
      iVar1 = avio_rb32(uVar3);
      uVar2 = avio_rb32(uVar3);
      if (iVar1 == 0x46524d45) break;
      if (iVar1 == 0x57617665) {
        if (uVar2 < 0xd) {
          return -0x41444e49;
        }
        iVar1 = av_get_packet(uVar3,param_2,uVar2,0);
        if (iVar1 < 0xd) {
          return -5;
        }
        *(int *)(param_2 + 0x20) = piVar4[1];
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
        uVar2 = **(uint **)(param_2 + 0x18);
        uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
        *(uint *)(param_2 + 0x30) = uVar2;
        if (uVar2 == 0xffffffff) {
          uVar2 = (*(uint **)(param_2 + 0x18))[2];
          *(uint *)(param_2 + 0x30) =
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
          return 0;
        }
        return 0;
      }
      if (iVar1 == 0x426c3136) {
        iVar1 = av_get_packet(uVar3,param_2,uVar2,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = piVar4[2];
        *(undefined4 *)(param_2 + 0x30) = 1;
        *(int *)(param_2 + 0x20) = iVar1;
        return 0;
      }
      avio_skip();
      iVar1 = avio_feof(uVar3);
    }
    if (*piVar4 == 0) {
      iVar1 = av_get_packet(uVar3,param_2,uVar2);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(param_2 + 0x20) = piVar4[2];
      return 0;
    }
  } while( true );
}
