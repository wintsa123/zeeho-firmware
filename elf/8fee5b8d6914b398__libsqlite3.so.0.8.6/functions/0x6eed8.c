// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00034864、FUN_00031f9c、sqlite3_mutex_enter、FUN_0002cbc0、FUN_0006eadc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006eed8
// 地址：0x6eed8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0006eed8(int param_1,ushort *param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *local_24;

  local_24 = (byte *)0x0;
  *param_5 = 0;
  iVar3 = FUN_00034864();
  if (param_2 == (ushort *)0x0 || iVar3 == 0) {
    uVar5 = FUN_00031f9c(0x1be94);
    return uVar5;
  }
  iVar3 = param_3;
  if ((-1 < param_3) && (param_3 != 0)) {
    iVar3 = 0;
    do {
      if ((*(char *)((int)param_2 + iVar3) == '\0') && (*(char *)((int)param_2 + iVar3 + 1) == '\0')
         ) break;
      iVar3 = iVar3 + 2;
    } while (iVar3 < param_3);
  }
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  pbVar4 = (byte *)FUN_0002cbc0(param_1,param_2,iVar3);
  if (pbVar4 == (byte *)0x0) {
    bVar2 = false;
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0006eadc(param_1,pbVar4,0xffffffff,param_4,0,param_5,&local_24);
    bVar2 = uVar5 == 0xc0a;
  }
  if (param_6 != (undefined4 *)0x0 && local_24 != (byte *)0x0) {
    bVar7 = *pbVar4;
    pbVar10 = local_24;
    if ((int)local_24 - (int)pbVar4 < 0) {
      pbVar10 = (byte *)0xffffffff;
    }
    if (bVar7 != 0 && pbVar4 < pbVar10) {
      iVar3 = 0;
      pbVar8 = pbVar4;
      do {
        pbVar6 = pbVar8 + 1;
        bVar1 = 0xbf < bVar7;
        bVar7 = pbVar8[1];
        if (bVar1) {
          while ((bVar7 & 0xc0) == 0x80) {
            pbVar6 = pbVar6 + 1;
            bVar7 = *pbVar6;
          }
        }
        iVar3 = iVar3 + 1;
        pbVar8 = pbVar6;
      } while (bVar7 != 0 && pbVar6 < pbVar10);
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        if (*param_2 - 0xd800 < 0x800) {
          param_2 = param_2 + 2;
        }
        else {
          param_2 = param_2 + 1;
        }
      } while (iVar9 != iVar3);
    }
    *param_6 = param_2;
  }
  FUN_0001cfe0(param_1,pbVar4);
  if (*(char *)(param_1 + 0x45) != '\0') {
    bVar2 = true;
  }
  if (bVar2) {
    uVar5 = FUN_00027830(param_1);
  }
  else {
    uVar5 = uVar5 & *(uint *)(param_1 + 0x38);
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar5;
}
