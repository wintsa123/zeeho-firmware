// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_read，根据条件分支处理，返回处理结果。
// 名称：FUN_0004800c
// 地址：0x4800c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0004800c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int extraout_r1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint local_14 [2];

  avio_seek(param_1,param_2,param_2,param_2 >> 0x1f,0);
  if ((extraout_r1 < 0) || (uVar1 = avio_read(param_1,local_14,4), uVar1 < 4)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
    if (local_14[0] != 0) {
      uVar1 = (local_14[0] >> 0x18) - 0x41;
      uVar2 = (local_14[0] >> 0x18) - 0x30;
      bVar5 = 0x18 < uVar1;
      bVar4 = uVar1 == 0x19;
      if (0x19 < uVar1) {
        bVar5 = 8 < uVar2;
        bVar4 = uVar2 == 9;
      }
      if (bVar5 && !bVar4) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        uVar3 = local_14[0] >> 0x10 & 0xff;
        uVar2 = uVar3 - 0x30;
        uVar3 = uVar3 - 0x41;
        bVar5 = 8 < uVar2;
        bVar4 = uVar2 == 9;
        if (9 < uVar2) {
          bVar5 = 0x18 < uVar3;
          bVar4 = uVar3 == 0x19;
        }
        if (!bVar5 || bVar4) {
          uVar1 = 0;
          uVar3 = local_14[0] >> 8 & 0xff;
          uVar2 = uVar3 - 0x41;
          uVar3 = uVar3 - 0x30;
          bVar5 = 0x18 < uVar2;
          bVar4 = uVar2 == 0x19;
          if (0x19 < uVar2) {
            bVar5 = 8 < uVar3;
            bVar4 = uVar3 == 9;
          }
          if (!(bVar5 && !bVar4)) {
            uVar1 = (local_14[0] & 0xff) - 0x41;
            uVar2 = (local_14[0] & 0xff) - 0x30;
            bVar5 = 0x18 < uVar1;
            bVar4 = uVar1 == 0x19;
            if (0x19 < uVar1) {
              bVar5 = 8 < uVar2;
              bVar4 = uVar2 == 9;
            }
            uVar1 = (bVar5 && !bVar4) ^ 1;
          }
        }
      }
    }
  }
  return uVar1;
}
