// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc64、sqlite3_result_error_nomem、sqlite3_value_int64、sqlite3_result_text64，操作全局量 LAB_0002c670、LAB_0002c68c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c600
// 地址：0x2c600
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c600(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  byte bVar11;
  ulonglong uVar12;

  iVar2 = param_2 * 4 + 1;
  pbVar3 = (byte *)sqlite3_malloc64(iVar2,iVar2 >> 0x1f);
  if (pbVar3 == (byte *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  if (param_2 < 1) {
    iVar2 = 0;
    iVar6 = 0;
  }
  else {
    pbVar7 = pbVar3;
    puVar9 = param_3;
    do {
      while( true ) {
        puVar10 = puVar9 + 1;
        uVar12 = sqlite3_value_int64(*puVar9);
        uVar4 = (uint)uVar12;
        puVar9 = puVar10;
        if ((int)(uVar12 >> 0x20) == 0 && uVar4 < 0x110000) break;
        bVar5 = 0xbd;
        bVar1 = 0xbf;
        bVar11 = 0xf;
LAB_0002c670:
        pbVar7[1] = bVar1;
        pbVar7[2] = bVar5;
        pbVar8 = pbVar7 + 3;
        *pbVar7 = (bVar11 & 0xf) - 0x20;
        pbVar7 = pbVar8;
        if (param_3 + param_2 == puVar10) goto LAB_0002c68c;
      }
      bVar1 = (byte)uVar12;
      if ((uVar12 & 0x1fff80) == 0) {
        pbVar8 = pbVar7 + 1;
        *pbVar7 = bVar1;
      }
      else if ((uVar12 & 0x1ff800) == 0) {
        pbVar8 = pbVar7 + 2;
        *pbVar7 = (char)((uVar4 & 0x7ff) >> 6) - 0x40;
        pbVar7[1] = (bVar1 & 0x3f) + 0x80;
      }
      else {
        bVar5 = bVar1 & 0x3f | 0x80;
        bVar1 = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
        bVar11 = (byte)((uVar4 & 0xfffff) >> 0xc);
        if ((uVar12 & 0x1f0000) == 0) goto LAB_0002c670;
        *pbVar7 = (char)(uVar4 >> 0x12) - 0x10;
        pbVar8 = pbVar7 + 4;
        pbVar7[1] = (bVar11 & 0x3f) + 0x80;
        pbVar7[2] = bVar1;
        pbVar7[3] = bVar5;
      }
      pbVar7 = pbVar8;
    } while (param_3 + param_2 != puVar10);
LAB_0002c68c:
    iVar2 = (int)pbVar8 - (int)pbVar3;
    iVar6 = iVar2 >> 0x1f;
  }
  sqlite3_result_text64(param_1,pbVar3,iVar2,iVar6,sqlite3_free,1);
  return;
}
