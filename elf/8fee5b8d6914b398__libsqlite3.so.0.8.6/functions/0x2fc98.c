// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_value_blob、sqlite3_value_bytes、FUN_0002c2d0、sqlite3_result_text，操作全局量 DAT_00085894，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002fc98
// 地址：0x2fc98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002fc98(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;

  iVar3 = sqlite3_value_blob(*param_3);
  iVar4 = sqlite3_value_bytes(*param_3);
  lVar2 = (longlong)iVar4 * 2 + 1;
  puVar5 = (undefined1 *)FUN_0002c2d0(param_1,2,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
  if (iVar4 < 1) {
    iVar4 = iVar4 << 1;
    puVar6 = puVar5;
  }
  else {
    pbVar7 = (byte *)(iVar3 + -1);
    puVar6 = puVar5;
    do {
      pbVar7 = pbVar7 + 1;
      uVar1 = (&DAT_00085894)[*pbVar7 >> 4];
      puVar6[1] = (&DAT_00085894)[*pbVar7 & 0xf];
      *puVar6 = uVar1;
      puVar6 = puVar6 + 2;
    } while (pbVar7 != (byte *)(iVar3 + iVar4 + -1));
    iVar4 = iVar4 * 2;
    puVar6 = puVar5 + iVar4;
  }
  *puVar6 = 0;
  sqlite3_result_text(param_1,puVar5,iVar4,sqlite3_free);
  return;
}
