// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_context_db_handle、sqlite3_value_text、FUN_00021418、FUN_0001daa4、FUN_00016e20，使用字符串 "%s%.*s"%w""，并访问全局量 DAT_00082190，根据条件分支处理。
// 名称：FUN_0003c9a0
// 地址：0x3c9a0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003c9a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *local_40;
  int local_2c [2];

  uVar1 = sqlite3_context_db_handle();
  pcVar2 = (char *)sqlite3_value_text(*param_3);
  pbVar3 = (byte *)sqlite3_value_text(param_3[1]);
  uVar4 = sqlite3_value_text(param_3[2]);
  if (pcVar2 != (char *)0x0 && pbVar3 != (byte *)0x0) {
    local_40 = pcVar2;
    if (*pcVar2 == '\0') {
      puVar11 = &DAT_00082190;
      puVar12 = (undefined1 *)0x0;
    }
    else {
      puVar12 = (undefined1 *)0x0;
      do {
        while (iVar5 = FUN_00021418(pcVar2,local_2c), local_2c[0] == 0x69) {
          do {
            pcVar2 = pcVar2 + iVar5;
            iVar5 = FUN_00021418(pcVar2,local_2c);
          } while (local_2c[0] == 0xa2);
          if ((local_2c[0] == 0xa3) ||
             (pbVar6 = (byte *)FUN_0001daa4(uVar1,pcVar2,iVar5,iVar5 >> 0x1f), pbVar6 == (byte *)0x0
             )) goto LAB_0003ca82;
          pbVar7 = (byte *)FUN_00016e20();
          uVar10 = (uint)*pbVar3;
          pbVar8 = pbVar6;
          pbVar9 = pbVar3;
          if ((&DAT_000842d0)[uVar10] == (&DAT_000842d0)[*pbVar7]) {
            do {
              if (uVar10 == 0) {
                puVar11 = puVar12;
                if (puVar12 == (undefined1 *)0x0) {
                  puVar11 = &DAT_00082190;
                }
                puVar11 = (undefined1 *)
                          FUN_0003c380(uVar1,"%s%.*s\"%w\"",puVar11,(int)pcVar2 - (int)local_40,
                                       local_40,uVar4);
                FUN_0001cfe0(uVar1,puVar12);
                puVar12 = puVar11;
                local_40 = pcVar2 + iVar5;
                break;
              }
              uVar10 = (uint)pbVar9[1];
              pbVar8 = pbVar8 + 1;
              pbVar9 = pbVar9 + 1;
            } while ((&DAT_000842d0)[uVar10] == (&DAT_000842d0)[*pbVar8]);
          }
          pcVar2 = pcVar2 + iVar5;
          FUN_0001cfe0(uVar1,pbVar6);
          if (*pcVar2 == '\0') goto LAB_0003ca82;
        }
        pcVar2 = pcVar2 + iVar5;
      } while (*pcVar2 != '\0');
LAB_0003ca82:
      puVar11 = puVar12;
      if (puVar12 == (undefined1 *)0x0) {
        puVar11 = &DAT_00082190;
      }
    }
    uVar4 = FUN_0003c380(uVar1,&DAT_0007fa40,puVar11,local_40);
    sqlite3_result_text(param_1,uVar4,0xffffffff,&LAB_00016d44_1);
    FUN_0001cfe0(uVar1,puVar12);
  }
  return;
}
