// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f548、FUN_0003096c、FUN_000305a8、FUN_000309b0、FUN_00030cb4，操作全局量 LAB_00035ae6、LAB_00035afc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035ac0
// 地址：0x35ac0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00035ac0(void)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  undefined4 local_30 [5];

  pbVar1 = (byte *)FUN_0002f548();
  if (pbVar1 != (byte *)0x0) {
    iVar2 = FUN_0003096c(local_30);
    pbVar6 = pbVar1;
    if (iVar2 != 0) {
      do {
        bVar5 = *pbVar6;
LAB_00035ae6:
        if (bVar5 == 0) {
LAB_00035afc:
          iVar2 = FUN_0002f548(local_30[0]);
          if (iVar2 != 0) {
            FUN_000305a8(pbVar1);
            FUN_000309b0(local_30);
            return iVar2;
          }
          goto LAB_00035b40;
        }
        if (bVar5 != 0x22 && bVar5 != 0x27) {
          if (bVar5 == 0x5c) {
            if (pbVar6[1] == 0) goto LAB_00035afc;
            if ((pbVar6[1] != 10) && (iVar2 = FUN_00030cb4(local_30), iVar2 == 0))
            goto LAB_00035b40;
            bVar5 = pbVar6[2];
            pbVar6 = pbVar6 + 2;
          }
          else {
            iVar2 = FUN_00030cb4(local_30,bVar5);
            if (iVar2 == 0) goto LAB_00035b40;
            bVar5 = pbVar6[1];
            pbVar6 = pbVar6 + 1;
          }
          goto LAB_00035ae6;
        }
        pbVar3 = pbVar6 + 1;
        pbVar4 = pbVar6;
        if (bVar5 == 0x22) {
          bVar5 = pbVar6[1];
          if (bVar5 == 0) {
LAB_00035b3c:
            *pbVar4 = 0;
LAB_00035b40:
            FUN_000305a8(pbVar1);
            FUN_000309b0(local_30);
            return 0;
          }
          while (bVar5 != 0x22) {
            if (bVar5 == 0x5c) {
              bVar5 = pbVar3[1];
              if (bVar5 < 0x25) {
                if ((9 < bVar5) && ((1 << (uint)(byte)(bVar5 - 10) & 0x5000001U) != 0))
                goto LAB_00035bee;
              }
              else if ((bVar5 + 0xa4 & 0xfb) == 0) {
LAB_00035bee:
                pbVar3 = pbVar3 + 2;
                *pbVar4 = bVar5;
                goto LAB_00035bbc;
              }
              pbVar3 = pbVar3 + 1;
              *pbVar4 = 0x5c;
            }
            else {
              pbVar3 = pbVar3 + 1;
              *pbVar4 = bVar5;
            }
LAB_00035bbc:
            pbVar4 = pbVar4 + 1;
            bVar5 = *pbVar3;
            if (bVar5 == 0) goto LAB_00035b3c;
          }
          *pbVar4 = 0;
        }
        else {
          bVar5 = pbVar6[1];
          while( true ) {
            if (bVar5 == 0) goto LAB_00035b3c;
            if (bVar5 == 0x27) break;
            *pbVar4 = bVar5;
            pbVar3 = pbVar3 + 1;
            bVar5 = *pbVar3;
            pbVar4 = pbVar4 + 1;
          }
          *pbVar4 = 0;
        }
        iVar2 = FUN_00030b60(local_30,pbVar6);
        if (iVar2 == 0) goto LAB_00035b40;
        pbVar6 = pbVar3 + 1;
      } while( true );
    }
    FUN_000305a8(pbVar1);
  }
  return 0;
}
