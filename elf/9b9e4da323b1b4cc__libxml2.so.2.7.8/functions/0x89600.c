// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 LAB_0008960e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00089600
// 地址：0x89600
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00089600(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint in_fpscr;
  undefined8 uVar5;
  double dVar6;
  double dVar7;

  pbVar3 = (byte *)*param_2;
  if ((((*pbVar3 - 0x30 & 0xff) < 10) && ((pbVar3[1] - 0x30 & 0xff) < 10)) && (pbVar3[2] == 0x3a)) {
    uVar4 = (*pbVar3 - 0x30) * 10 + (pbVar3[1] - 0x30);
    if ((int)uVar4 < 0x18) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xc1 | (byte)((uVar4 & 0x1f) << 1);
      if ((9 < (pbVar3[3] - 0x30 & 0xff)) || (9 < (pbVar3[4] - 0x30 & 0xff))) goto LAB_0008960e;
      uVar4 = (pbVar3[3] - 0x30) * 10 + (pbVar3[4] - 0x30);
      if ((int)uVar4 < 0x3c) {
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfff03fff | (uVar4 & 0x3f) << 0xe;
        if (((pbVar3[5] != 0x3a) || (9 < (pbVar3[6] - 0x30 & 0xff))) ||
           (9 < (pbVar3[7] - 0x30 & 0xff))) goto LAB_0008960e;
        uVar5 = VectorSignedToFloat((pbVar3[6] - 0x30) * 10 + (pbVar3[7] - 0x30),
                                    (byte)(in_fpscr >> 0x16) & 3);
        *(undefined8 *)(param_1 + 8) = uVar5;
        if (pbVar3[8] == 0x2e) {
          dVar7 = 1.0;
          bVar1 = pbVar3[9];
          pbVar3 = pbVar3 + 9;
          while( true ) {
            if (9 < (*pbVar3 - 0x30 & 0xff)) break;
            dVar7 = dVar7 / 10.0;
            dVar6 = (double)VectorSignedToFloat(*pbVar3 - 0x30,(byte)(in_fpscr >> 0x16) & 3);
            *(double *)(param_1 + 8) = *(double *)(param_1 + 8) + dVar6 * dVar7;
            pbVar3 = pbVar3 + 1;
          }
          if (9 < (byte)(bVar1 - 0x30)) goto LAB_0008960e;
        }
        else {
          pbVar3 = pbVar3 + 8;
        }
        if (((0.0 <= *(double *)(param_1 + 8)) && (*(double *)(param_1 + 8) < 60.0)) &&
           ((((*(ushort *)(param_1 + 0x10) & 0x1fff) >> 1) + 0x347 & 0xfff) < 0x68f)) {
          *param_2 = pbVar3;
          return 0;
        }
      }
    }
    uVar2 = 2;
  }
  else {
LAB_0008960e:
    uVar2 = 1;
  }
  return uVar2;
}
