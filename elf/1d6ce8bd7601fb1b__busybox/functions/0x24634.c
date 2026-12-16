// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0009d462，使用字符串 "#-+ 0123456789"，并访问全局量 LAB_000246e6，根据条件分支处理。
// 名称：FUN_00024634
// 地址：0x24634
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00024634(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;

  iVar8 = 0;
  do {
    if (param_1 == (int *)0x0) {
      return iVar8;
    }
    if (param_1[4] == 0) {
      iVar7 = 0;
      iVar3 = 0;
      for (pbVar4 = (byte *)param_1[5]; *pbVar4 != 0; pbVar4 = pbVar4 + 1) {
        if (*pbVar4 == 0x25) {
          do {
            pbVar5 = pbVar4;
            pbVar6 = pbVar5 + 1;
            bVar1 = *pbVar6;
            iVar2 = FUN_0008b864("#-+ 0123456789",bVar1);
            pbVar4 = pbVar6;
          } while (iVar2 != 0);
          if ((bVar1 == 0x2e) && (pbVar6 = pbVar5 + 2, pbVar5[2] - 0x30 < 10)) {
            iVar3 = FUN_0009d462(pbVar6);
            do {
              pbVar6 = pbVar6 + 1;
            } while (*pbVar6 - 0x30 < 10);
          }
          pbVar4 = pbVar6 + 1;
          bVar1 = *pbVar6;
          iVar2 = FUN_0008b864("cdiouxXeEfgG");
          if (iVar2 == 0) {
            if (bVar1 == 0x73) {
              iVar7 = iVar7 + iVar3;
            }
            else if (bVar1 == 0x5f) {
              if (((byte)(pbVar6[1] + 0x9d) < 0x13) &&
                 ((int)((0x42001U >> (uint)(byte)(pbVar6[1] + 0x9d)) << 0x1f) < 0)) {
                iVar7 = iVar7 + 1;
              }
              goto LAB_000246e6;
            }
          }
          else {
            iVar7 = iVar7 + (uint)*(byte *)(iVar2 + -0xc);
          }
          pbVar4 = pbVar6;
        }
LAB_000246e6:
      }
      iVar7 = param_1[3] * iVar7;
    }
    else {
      iVar7 = param_1[3] * param_1[4];
    }
    iVar8 = iVar7 + iVar8;
    param_1 = (int *)*param_1;
  } while( true );
}
