// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000175d8，操作全局量 LAB_00018b76、DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018aec
// 地址：0x18aec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00018aec(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_2c [2];

  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    uVar5 = 0x43;
    if (param_2 != (undefined1 *)0x0) {
      uVar5 = 0x43;
      *param_2 = 1;
    }
  }
  else {
    uVar2 = 0;
    uVar5 = 0x43;
    pbVar6 = (byte *)0x0;
LAB_00018b76:
    do {
      while( true ) {
        param_1 = param_1 + 1;
        uVar2 = (uint)(byte)(&DAT_000842d0)[uVar3] + uVar2 * 0x100;
        if (uVar2 != 0x63686172) break;
        pbVar6 = param_1;
LAB_00018b88:
        uVar5 = 0x42;
LAB_00018b8a:
        uVar3 = (uint)*param_1;
        if (uVar3 == 0) goto LAB_00018b92;
      }
      if ((uVar2 == 0x636c6f62) || (uVar2 == 0x74657874)) goto LAB_00018b88;
      if (uVar2 != 0x626c6f62) {
        if (uVar2 == 0x7265616c && uVar5 == 0x43) {
          uVar3 = (uint)*param_1;
          uVar5 = 0x45;
          uVar2 = 0x7265616c;
          goto LAB_00018b72;
        }
        if (uVar2 == 0x666c6f61 && uVar5 == 0x43) {
          uVar3 = (uint)*param_1;
          uVar5 = 0x45;
          uVar2 = 0x666c6f61;
          goto LAB_00018b72;
        }
        if (uVar2 == 0x646f7562 && uVar5 == 0x43) {
          uVar3 = (uint)*param_1;
          uVar5 = 0x45;
          uVar2 = 0x646f7562;
          goto LAB_00018b72;
        }
        if ((uVar2 & 0xffffff) == 0x696e74) {
          if (param_2 == (undefined1 *)0x0) {
            return 0x44;
          }
          *param_2 = 1;
          return 0x44;
        }
        goto LAB_00018b8a;
      }
      uVar3 = (uint)*param_1;
      if ((uVar5 - 0x43 & 0xfd) == 0) {
        if (uVar3 == 0x28) {
          uVar5 = 0x41;
          pbVar6 = param_1;
          goto LAB_00018b76;
        }
        uVar5 = 0x41;
      }
LAB_00018b72:
    } while (uVar3 != 0);
LAB_00018b92:
    if ((param_2 != (undefined1 *)0x0) && (*param_2 = 1, uVar5 < 0x43)) {
      if (pbVar6 == (byte *)0x0) {
        *param_2 = 5;
        return uVar5;
      }
      bVar1 = *pbVar6;
      while (bVar1 != 0) {
        if ((int)((uint)(byte)(&DAT_000841c0)[bVar1] << 0x1d) < 0) {
          local_2c[0] = 0;
          FUN_000175d8(pbVar6,local_2c);
          uVar3 = local_2c[0] & ~((int)local_2c[0] >> 0x20);
          if ((int)local_2c[0] < 0) {
            uVar3 = local_2c[0] + 3;
          }
          iVar4 = ((int)uVar3 >> 2) + 1;
          if (0xfe < iVar4) {
            iVar4 = 0xff;
          }
          *param_2 = (char)iVar4;
          return uVar5;
        }
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
    }
  }
  return uVar5;
}
